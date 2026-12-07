#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14212ab20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df0df0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14212ab20(struct s_14212ab20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569)) == 0) {
        v1 = a3;
    } else {
        v1 = sub_144dfd1f0(a1->f0x88_64, 8);
    }
    v2 = (uint32_t)v1 + 1;
    if (v2 < a2) {
        return;
    }
    sub_144df0df0(a1, a2, v2 <= a3 ? v2 : a3 + 1); return;
}
