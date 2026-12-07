#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e91b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe340::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1414e9080_32 *v1;
    struct s_1404b8f60_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_28[16];

    v1 = (struct s_1414e9080_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        return this->f0x4c_8 ^ 1;
    }
    v1 = (struct s_1414e9080_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return this->f0x4c_8 ^ 1;
    }
    *(uint128_t *)local_28 = 0;
    v2 = (struct s_1404b8f60_0 *)sub_144e6e9f0(v1);
    v3 = sub_1414e91b0(v2, this->f0x10_32, this->f0x48_32, local_28);
    if ((uint8_t)v3 == 0 && this->f0x4c_8 != 0) {
        return 0;
    }
    if (this->f0x46_8 != 0) {
        v4 = *(uint128_u *)local_28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = v_shuffle32x4(v4, v4, 2, 3, 4, 5);
    } else {
        v4 = *(uint64_u *)local_28;
        v5 = *(uint32_u *)&local_28[8];
    }
    v6 = *(uint128_u *)(((char *)((void *)this)) + 36);
    v7 = v_shuffle32x4(v4, v5, 0, 1, 4, 3);
    v8 = v_shuffle32x4(v7, v7, 0, 1, 6, 4);
    v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v6, *(uint128_u *)(((char *)((void *)this)) + 32), 0, 2), v6, 2, 0, 5, 7), v6, 0, 1, 2, 7);
    v10 = v_eq32x4(v8, v8);
    return ((this->f0x45_8 ^ 1) | (this->f0x38_f32 >= as_f32((uint32_t)v5))) & ((this->f0x44_8 ^ 1) | (this->f0x34_f32 >= as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)))) & ((~v_shl32x4((v_zext8to32x4(this->f0x40_32) ^ v10) | v_shuffle32x4(v_fcmp_ole32x4(v9, v8), v_fcmp_ole32x4(v8, v9), 0, 1, 2, 7), 31) & v10 & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
