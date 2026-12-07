#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113acf0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_14113acf0(void *a1)
{
    struct s_14046a8c0_0 *v1;

    v1 = (struct s_14046a8c0_0 *)sub_14113ad40(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144eb7570(v1, 0x6d15d40b, 30);
    sub_14046a8a0(v1, 0x6d15d40b, 0);
    sub_145296600(v1); return;
}

void *sub_14113ad40(void *a1)
{
    uint8_t v1;
    struct s_14113ad40_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint8_t *)(a1 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v1 != 30) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 160);
        if (v2 != NULL && (v2->f0x12_8 & 4) == 0) {
            v3 = v2->f0x18_64;
            return (void *)(v3 == 0 ? v3 : v3 + 224);
        }
    }
    return NULL;
}
