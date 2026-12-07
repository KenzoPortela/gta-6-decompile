#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_145a87a70.h"

struct s_1440fc2b0_16 *sub_1440fc2b0(struct s_1440fc2b0_0 *a1)
{
    struct s_1440fc2b0_16 *v1;
    uint64_t v2;

    v1 = (struct s_1440fc2b0_16 *)sub_144e59150(a1->f0x9c_32);
    v2 = v1->f0x80_64;
    if (v2 == 0) {
        return v1;
    }
    return sub_145a87a70(a1, v2);
}
