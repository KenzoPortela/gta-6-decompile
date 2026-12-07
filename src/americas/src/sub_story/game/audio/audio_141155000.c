#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141155000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de360.h"

void *sub_141155000(struct s_141155000_0 *a1)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14511c4e0(v1) == 0) {
        if (sub_1456de360(*(uint64_u *)&g_14ab56e30, a1) == 0) {
            return NULL;
        }
        v2 = a1->f0x9c_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)sub_144e24670(v2);
    if (v3 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x30011, 1, 1, 1, 0, 5);
        return sub_144e24670(a1->f0x9c_32);
    }
    return v3;
}
