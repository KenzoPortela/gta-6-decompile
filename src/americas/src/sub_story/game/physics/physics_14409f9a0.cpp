#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409f9a0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_14409f620.h"

int32_t class_1465a33a0::vf4(struct s_140014650_34 *a2)
{
    uint64_t v1, v3, v4, v5, v8, v11, v12, v15, v18;
    uint32_t v2;
    void *v6, *v7, *v9, *v10, *v17;
    bool v13;
    uint16_t v14, v16;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(((struct s_1400f5270_32 *)(a2))) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = this->f0x1c_32;
    if (((a2->f0x1c_32 ^ v2) & 0x7fffffff) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (uint64_t)v2 & 0x7fffffff;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = a2->f0x20_64;
    v4 = this->f0x20_64;
    v6 = (void *)(v4 == 1 ? 0 : v4 + (uint64_t)this + 32);
    v7 = (void *)(v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32);
    v8 = 1;
    v9 = v6;
    v10 = v7;
    v1 = 0;
    for (;;) {
        v11 = v8 << 3;
        v12 = *(uint64_u *)(((char *)(v6)) + v11 - 8);
        v13 = v12 != 1;
        if (v13) {
            v14 = *(uint16_u *)(((char *)(v9)) + v12);
        } else {
            v14 = 0;
        }
        v15 = *(uint64_u *)(((char *)(v7)) + v11 - 8);
        if (v15 != 1) {
            v16 = *(uint16_u *)(((char *)(v10)) + v15);
        } else {
            v16 = 0;
        }
        if (v14 != v16) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v17 = ((char *)(v9)) + v12;
        if (v13) {
            v18 = ((uint32_t)*(uint16_u *)v17 + 7) >> 3;
        } else {
            v18 = 0;
        }
        if ((uint32_t)memcmp(((void *)(v12 == 1 ? 0 : (uint64_t)v17 + 2)), ((void *)(v15 == 1 ? 0 : (uint64_t)v10 + v15 + 2)), v18) != 0) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v8 >= v3);
        if (v8 != v3) {
            v8 = v8 + 1;
            v9 = ((char *)(v9)) + 8;
            v10 = ((char *)(v10)) + 8;
        } else {
            break;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
