#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140613b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_1453153b0.h"

uint64_t sub_140613b40(void *a1)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xdf1fb4f)   == 0), 0)) {
        return sub_140613be0(a1 + 80);
    }
    local_28 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1, &local_28)   == 0) {
        v1 = 0;
    } else {
        v2 = local_28;
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    return v1;
}

uint64_t sub_140613be0(struct s_140613be0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x50_64 != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        sub_1453153b0(a1, &local_18);
        v2 = local_18;
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    return v1;
}
