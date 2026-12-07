#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"

int32_t sub_14118eaf0(void *a1, struct s_14118eaf0_1 *a2, void *a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6;
    struct s_14118eaf0_32 *v4;
    uint8_t local_78[41];
    uint128_t local_48;

    v1 = a2->f0xa4_32;
    v2 = (void *)a2->f0xa8_64;
    local_48 = *(uint64_u *)a3;
    v3 = sub_14118eba0(v1, v2, &local_48);
    v4 = (struct s_14118eaf0_32 *)a2->f0x88_64;
    if (__builtin_expect(!!(((v4 != NULL) & (uint8_t)v3) != 1), 1)) {
        return sub_14118ebf0(a2, a3, __noarg);
    }
    for (;;) {
        if (v4->f0x3c_32 != 0) {
            v5 = v4->f0x38_32;
            v6 = sub_140655950(v5);
            *(uint32_u *)local_78 = *(uint32_u *)a3;
            *(ptr_u *)&local_78[8] = a2;
            *(uint32_u *)&local_78[16] = v5;
            *(uint64_u *)&local_78[24] = v6;
            *(ptr_u *)&local_78[32] = v4;
            *(uint8_t *)&local_78[40] = 1;
            VCALL(a1, 6)(a1, local_78);
        }
        v4 = (struct s_14118eaf0_32 *)v4->f0x48_64;
        if (v4 == NULL) break;
    }
    return sub_14118ebf0(a2, a3, __noarg);
}

int8_t sub_14118eba0(uint32_t a1, void *a2, void *a3)
{
    uint128_t xmm1;
    uint128_t v1;
    uint64_t v2, v3, v4;
    bool v5;

    if (a1 != 0) {
        v1 = *(uint128_t *)a3;
        v2 = a1;
        v3 = (v2 << 3) - 8;
        v4 = 0;
        for (;;) {
            v5 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(a2 + v4), v1)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return v2;
            }
            if (v3 == v4) {
                return v2;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}

int32_t sub_14118ebf0(struct s_14118ebf0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t xmm6;
    uint32_t v1, v6;
    uint64_t v2, v4, v7;
    void *v3;
    uint128_t v5;

    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0xa8_64;
        v4 = 0;
        v5 = *(uint64_u *)a2;
        v6 = v1;
        do {
            v7 = v4 << 3;
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v3 + v7), v5)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                v2 = v6;
            } else {
                do {
                    sub_14118eca0(a1, (uint32_t)v4);
                    v2 = a1->f0xa4_32;
                    if (v4 >= v2) {
                        return v2;
                    }
                    v3 = (void *)a1->f0xa8_64;
                    v5 = *(uint64_u *)a2;
                    a3 = v_eq32x4(a3, a3);
                } while ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v3 + v7), v5)) & a3 & u128(0x8000000000000000, 0x8000000000000000)) == 0);
                v6 = v2;
            }
            v4 = v4 + 1;
        } while (v4 < v2);
        v2 = v6;
    }
    return v2;
}

void sub_14118eca0(struct s_14118eca0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0xa4_32;
    if (v1 > (uint32_t)a2) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 != (uint32_t)a2), 0)) {
            v3 = (void *)a1->f0xa8_64;
            *(uint64_u *)(v3 + ((uint64_t)(uint32_t)a2 << 3)) = *(uint64_u *)(v3 + ((uint64_t)v2 << 3));
            a2 = a1->f0xa4_32 - 1;
        }
        a1->f0xa4_32 = a2;
    }
    return;
}
