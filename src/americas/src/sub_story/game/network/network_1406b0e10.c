#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b0e10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_1406b12d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/network/network_1453735f0.h"
#include "americas/src/sub_story/game/network/network_145373630.h"

void sub_1406b0e10(struct s_1406b0e10_0 *a1, struct s_1406b0e10_1 *a2, struct s_144f64b10_0 *a3, struct s_144f64b10_0 *a4)
{
    uint128_t v1, v2, v4, v5;
    uint8_t v3, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a2 + 5760);
    v2 = *(uint128_t *)((void *)a2 + 5792);
    if ((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v2)) == 0) {
        v3 = a1->f0xa98_8;
        if (v3 > 1) {
            if (v3 > 3) {
                local_78 = v2;
                sub_1406b1140(a1, a3, a4, 0, &local_78);
            } else {
                local_68 = v1;
                local_58 = v2;
                sub_1406b0fe0(a1, a3, a4, 0, &local_68, &local_58);
            }
        } else {
            local_38 = v2;
            local_48 = v1;
            sub_145373630(a1, a3, a4, 0, a2->f0x19d8_32, &local_48, &local_38);
        }
    }
    v4 = *(uint128_t *)((void *)a2 + 5776);
    v5 = *(uint128_t *)((void *)a2 + 5808);
    if ((v_fcmp_uge32x4(0, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(0, v5)) != 0) {
            return;
        }
    }
    v6 = a1->f0xa98_8;
    if (v6 <= 1) {
        local_38 = v5;
        local_48 = v4;
        sub_145373630(a1, a3, a4, 1, a2->f0x19dc_32, &local_48, &local_38);
        return;
    }
    if (v6 > 3) {
        local_78 = v5;
        sub_1406b1140(a1, a3, a4, 1, &local_78);
        return;
    }
    local_68 = v4;
    local_58 = v5;
    sub_1406b0fe0(a1, a3, a4, 1, &local_68, &local_58);
    return;
}

void sub_1406b0fe0(void *a1, struct s_144f64b10_0 *a2, struct s_144f64b10_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint16_t v3, v4, v5, v6;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a1 + ((uint64_t)a4 << 1);
    v3 = *(uint16_u *)(v2 + 2620);
    v4 = *(uint16_u *)(v2 + 2624);
    v5 = *(uint16_u *)(v2 + 2628);
    v6 = *(uint16_u *)(v2 + 2632);
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_58 = *(uint128_t *)v1;
        sub_1406b12d0(v3, a2, a3, &local_58);
        local_68 = *(uint128_t *)v1;
        sub_1406b12d0(v4, a2, a3, &local_68);
        local_78 = *(uint128_t *)v1;
        sub_1406b12d0(v5, a2, a3, &local_78);
        local_88 = *(uint128_t *)v1;
        sub_1406b12d0(v6, a2, a3, &local_88);
    } else {
        sub_1453735f0(v3, a2, a3);
        sub_1453735f0(v4, a2, a3);
        sub_1453735f0(v5, a2, a3);
        sub_1453735f0(v6, a2, a3);
    }
    local_98 = *(uint128_t *)a6;
    sub_1406b1140(a1, a2, a3, a4, &local_98);
    return;
}

void sub_1406b1140(void *a1, struct s_144f64b10_0 *a2, struct s_144f64b10_0 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint16_t v3, v4, v5, v6, v7, v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a1 + ((uint64_t)a4 << 1);
    v3 = *(uint16_u *)(v2 + 2596);
    v4 = *(uint16_u *)(v2 + 2600);
    v5 = *(uint16_u *)(v2 + 2604);
    v6 = *(uint16_u *)(v2 + 2608);
    v7 = *(uint16_u *)(v2 + 2612);
    v8 = *(uint16_u *)(v2 + 2616);
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_58 = *(uint128_t *)v1;
        sub_1406b12d0(v3, a2, a3, &local_58);
        local_68 = *(uint128_t *)v1;
        sub_1406b12d0(v4, a2, a3, &local_68);
        local_78 = *(uint128_t *)v1;
        sub_1406b12d0(v5, a2, a3, &local_78);
        local_88 = *(uint128_t *)v1;
        sub_1406b12d0(v6, a2, a3, &local_88);
        local_98 = *(uint128_t *)v1;
        sub_1406b12d0(v7, a2, a3, &local_98);
        local_a8 = *(uint128_t *)v1;
        sub_1406b12d0(v8, a2, a3, &local_a8);
        return;
    }
    sub_1453735f0(v3, a2, a3);
    sub_1453735f0(v4, a2, a3);
    sub_1453735f0(v5, a2, a3);
    sub_1453735f0(v6, a2, a3);
    sub_1453735f0(v7, a2, a3);
    sub_1453735f0(v8, a2, a3); return;
}
