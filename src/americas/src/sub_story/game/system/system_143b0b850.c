#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0b850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/vfx/vfx_142077460.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed990.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/system/system_143b0bba0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145ef7d90.h"

int8_t sub_143b0b850(struct s_143b0b850_0 *a1, struct class_146661e20 *a2)
{
    uint32_t v1, v5, v7, v16, v21, v22, v25, v28;
    void *v2, *v3;
    uint64_t v4, v9, v18, v24, v26, v27;
    struct s_143b0b850_32 *v6;
    uint8_t v8;
    struct s_144e40a00_0 *v10;
    uint128_t v11, v12, v13, v14, v15;
    struct s_143b0b850_33 *v17;
    struct s_1432ed990_1 *v19;
    struct s_143b0b850_34 *v20;
    struct s_143b0b850_35 *v23;
    uint8_t local_d8[24];
    uint8_t local_b8[128];

    v1 = a1->f0x20_64;
    if (((uint8_t)((v1 >> 8) & 1) | ((v1 & 0x1020010) == 0)) != 0) {
        return 0;
    }
    v2 = (void *)a2 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
        return 0;
    }
    v3 = (void *)a2 + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
        return 0;
    }
    v4 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_143b0b850_32 *)sub_144dd1230(v5);
    if (v6 == NULL) {
        if (((uint8_t)v1 & 1) == 0) {
            v7 = v5;
            goto L_b14;
        }
    } else {
        v8 = v6->f0x10_8;
        if ((v8 & 2) != 0 || (v8 & 1) != 0) {
            v7 = v5;
            goto L_b14;
        }
        if ((v1 & 1) == 0) {
            v7 = v5;
            goto L_b14;
        }
    }
    sub_143b02370(a1, v2);
    v9 = a1->f0x20_64;
    if (((uint8_t)v9 & 1) == 0) {
        a1->f0x20_64 = v9 & 0xffffffffffffffee;
        sub_142077460(a1);
        sub_140a0c400(a1);
        return 0;
    }
    v7 = *(uint32_u *)v4;
L_b14:
    v10 = (struct s_144e40a00_0 *)sub_1450bb780(v7);
    if (v10 != NULL) {
        sub_144e40a00(v10, local_b8);
        v11 = *(uint128_t *)local_b8;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        *(uint128_t *)v2 = v_fsub32x4(*(uint128_t *)v2, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmul32x4(v11, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15)));
    }
    v16 = a2->f0x10_32;
    v17 = (struct s_143b0b850_33 *)a1->f0x18_64;
    v18 = (uint64_t)v16 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v19 = NULL;
    } else {
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v20 != NULL) {
            v21 = v20->f0x30_32;
            v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
            v19 = (struct s_1432ed990_1 *)((((v16 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
        } else {
            v19 = NULL;
        }
    }
    v23 = (struct s_143b0b850_35 *)v17->f0x10_64;
    v24 = sub_1432ed990(v23, v19);
    if ((uint8_t)sub_145ef7d90((uint32_t)v24) == 0) {
        if ((v23->f0x168_8 & 2) == 0) {
            return 0;
        }
        a1->f0x22_8 = a1->f0x22_8 | 0x20;
        *(ptr_u *)local_b8 = a1;
        *(ptr_u *)&local_b8[16] = (void *)&g_146661e20;
        *(uint32_u *)&local_b8[32] = a2->f0x10_32;
        *(uint64_u *)&local_b8[40] = a2->f0x18_64;
        *(uint128_t *)&local_b8[48] = *(uint128_t *)((void *)a2 + 32);
        *(uint128_t *)&local_b8[64] = *(uint128_t *)v2;
        *(uint128_t *)&local_b8[80] = *(uint128_t *)((void *)a2 + 64);
        *(uint128_t *)&local_b8[96] = *(uint128_t *)v3;
        *(uint64_u *)&local_b8[112] = a2->f0x60_64;
        *(uint8_t *)&local_b8[120] = a2->f0x68_8;
        *(uint8_t *)&local_b8[121] = a2->f0x69_8;
        v25 = a2->f0x6c_32;
        *(ptr_u *)local_d8 = local_b8;
        *(ptr_u *)&local_d8[8] = (void *)sub_143b02b80;
        *(ptr_u *)&local_d8[16] = (void *)sub_143b02280;
        *(uint32_u *)&local_b8[124] = v25;
        v26 = (uint64_t)sub_140004380;
        v27 = (uint64_t)local_d8;
    } else {
        a1->f0x22_8 = a1->f0x22_8 | 0x20;
        *(ptr_u *)local_b8 = a1;
        *(ptr_u *)&local_b8[16] = (void *)&g_146661e20;
        *(uint32_u *)&local_b8[32] = a2->f0x10_32;
        *(uint64_u *)&local_b8[40] = a2->f0x18_64;
        *(uint128_t *)&local_b8[48] = *(uint128_t *)((void *)a2 + 32);
        *(uint128_t *)&local_b8[64] = *(uint128_t *)v2;
        *(uint128_t *)&local_b8[80] = *(uint128_t *)((void *)a2 + 64);
        *(uint128_t *)&local_b8[96] = *(uint128_t *)v3;
        *(uint64_u *)&local_b8[112] = a2->f0x60_64;
        *(uint8_t *)&local_b8[120] = a2->f0x68_8;
        *(uint8_t *)&local_b8[121] = a2->f0x69_8;
        v28 = a2->f0x6c_32;
        *(ptr_u *)local_d8 = local_b8;
        *(ptr_u *)&local_d8[8] = (void *)sub_143b0bba0;
        *(ptr_u *)&local_d8[16] = (void *)sub_143b02280;
        *(uint32_u *)&local_b8[124] = v28;
        v26 = (uint64_t)sub_140004380;
        v27 = (uint64_t)local_d8;
    }
    *(uint64_u *)(v27 + 24) = v26;
    sub_1402e5b80(8, v27);
    return 1;
}
