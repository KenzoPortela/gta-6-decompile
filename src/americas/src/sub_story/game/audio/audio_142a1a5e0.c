#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1a5e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_142a1a5e0(struct s_142a1a5e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        for (;;) {
            v2 = v3 + (v4 << 3);
            if (*(uint32_u *)v2 == a2) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = NULL;
                sub_144d9dab0(&g_149df78b0);
                return v2;
            }
        }
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
