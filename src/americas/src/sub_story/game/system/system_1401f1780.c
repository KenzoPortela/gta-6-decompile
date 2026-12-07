#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f1780.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"

uint64_t sub_1401f1780(void *a1, struct s_1401f1780_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint128_t local_28;

    if (a3 > 9) {
        v1 = 0;
    } else {
        v2 = sub_1450b4690(a2->f0x0_32, a2->f0x4_32);
        if ((uint32_t)v2 != 11) {
            v1 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a1);
            local_28 = *(uint128_t *)a1;
            v1 = sub_1401f1780(&local_28, a2, a3 + 1);
        }
    }
    return v1;
}
