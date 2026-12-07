#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa360.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/system/system_144daa4c0.h"
#include "americas/src/sub_story/game/system/system_144daa580.h"
#include "americas/src/sub_story/game/system/system_144daa640.h"
#include "americas/src/sub_story/game/system/system_144daa730.h"

int32_t sub_144daa360(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_144daa4c0_0 *v1;
    uint64_t v2, v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)a1;
    local_88 = u128(0x3400000034000000, 0x3400000034000000);
    v2 = sub_144daa640(v1, a2, a4, &local_88);
    v3 = (uint32_t)v2;
    if ((uint8_t)v2 != 0) {
        sub_144daa460(v1, &local_68, a2);
        *(uint128_t *)a3 = local_68;
        v1 = *(ptr_u *)a1;
    }
    local_98 = u128(0x3400000034000000, 0x3400000034000000);
    if ((uint8_t)sub_144daa4c0(v1, a2, a4, &local_98) != 0) {
        sub_144daa490(v1, &local_78, a2);
        *(uint128_t *)(a3 + 16) = local_78;
        v1 = *(ptr_u *)a1;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    local_a8 = u128(0x3400000034000000, 0x3400000034000000);
    if ((uint8_t)sub_144daa580(v1, a2, a4, &local_a8) != 0) {
        sub_144daa730(v1, &local_58, a2);
        *(uint128_t *)(a3 + 32) = local_58;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
