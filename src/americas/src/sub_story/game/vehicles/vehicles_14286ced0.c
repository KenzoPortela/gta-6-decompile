#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14286ced0(struct s_14286ced0_0 *a1, uint32_t a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5;

    v1 = a8;
    v2 = a6;
    v3 = a9;
    v4 = a10;
    v5 = (void *)a7;
    a1->f0x48_64 = a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        a1->f0x98_8 = 1;
        *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)v5;
        a1->f0x94_32 = v1;
        a1->f0x9b_8 = 1;
    } else {
        a1->f0x98_8 = 0;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = a2;
    a1->f0x28_32 = as_u32(a3);
    a1->f0x2c_32 = as_u32(a4);
    a1->f0xbc_32 = v3;
    a1->f0xc0_32 = v4;
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    return;
}
