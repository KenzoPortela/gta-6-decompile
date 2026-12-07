#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411924d0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

void sub_1411924d0(struct s_1411924d0_0 *a1, struct s_1411924d0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x15f0_8;
    if (__builtin_expect(!!((uint8_t)sub_1452c83d0(v1) == 0 || (a1->f0x15ea_8 & 1) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1400c71d0(v1) == 0 || (a1->f0x6b0_8 & 2) == 0), 0)) {
            a2->f0x0_64 = 0;
            sub_1450e1440((void *)a2 + 8, 0); return;
        }
        a2->f0x10_64 = a1->f0x1e0_64;
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 464);
    } else {
        v2 = a1->f0x1328_32;
        a2->f0x0_32 = 0;
        a2->f0x4_32 = v2;
        sub_1450e1440((void *)a2 + 8, 0);
        a2->f0x0_32 = a1->f0x132c_32;
    }
    return;
}
