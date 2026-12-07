#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144722fe0.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"

int32_t sub_144722fe0(struct s_144722fe0_0 *a1)
{
    struct s_144722fe0_32 *v1;
    uint64_t v2;
    uint16_t v3;
    uint32_t v4, v5;

    v1 = (struct s_144722fe0_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_140997760(a1->f0x8_64 + 32, a1->f0x10_64, 0);
    v2 = a1->f0x8_64 + 4840;
    *(uint16_u *)v2 = *(uint16_u *)v2 & 0xfbff;
    v3 = v1->f0x660_16;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = v3;
    } else {
        v5 = (uint32_t)v3 | 4;
        v1->f0x660_16 = v5;
        v4 = v5;
    }
    return v4;
}
