#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b6fba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/frontend/frontend_145806b80.h"

uint64_t sub_141b6fba0(struct s_141b6fba0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    if (__builtin_expect(!!(*(uint32_u *)(g_14abbf3c4 + v2) != 0), 0)) {
        return sub_145806b80(g_14abbf3b0 + v2, a1, v1);
    }
    return 0;
}
