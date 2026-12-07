#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1457bd190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/vfx/vfx_14485d890.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1457bd190(struct s_1457bd190_0 *a1)
{
    void *v1;
    struct s_1457bd190_32 *v2;
    struct s_1457bd190_33 *v3;
    uint32_t v4, v9, v10, v11, v12, v15, v16, v17, v20, v21, v22, v25, v26, v27;
    uint8_t v5, v6, v14;
    uint64_t v7, v18, v19, v23, v24, v28, v29;
    struct s_1457bd190_34 *v8;
    struct s_14485d890_16 *v13;
    uint128_t v30;
    uint8_t local_440[24];
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[24];
    uint8_t local_3e8[72];
    uint8_t local_3a0[680];
    uint8_t local_6e[30];

    v1 = (void *)a1 + 40;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    v2 = (struct s_1457bd190_32 *)a1->f0x48_64;
    if (v2 != NULL) {
        v3 = (struct s_1457bd190_33 *)VCALL(v2, 45)(v2, 1);
        if (v3 == NULL) {
            local_428 = *(uint128_t *)(a1->f0x48_64 + 112);
            sub_144dc3790(&local_428, local_3e8);
            *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)local_3e8;
            v4 = 2;
            v3 = (struct s_1457bd190_33 *)&g_14aaec160;
            v5 = 255;
        } else if (*(uint8_t *)(a1->f0x48_64 + 48) == 2) {
            VCALL(v3, 41)(v3);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 24))(v3)   >= 2) {
                v6 = v3->f0x120_8;
                if ((v6 & 1) != 0) {
                    v5 = (uint8_t)sub_1453f62a0(v6);
                    v4 = 1;
                    goto L_b15;
                }
            }
            v4 = 1;
            v5 = 0;
        } else {
            v7 = VCALL(v3, 40)(v3);
            v4 = 1;
            v5 = (uint8_t)v7 - 1;
        }
    L_b15:
        a1->f0x44_32 = v4;
    } else {
        v3 = (struct s_1457bd190_33 *)&g_14aaec160;
        v5 = 255;
    }
    *(uint64_u *)&local_440[8] = 0;
    *(uint64_u *)&local_440[16] = 0xffffffffffffffff;
    v8 = (struct s_1457bd190_34 *)a1->f0x18_64;
    if (v8 == NULL) {
        return;
    }
    v9 = a1->f0x10_32;
    v10 = v8->f0x10_32;
    v11 = *(uint32_u *)(sub_144ddb100(1) + 172);
    sub_1453cee00(local_3e8, v10, v11);
    *(uint64_u *)local_440 = (uint64_t)*(uint32_u *)local_3e8 | 0xffffffff00000000;
    *(uint32_u *)&local_440[8] = v9;
    *(uint32_u *)&local_440[12] = 0xffffffff;
    sub_1413280b0(local_440);
    sub_145213ee0(&local_440[16], local_3e8);
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        a1->f0x8b_8 = 0;
    } else {
        sub_1452b3070(local_3e8);
        *(uint8_t *)&local_6e[29] = (*(uint8_t *)&local_6e[29] & 0xfb) | (a1->f0x68_8 << 2);
        v12 = a1->f0x44_32;
        if (v12 != 0) {
            if (v12 != 1) {
                if (v12 == 2) {
                    *(uint128_t *)local_3e8 = *(uint128_t *)((void *)a1 + 80);
                }
            } else {
                *(uint32_u *)&local_3a0[604] = 0;
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x82;
            }
            if (v5 == 255) {
                if (*(uint64_u *)&local_3a0[672] == 0) {
                    v13 = (struct s_14485d890_16 *)a1->f0x38_64;
                    if (v13 == NULL) {
                        v14 = a1->f0x61_8;
                        local_418 = *(uint128_t *)((void *)a1 + 80);
                        v13 = (struct s_14485d890_16 *)sub_14485d890(a1->f0x48_64, &local_418, v14);
                        a1->f0x38_64 = (uint64_t)v13;
                    }
                    *(ptr_u *)&local_3a0[672] = v13;
                }
            } else {
                *(uint8_t *)&local_6e[22] = v5;
            }
        } else {
            *(uint16_u *)&local_3a0[556] = 0;
            *(uint128_t *)local_3e8 = 0;
        }
        v15 = a1->f0x70_32;
        if (v15 != 0) {
            v16 = a1->f0x74_32;
            v17 = *(uint32_u *)&local_3e8[68];
            if (v17 != 0) {
                v18 = (uint64_t)local_3a0;
                v19 = (uint64_t)v17 << 3;
                do {
                    if (*(uint32_u *)v18 == v15) {
                        *(uint32_u *)(v18 + 4) = v16;
                        goto L_b26;
                    }
                    v18 = v18 + 8;
                    v19 = v19 - 8;
                } while (v19 != 0);
            }
            sub_14544b920(local_3e8, v15, v16, 1);
        L_b26:
            a1->f0x70_64 = 0;
        }
        v20 = a1->f0x78_32;
        if (v20 != 0) {
            v21 = a1->f0x7c_32;
            v22 = *(uint32_u *)&local_3e8[68];
            if (v22 != 0) {
                v23 = (uint64_t)local_3a0;
                v24 = (uint64_t)v22 << 3;
                do {
                    if (*(uint32_u *)v23 == v20) {
                        *(uint32_u *)(v23 + 4) = v21;
                        goto L_b32;
                    }
                    v23 = v23 + 8;
                    v24 = v24 - 8;
                } while (v24 != 0);
            }
            sub_14544b920(local_3e8, v20, v21, 1);
        L_b32:
            a1->f0x78_64 = 0;
        }
        v25 = a1->f0x80_32;
        if (v25 != 0) {
            v26 = a1->f0x84_32;
            v27 = *(uint32_u *)&local_3e8[68];
            if (v27 != 0) {
                v28 = (uint64_t)local_3a0;
                v29 = (uint64_t)v27 << 3;
                do {
                    if (*(uint32_u *)v28 == v25) {
                        *(uint32_u *)(v28 + 4) = v26;
                        goto L_b38;
                    }
                    v28 = v28 + 8;
                    v29 = v29 - 8;
                } while (v29 != 0);
            }
            sub_14544b920(local_3e8, v25, v26, 1);
        L_b38:
            a1->f0x80_64 = 0;
        }
        sub_1452b3020(local_3e8, 0x7d77b2a7);
        v30 = *(uint128_u *)local_440;
        *(uint64_u *)&local_408[16] = *(uint64_u *)&local_440[16];
        *(uint128_t *)local_408 = v30;
        sub_14140c420(v3, local_408, v1, local_3e8);
        sub_144de1380(local_6e);
    }
    return;
}
