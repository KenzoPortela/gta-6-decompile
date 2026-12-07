#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/stats/stats_141cb3070.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d6a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f43ad0(struct s_144f43ad0_0 *a1, struct class_1462e68f0 *a2, uint32_t a3)
{
    void *v1, *v5, *v10, *v15, *v18, *v33;
    struct s_144f43ad0_33 *v2;
    struct s_144f43ad0_35 *v3;
    struct s_1400b8cd0_2 *v4;
    uint64_t v6, v13, v16, v17, v19, v20;
    uint32_t v7, v23, v25, v28, v30, v31, v32;
    struct s_144f43ad0_34 *v8;
    struct s_144f43ad0_36 *v9;
    uint16_t v11, v14;
    struct s_144f43ad0_39 *v12;
    struct class_1462e68f0 *v21;
    int32_t v22, v24, v27;
    int16_t v26;
    struct s_144f43ad0_41 *v29;
    uint8_t local_108[56];
    uint8_t local_cc[132];

    v1 = (void *)sub_144e3bfa0(a2);
    v2 = (struct s_144f43ad0_33 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e814);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f43ad0_35 *)sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999e85c);
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x10_16 == 0) {
        return;
    }
    v4 = (struct s_1400b8cd0_2 *)((struct class_1462e68f0 *)(a2))->vf82();
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = a3;
    *(uint64_u *)&local_108[40] = v6;
    v7 = *(uint32_u *)(((char *)(v5)) + (v6 << 2));
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_144f43ad0_34 *)a2->f0x20_64;
    v9 = (struct s_144f43ad0_36 *)sub_144e4c850(v8->f0x58_32, v8->f0x84_8);
    if (v9 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_108[36] = a3;
    if (*(uint64_u *)(*(uint64_u *)v10 + 5192) == 0) {
        *(v256_u *)&local_cc[100] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[68] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[36] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[4] = v256(0, 0, 0, 0);
    }
    v11 = v3->f0x38_16;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_144f43ad0_39 *)v3->f0x30_64;
    v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
    while (v12->f0x10_32 != v7) {
        if (v13 == 24) {
            return;
        }
        v12 = ((struct s_1406f8640_33 *)(((char *)((void *)v12)) + 24));
        v13 = v13 - 24;
    }
    v14 = v12->f0x8_16;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    *(ptr_u *)&local_108[48] = a2;
    v16 = (uint32_t)v14 << 3;
    v17 = 0;
    do {
        v18 = ((char *)(v15)) + v17;
        if (*(uint8_t *)(((char *)(v18)) + 4) != 1) goto continue_b19;
        v19 = sub_14006bb80(((void *)(v9->f0x20_64)), v9->f0x34_16, *(uint32_u *)v18);
        if ((uint16_t)v19 != 0xffff) {
            v20 = (uint64_t)local_108 + ((uint64_t)((uint32_t)(int16_t)v19 >> 5) << 2) + 64;
            *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
        }
    continue_b19:
        v17 = v17 + 8;
    } while (v16 != v17);
    v21 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_108[48]));
    if ((*(uint32_u *)&local_cc[8] | *(uint32_u *)&local_cc[4]) == 0) {
        if (eq1_256(or256(*(v256_u *)&local_cc[44], *(v256_u *)&local_cc[12]), v256(0, 0, 0, 0))) {
            if ((uint8_t)~movemask32x8(v_eq32x8(*(v256_u *)&local_cc[76], v256(0, 0, 0, 0))) == 0) {
                if ((uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)&local_cc[108], 0)) ^ 0xf) == 0 && *(uint32_u *)&local_cc[124] == 0 && *(uint32_u *)&local_cc[128] == 0) {
                    return;
                }
            }
        }
    }
    v22 = a1->f0x1d4_32;
    if (v22 >= 1) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = *(uint32_u *)(((char *)(sub_144da1090(a1, v23, local_cc))) + 28);
            v26 = (uint16_t)sub_1400b8cd0(((void *)(v9->f0x20_64)), v9->f0x34_16, v4, v25);
            if ((*(uint32_u *)(local_108 + ((uint64_t)((uint32_t)v26 >> 5) << 2) + 64) >> ((uint32_t)(uint16_t)v26 & 0x1f)) & 1) {
                sub_144f43dd0(a1, v23);
                v24 = a1->f0x1d4_32;
            }
            v27 = v23 + 1;
            v23 = v27;
        } while ((int32_t)v23 < v24);
    }
    if (v21->f0x128_16 <= *(uint32_u *)&local_108[36]) {
        return;
    }
    v28 = *(uint32_u *)(v21->f0x120_64 + (*(uint64_u *)&local_108[40] << 2));
    if (v28 == 0x1ffff) {
        return;
    }
    v29 = ((struct s_144f43ad0_41 *)(*(ptr_u *)&g_14abbe2e8));
    v30 = v28 & 0x1ffff;
    v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
    if ((~v31 & v29->f0x30_32) == 0) {
        v32 = v31 & 0x7fe0000;
        if (v32 == (v28 & 0xfffe0000)) {
            v33 = (void *)v29->f0x0_64;
            if (v33 != NULL) {
                sub_141cb3070(((struct s_1400016d0_33 *)(((char *)(v33)) + v30 * v29->f0x8_32)), v7, ((uint64_t)v32 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return;
}
