#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fdb080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/network/network_141a16520.h"
#include "americas/src/sub_story/game/peds/peds_142fe6ff0.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

uint64_t class_1463afad0::vf12(struct s_140067360_1 *a2)
{
    uint32_t v1, v4, v11;
    struct s_142fdb080_32 *v2;
    uint64_t v3;
    struct s_142fdb080_33 *v5;
    struct s_143cac6a0_0 *v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[12];

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x40000) {
        return v1;
    }
    v2 = (struct s_142fdb080_32 *)this->f0x10_64;
    if ((this->f0x820_8 & 0x10) != 0 && (this->f0x861_8 & 0x40) != 0) {
        sub_142fe6ff0(a2, v2, ((struct s_1400044d0_16 *)(((char *)((void *)this)) + 1856)));
    }
    if ((this->f0x862_8 & 2) != 0) {
        sub_142fe7190(this, a2, v2);
    }
    v3 = sub_142fe7690(this, v2, a2->f0x0_32);
    v4 = v2->f0x9c_32;
    v5 = (struct s_142fdb080_33 *)sub_1450ed6c0(v4);
    if (v5 == NULL || v5->f0x14c_8 == 0 || v5->f0x10_64 == 0) {
        return (uint64_t)v5;
    }
    v6 = (struct s_143cac6a0_0 *)sub_144e63d10(v4);
    if ((uint8_t)v3 == 0) {
        sub_145404590(v4, local_38);
        v7 = *(uint32_u *)local_38;
        v8 = *(uint32_u *)&local_38[4];
        v9 = *(uint32_u *)&local_38[8];
        v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 80), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v2)) + 64))));
    } else {
        v10 = *(uint128_t *)(((char *)((void *)v6)) + 1568);
    }
    v11 = a2->f0x0_32;
    local_58 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v6)) + 1584), 0, 1, 6, 3);
    local_48 = v10;
    v5 = (struct s_142fdb080_33 *)sub_143cac6a0(v6, v11, &local_48, &local_58, 0, 1);
    a2->f0x4_8 = 1;
    return (uint64_t)v5;
}
