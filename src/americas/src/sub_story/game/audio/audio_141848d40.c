#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141848d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/animation/animation_1435e70c0.h"
#include "americas/src/sub_story/game/animation/animation_1435e7130.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141848d40(struct s_141848d40_0 *a1, uint64_t a2)
{
    struct s_141848d40_32 *v1;
    uint32_t v2, v5, v6, v10, v11, v12, v13, v14, v15;
    uint64_t v3, v7, v9, v17, v18, v21, v23, v26, v28, v29, v30, v31, v32, v33;
    void *v4, *v8, *v20, *v24, *v25, *v34;
    uint16_t v16;
    int32_t v19;
    int64_t v22, v35;
    struct s_141848d40_33 *v27;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[68];

    v1 = *(ptr_u *)&g_14a21b698;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) goto L_b18;
            v3 = v6;
        }
    }
    while ((uint32_t)v3 != v2) {
        v7 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        v8 = (void *)(v7 + 32);
        if (*(uint32_u *)v8 == (uint32_t)a2) {
            v9 = sub_14116e0b0(*(uint32_u *)(v7 + 72), *(uint8_t *)(v7 + 76));
            a2 = (uint32_t)a2;
            if ((uint8_t)v9 == 0) {
                sub_1411538f0(local_98);
                v10 = *(uint32_u *)(v7 + 176);
                if (v10 != 2) {
                    if (v10 == 1) {
                        *(uint32_u *)&local_98[48] = *(uint32_u *)(v7 + 48);
                    }
                } else {
                    local_a8 = *(uint128_t *)(v7 + 16);
                    local_b8 = *(uint128_t *)v7;
                    sub_1418491b0(local_98, *(uint32_u *)(v7 + 44), *(uint64_u *)(v7 + 200), &local_b8, &local_a8);
                }
                *(uint32_u *)local_98 = *(uint32_u *)v8;
                *(uint32_u *)&local_98[56] = *(uint32_u *)(v7 + 40);
                *(uint8_t *)&local_98[53] = 1;
                *(uint8_t *)&local_98[60] = *(uint8_t *)(v7 + 169);
                *(uint32_u *)&local_98[64] = *(uint32_u *)(v7 + 52);
                *(uint8_t *)(v7 + 168) = 1;
                sub_141849070(v7 + 64, local_98, 1);
                sub_141153750(local_98);
            }
        }
        v11 = v1->f0xc_32;
        v12 = v3 + 1;
        v13 = v11 > v12 ? v11 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v3) {
                v3 = v13;
                break;
            }
            v15 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
    }
L_b18:
    v16 = *(uint16_u *)((uint64_t)a1 + 0x131d88);
    if (v16 != 0) {
        v17 = (uint64_t)v16 + 1;
        for (;;) {
            v18 = *(uint64_u *)((uint64_t)a1 + 0x131d80) + (v17 << 3);
            if (*(uint32_u *)(v18 - 16) == (uint32_t)a2) {
                sub_1435ef600(a1, *(uint32_u *)(v18 - 12), (uint32_t)a2);
            }
            v17 = v17 - 1;
            a2 = (uint32_t)a2;
            if (v17 < 2) break;
        }
    }
    v19 = a1->f0x1c_32 - 1;
    if (v19 <= -1) {
        return;
    }
    v20 = (void *)a1 + 32;
    v21 = (uint64_t)(uint32_t)v19 << 5;
    v22 = (uint32_t)v19;
    v23 = 0xffffffffffffffe0;
    v24 = (void *)a1 + 64;
    for (;;) {
        local_bc = a2;
        v25 = v20 + (v22 << 5);
        if (*(uint32_u *)v25 == (uint32_t)a2) {
            v26 = *(uint64_u *)(v25 + 8);
            if (v26 != 0) {
                v27 = (struct s_141848d40_33 *)sub_144f97130(32);
                if (v27 == NULL) {
                    v28 = *(uint8_t *)(v25 + 24) != 0 ? (uint64_t)sub_1435e70c0 : (uint64_t)sub_1435e7130;
                    v29 = (uint64_t)sub_1435ef720;
                    v27 = NULL;
                } else {
                    v27->f0x10_64 = 0xffffffffffffffff;
                    v27->f0x18_8 = 0;
                    v27->f0x0_64 = 0;
                    v27->f0x8_64 = v26;
                    v28 = *(uint8_t *)(v25 + 24) != 0 ? (uint64_t)sub_1435e70c0 : (uint64_t)sub_1435e7130;
                    v29 = (uint64_t)sub_1435ef720;
                }
                sub_1409df240(v28, v29, v27);
            }
            v30 = a1->f0x1c_32;
            v31 = v30 << 5;
            if ((uint64_t)v25 + 32 != (uint64_t)v20 + v31) {
                v32 = v31 + v23;
                v33 = v21;
                do {
                    v34 = v24 + v33;
                    *(v256_u *)(v34 - 32) = *(v256_u *)v34;
                    v33 = v33 + 32;
                } while (v32 != v33);
                v30 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = (uint32_t)v30 - 1;
        }
        a2 = local_bc;
        v35 = v22 - 1;
        v23 = v23 + 32;
        v24 = v24 - 32;
        if (v22 < 1) break;
        v22 = v35;
    }
    return;
}
