#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102de0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141102de0(struct s_141102de0_0 *a1, uint8_t a2)
{
    uint8_t v1, v4;
    uint16_t v2, v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    if ((uint8_t)(a1->f0x0_16 != 0) == a2) {
        sub_144d9dab0(&g_149265330); return;
    }
    if (a2 == 0) {
        a1->f0x0_16 = 0;
        v1 = atomic_add8((uint64_t)&g_149265328, 255);
    } else {
        v2 = *(uint16_u *)&g_149265354;
        if (v2 == 0xffff) {
            v3 = 1;
        } else {
            v3 = v2 + 1;
        }
        *(uint16_u *)&g_149265354 = v3;
        a1->f0x0_16 = v3;
        v4 = atomic_add8((uint64_t)&g_149265328, 1);
    }
    a1->f0xb00_32 = 0;
    a1->f0xb04_16 = 0;
    sub_144d9dab0(&g_149265330); return;
}
