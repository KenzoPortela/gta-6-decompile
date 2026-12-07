#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a2580.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"

void sub_1420a2580(void)
{
    struct s_1420a2580_32 *v1;
    struct s_1420a2580_33 *v2;
    uint32_t v3;

    if (*(uint64_u *)&g_1498fb588 == 0) {
        v1 = *(ptr_u *)&g_1498fb580;
        if ((uint8_t)sub_144db7900(v1, &g_1498fb588) != 0) {
            v2 = (struct s_1420a2580_33 *)v1->f0x0_64;
            v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
            *(uint32_u *)&g_1498fb594 = v3;
            *(uint32_u *)&g_1498fb590 = v3;
        }
    }
    return;
}
