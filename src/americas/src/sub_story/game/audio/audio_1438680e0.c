#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438680e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_1438680e0(struct s_1438680e0_0 *a1)
{
    struct s_1438680e0_32 *v1;
    uint32_t v2, v4;
    struct s_1438680e0_33 *v3;
    uint32_t local_14;

    v1 = (struct s_1438680e0_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1438680e0_33 *)v1->f0x88_64;
        local_14 = 0xffffffff;
        v4 = v3->f0x80_32;
        if (v4 == 0) {
            v2 = 0xffffffff;
        } else {
            sub_140289570(a1, v4, &local_14);
            v2 = local_14;
        }
    }
    return v2;
}
