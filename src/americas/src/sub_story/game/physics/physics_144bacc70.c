#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bacc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400058e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/physics/physics_140a357a0.h"
#include "americas/src/sub_story/game/system/system_141a23240.h"

void sub_144bacc70(struct s_144bacc70_0 *a1, struct s_144bacc70_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_144bacc70_32 *v1;
    uint64_t v2, v5, v19, v22, v25;
    float v3, v4, v6, v7;
    uint8_t v8;
    uint32_t v9, v10, v12, v13, v14, v16, v17, v23;
    bool v11, v15, v21, v24, v26, v29;
    int64_t v18, v20, v27, v28;
    struct s_144bacc70_1 *v30;
    uint64_t local_38;

    *(ptr_u *)&g_14a95ddf8 = a1;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x20bac_8 = (a1->f0x20bac_8 & 0xfe) | a3;
    a1->f0x20ba0_64 = 0;
    if (a2 != NULL) {
        v1 = (struct s_144bacc70_32 *)a2->f0x8_64;
        v2 = v1->f0x30_64;
        a1->f0x20ba0_64 = v2;
        if ((int64_t)v2 < 0) {
            v3 = (float)(int64_t)(((uint32_t)v2 & 1) | (v2 >> 1));
            v4 = v3 + v3;
        } else {
            v4 = (float)(int64_t)v2;
        }
        v5 = v1->f0x28_64;
        if ((int64_t)v5 < 0) {
            v6 = (float)(int64_t)(((uint32_t)v5 & 1) | (v5 >> 1));
            v7 = v6 + v6;
        } else {
            v7 = (float)(int64_t)v5;
        }
        v1->f0x40_f32 = 0.9f - v4 / v7;
    }
    sub_1400fd6e0(&g_14a95de00);
    sub_1400058e0(a1);
    sub_141a23240(a1);
    if ((uint8_t)a4 != 0) {
        sub_140a357a0(a1);
    }
    v8 = *(uint8_t *)&g_14a95de20;
    *(uint8_t *)&g_14a95de20 = v8 - 1;
    if (v8 == 1) {
        *(uint64_u *)&g_14a95de18 = 0xffffffffffffffff;
        v9 = *(uint32_u *)&g_14a95de00;
        for (;;) {
            v10 = atomic_cas32((uint64_t)&g_14a95de00, v9, v9 & 0xfeffffff);
            v11 = v9 == v10;
            v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
            if (v9 != v10) {
                v9 = v12;
            } else {
                break;
            }
        }
        if ((v12 & 0xff0000) == 0) {
            if ((v12 & 0xff00) != 0) {
                v13 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    v14 = atomic_cas32((uint64_t)&g_14a95de00, v13, v13 & 0xffff00ff);
                    v15 = v13 == v14;
                    v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                    if (v13 != v14) {
                        v13 = v16;
                    } else {
                        break;
                    }
                }
                v17 = (v16 >> 8) & 0xff;
                if (v17 != 0) {
                    v18 = *(uint64_u *)&g_14a95de08;
                    v19 = (uint64_t)v17 << 32;
                    local_38 = v18;
                    for (;;) {
                        if (v18 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_14a95de08, v17, &local_38) != 0) break;
                            v18 = local_38;
                        } else {
                            v20 = atomic_cas64((uint64_t)&g_14a95de08, (uint64_t)v18, v18 + v19);
                            v21 = v18 == v20;
                            v18 = v21 ? v18 : v20;
                            if (local_38 == (uint64_t)v18) break;
                            local_38 = v18;
                        }
                    }
                }
            }
        } else {
            v22 = v12 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v22 & 0xff0000) == 0) break;
                v23 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v22, (uint32_t)(v22 - 0x10000));
                v24 = (uint32_t)v22 == v23;
                v25 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
                v26 = (uint32_t)v22 != v23;
                if (v26) {
                    v22 = v25;
                } else {
                    v27 = *(uint64_u *)&g_14a95de10;
                    for (;;) {
                        local_38 = v27;
                        for (;;) {
                            if (v27 > -1) {
                                v28 = atomic_cas64((uint64_t)&g_14a95de10, (uint64_t)v27, (uint64_t)(v27 + 4294967296));
                                v29 = v27 == v28;
                                v27 = v29 ? v27 : v28;
                                if (local_38 == (uint64_t)v27) goto break_b28;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14a95de10, 1, &local_38) != 0) goto break_b28;
                            v27 = local_38;
                        }
                    }
                }
            break_b28:
                if (!v26) break;
            }
        }
    }
    v30 = (struct s_144bacc70_1 *)a1->f0x0_64;
    if (v30 != NULL) {
        *(uint32_u *)(v30->f0x8_64 + 64) = 0;
    }
    return;
}
