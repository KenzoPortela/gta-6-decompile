#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c25c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140302910.h"

int32_t sub_1447c25c0(struct s_1447c25c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v5, v6, v7;
    void *v2, *v8, *v9;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_88[48];
    uint8_t local_58[32];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a5;
    *(uint128_t *)local_58 = *(uint128_t *)a2;
    *(uint128_t *)&local_58[16] = v1;
    if ((uint8_t)sub_1403029a0(local_58, a1, local_88) == 0) {
        v3 = 0;
        v4 = 0;
    } else if ((v_fcmp_uge32x4(0, *(uint128_u *)&local_88[32]) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v3 = 0;
        v4 = 0;
    } else {
        *(uint128_t *)a4 = *(uint128_t *)&local_88[32];
        *(uint128_t *)v2 = *(uint128_t *)&local_88[16];
        v3 = 1;
        v4 = 1;
    }
    v5 = *(uint128_t *)a3;
    *(uint128_t *)local_58 = v_fadd32x4(v5, *(uint128_u *)a2);
    *(uint128_t *)&local_58[16] = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((uint8_t)sub_1403029a0(local_58, a1, local_88) == 0) {
        return v4;
    }
    v6 = *(uint128_t *)&local_88[32];
    if ((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return v4;
    }
    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
    if (v3 == 0) {
        *(uint128_t *)a4 = v7;
        v8 = (void *)a6;
        *(uint128_t *)v2 = *(uint128_t *)&local_88[16];
        v4 = 1;
    } else {
        v9 = (void *)a8;
        v8 = (void *)a9;
        *(uint128_t *)a7 = v7;
        *(uint128_t *)v9 = *(uint128_t *)&local_88[16];
        v4 = 2;
    }
    *(uint32_u *)v8 = a1->f0x4c_32;
    *(uint32_u *)(v8 + 4) = a1->f0x5c_32;
    return v4;
}
