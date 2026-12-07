#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409e780.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_14409e3b0.h"

uint64_t class_1465a34e0::vf4(struct s_140014650_34 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v2, v3;
    void *v12, *v13;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = this->f0x1c_32;
    v3 = a2->f0x1c_32 ^ v2;
    if ((v3 & 0x7fffffff) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (uint64_t)v2 & 0x7fffffff;
    if (v4 == 0) {
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = this->f0x20_64;
    v6 = a2->f0x20_64;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)this + 32;
    v8 = v6 == 1 ? 0 : v6 + (uint64_t)a2 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v8, *(uint128_u *)v7)) & 7) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v9 = v4 << 6;
    v10 = 64;
    v11 = 1;
    v1 = 0;
    do {
        v12 = (void *)(v8 + v10);
        v13 = (void *)(v7 + v10);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v12)) - 48), *(uint128_u *)(((char *)(v13)) - 48))) & 7) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v12)) - 32), *(uint128_u *)(((char *)(v13)) - 32))) & 7) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v12)) - 16), *(uint128_u *)(((char *)(v13)) - 16))) & 7) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v11 >= v4);
        if (v9 == v10) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v10 = v10 + 64;
        v11 = v11 + 1;
    } while ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v12, *(uint128_u *)v13)) & 7) == 0);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
