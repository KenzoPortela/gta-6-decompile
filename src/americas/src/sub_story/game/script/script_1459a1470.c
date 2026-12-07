#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a1470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_141c9daa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1459a1470(void)
{
    struct s_1459a1470_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_1459a1470_33 *v4;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 <= 0) {
        sub_141c9daa0();
        sub_144d9dab0(&g_14ab7f9a0); return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)((void *)v1 + ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 1) + 588) << 4) + 16);
        if (v4 != NULL && (v4->f0x28_8 & 2) != 0) {
            sub_140872980((void *)v4 + 256, 0);
        }
        v3 = v3 + 1;
        if ((uint32_t)v2 == v3) break;
    }
    sub_141c9daa0();
    sub_144d9dab0(&g_14ab7f9a0); return;
}
