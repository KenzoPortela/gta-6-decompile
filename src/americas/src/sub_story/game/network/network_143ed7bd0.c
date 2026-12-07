#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed7bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ed7bd0(struct s_143ed7bd0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    void *v1, *v6, *v7, *v15;
    uint32_t v2, v3;
    uint64_t v4, v5, v8, v10, v13, v14;
    v256_t v9, v11, v12, v16;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v1 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                VCALL(v6, 2)(v6);
                a2 = (uint32_t)a2;
                a4 = __clobbered_xmm3;
                ymm3h = __clobbered_ymm3h;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v3 = a1->f0x0_32;
        v1 = (void *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(v3 < (uint32_t)a2), 0)) {
        v7 = (void *)a1 + 16;
        if (((v1 == NULL) | (v7 == v1)) == 0) {
            sub_144d9c130(v1);
        }
        v8 = (uint32_t)a2;
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = 8;
        v1 = (void *)sub_144d9c140(8, v8 << 3);
        if (v1 == NULL) {
            v1 = v7;
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = a2;
        a4 = __clobbered_xmm3;
        ymm3h = __clobbered_ymm3h;
    } else {
        v8 = v3;
    }
    v9 = concat256_128(ymm3h, a4);
    v10 = (v8 + 3) & 0xfffffffffffffffc;
    v11 = zext256_64(v8 - 1);
    v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    v14 = 0;
    do {
        v15 = v1 + v13;
        v13 = v13 + 32;
        v16 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v9, v9));
        __unknown("unlifted vpmaskmovq mem=rw",   v14,   v1,   0,   trunc128_256(v16),   0,   extract128_256(v16, 128));
        v14 = v14 + 4;
    } while (v10 != v14);
    return;
}
