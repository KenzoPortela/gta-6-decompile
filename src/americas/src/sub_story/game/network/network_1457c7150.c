#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c7150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_1457c7150(struct class_1466bf8f0 *a1, void *a2)
{
    if ((a1->f0x142_8 & 0x20) != 0) {
        if ((*(uint8_t *)(sub_144fe39f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 96) & 2) != 0) {
            *(uint128_t *)(a2 + 80) = *(uint128_t *)((void *)a1 + 1376);
            *(uint128_t *)(a2 + 96) = *(uint128_t *)((void *)a1 + 1392);
        }
    }
    return;
}
