#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5b720.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"

int8_t sub_141d5b720(struct s_141d5b720_0 *a1, struct s_1412202a0_2 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_141d5b720_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    if (a3 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_141d5b720_32 *)sub_1412202a0(*(uint64_u *)&g_14ab7f988, a1, a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x30_32 != 0;
        }
    }
    return v1;
}
