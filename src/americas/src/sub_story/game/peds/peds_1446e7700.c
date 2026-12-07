#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446e7700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/peds/peds_1417e9030.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1451edce0.h"

int8_t sub_1446e7700(struct class_146663950 *a1)
{
    uint32_t v1, v5, v6, v7, v11;
    uint64_t v2, v14;
    struct s_1416c7c30_1 *v3;
    struct s_1446e7700_32 *v4;
    struct s_1446e7700_33 *v8;
    uint8_t v9;
    void *v10;
    uint128_t v12, v13;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[36];
    uint8_t local_78[64];

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1416c7c30_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x318_32;
    v8 = (struct s_1446e7700_33 *)a1->f0x10_64;
    if ((uint8_t)sub_1451edce0(v3, v7) == 0) {
        v9 = 0;
    } else {
        v10 = (void *)sub_144e63cf0(v8->f0x20_64, v8->f0x9c_32);
        if (v10 == NULL) {
            *(uint128_t *)local_c8 = 0;
            v11 = v7;
            v12 = 0;
        } else {
            VCALL(v10, 16)(v10, local_c8);
            v11 = a1->f0x318_32;
            v12 = (uint128_t)as_u32((*(float_u *)&local_c8[4] - *(float_u *)local_c8) * 0.5f);
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1416c7c30)(local_78, v3, v11,   &v13);
        *(uint16_u *)local_a8 = 0;
        *(uint128_t *)&local_a8[16] = v_shuffle32x4(v13, v12, -1, 4, -1, -1);
        *(uint32_u *)&local_a8[32] = 0x3f000000;
        local_b8 = 0;
        v14 = sub_1417e9030(v8, v3, local_78, (__clobbered_r9 & 0xffffffffffffff00) | 1, local_a8, 1, 0x3e800000, &local_b8, 1, 0);
        v9 = (uint8_t)v14 ^ 1;
    }
    return v9;
}
