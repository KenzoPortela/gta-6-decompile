#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141700c80.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"

void sub_141700c80(struct s_141700c80_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    uint8_t local_38[40];

    *(v256_u *)&local_38[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_38[24] = 0xffffffffffffffff;
    *(ptr_u *)local_38 = (void *)&g_1466fe130;
    if ((void *)local_38 != a1) {
        VCALL(a1, 6)(a1, local_38);
    }
    v1 = *(uint128_u *)&local_38[8];
    a1->f0x11_32 = *(uint32_u *)&local_38[17];
    a1->f0x15_16 = *(uint16_u *)&local_38[21];
    a1->f0x17_8 = *(uint8_t *)&local_38[23];
    a1->f0x18_64 = *(uint64_u *)&local_38[24];
    v2 = *(uint8_t *)&local_38[32];
    *(uint128_u *)((void *)a1 + 8) = v1;
    a1->f0x20_8 = v2;
    sub_141700ee0((void *)a1 + 48);
    a1->f0x74_64 = 0;
    a1->f0xbc_32 = 0;
    a1->f0xc0_64 = 0xbf80000000000000;
    a1->f0xc8_16 = 0xff00;
    a1->f0xd0_64 = 0;
    a1->f0xd8_16 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xe0_8 = 255;
    a1->f0xe4_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_8 = 0;
    return;
}
