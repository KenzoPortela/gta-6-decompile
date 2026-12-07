#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140999470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/audio/audio_141472d20.h"
#include "americas/src/sub_story/game/audio/audio_1414a7bc0.h"
#include "americas/src/sub_story/game/physics/physics_1416bd6e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140999470(struct s_140999470_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140999470_32 *v2;

    sub_140004b40(&g_149e40620);
    v1 = a1->f0x78_32;
    if (v1 == 0) {
        sub_1416bd6e0(a1, a2);
        sub_144d9dab0(&g_149e40620); return;
    }
    v2 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a2 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_32 == a2) {
            sub_141472d20(a1, v2->f0x8_64);
            sub_1414a7be0(*(uint64_u *)&g_14a9b3db8, a2);
            break;
        }
    }
    sub_1416bd6e0(a1, a2);
    sub_144d9dab0(&g_149e40620); return;
}
