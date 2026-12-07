#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421256e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1405e17c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"

void class_14668ae50::vf12(struct s_140003340_34 *a2, struct s_140005030_32 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9;
    uint64_t v5;
    uint128_t v8, v10;

    v1 = this->f0x18_32;
    v2 = a2->f0x10_32;
    v4 = a3->f0x4_32;
    v3 = a3->f0x0_32;
    if (__builtin_expect(!!(v4 == v3), 0)) {
        v5 = v4;
        v6 = v2;
        v7 = v1;
    } else {
        v8 = *(uint128_t *)(((char *)((void *)this)) + 256);
        if ((uint8_t)sub_1405e17c0(v2 != v1, ((struct s_140003a10_33 *)(((char *)((void *)this)) + 72))) == 0) {
            v5 = v4;
            v6 = v2;
            v7 = v1;
        } else {
            if (__builtin_expect(!!(v2 != v1), 0)) {
                v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v9 = v4 + 1;
            a3->f0x4_32 = v9;
            *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)v4 << 4) + 16) = v8;
            v5 = v9;
            v6 = a2->f0x10_32;
            v7 = this->f0x18_32;
        }
    }
    if ((uint32_t)v5 == v3) {
        return;
    }
    v10 = *(uint128_t *)(((char *)((void *)this)) + 272);
    if ((uint8_t)sub_1405e17c0(v6 != v7, ((struct s_140003a10_33 *)(((char *)((void *)this)) + 72))) != 0) {
        if (__builtin_expect(!!(v6 != v7), 0)) {
            v10 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        a3->f0x4_32 = v5 + 1;
        *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v5 << 4) + 16) = v10;
    }
    return;
}
