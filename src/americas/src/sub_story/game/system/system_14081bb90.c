#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081bb90.h"

struct s_14081bb90_0 *sub_14081bb90(struct s_14081bb90_0 *a1)
{
    uint128_t v1, v2, v3;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 2;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    v2 = (uint16_t)v1;
    a1->f0xc_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    a1->f0x10_16 = v3;
    a1->f0x12_16 = v3;
    a1->f0x14_16 = v3;
    *(uint128_u *)((void *)a1 + 24) = 0;
    return a1;
}
