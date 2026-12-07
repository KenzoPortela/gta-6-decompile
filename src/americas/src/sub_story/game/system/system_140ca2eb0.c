#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ca2eb0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

uint64_t sub_140ca2eb0(struct s_140ca2eb0_0 *a1)
{
    uint32_t v1, v4;
    uint8_t v2, v5, v6;
    uint64_t v3;

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 48)));
    v2 = ~(uint8_t)v1;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 7) != 0), 0)) {
        v4 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 80)));
        v5 = ~(uint8_t)v4;
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        v6 = (v5 & 7) != 0;
    } else {
        v6 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((a1->f0x70_32 != 0) & v6);
}
