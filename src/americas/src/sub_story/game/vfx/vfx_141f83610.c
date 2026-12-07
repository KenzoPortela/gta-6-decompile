#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

void *sub_141f83610(struct s_141f83610_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_141f83610_32 *v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (void *)sub_144e58980(v1);
        if (v2 != NULL) {
            return v2;
        }
        v3 = (struct s_141f83610_32 *)sub_144e63d10(v1);
        if ((v3->f0xb79_8 & 8) != 0) {
            v2 = (void *)sub_1450021b0(v3->f0x688_64);
            if (v2 != NULL) {
                return v2;
            }
        }
        return sub_145001f10(sub_144e63d10(v1), 0, 1);
    }
    return NULL;
}
