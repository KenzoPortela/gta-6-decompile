#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144607090.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"

uint64_t sub_144607090(void *a1)
{
    return sub_144607170(a1);
}

uint64_t sub_1446070a0(void *a1)
{
    return sub_1446070b0(a1);
}

uint64_t sub_1446070b0(void *a1)
{
    uint128_t xmm6;
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xc1732c1b)   != 0) {
                VCALL(v7, 13)(v7, &local_50);
                if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)local_50, (uint128_t)*(uint64_u *)a1)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
            }
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = *(uint32_u *)&g_149e38474;
        v4 = v1;
        v1 = *(ptr_u *)&g_149e38478;
    }
    v8 = v1 + (v3 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}

uint64_t sub_144607170(void *a1)
{
    uint128_t xmm6;
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0x9681ded9)   != 0) {
                VCALL(v7, 13)(v7, &local_50);
                if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)local_50, (uint128_t)*(uint64_u *)a1)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
            }
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = *(uint32_u *)&g_149e38474;
        v4 = v1;
        v1 = *(ptr_u *)&g_149e38478;
    }
    v8 = v1 + (v3 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}
