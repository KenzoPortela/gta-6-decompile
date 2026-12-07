#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409f4d0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_14409f0f0.h"

int8_t class_1465a3620::vf4(struct s_140014650_34 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11;
    uint128_t v8, v12;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = this->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = this->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v4 == 1 ? 0 : v4 + (uint64_t)this + 32;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32;
    v8 = v_fcmp_une32x4((uint128_t)*(uint64_u *)v6, (uint128_t)*(uint64_u *)v7);
    if ((v_shuffle32x4(v8, v8, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    v9 = v3 - 1;
    v10 = 0;
    for (;;) {
        if (v9 == v10) {
            v10 = v3;
            break;
        }
        v11 = v10 << 3;
        v10 = v10 + 1;
        v12 = v_fcmp_une32x4((uint128_t)*(uint64_u *)(v6 + v11 + 8), (uint128_t)*(uint64_u *)(v7 + v11 + 8));
        if ((v_shuffle32x4(v12, v12, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) break;
    }
    return v10 >= v3;
}
