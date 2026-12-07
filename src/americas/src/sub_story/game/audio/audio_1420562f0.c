#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420562f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1420562f0(struct s_1420562f0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1420562f0_32 *v2;

    if (__builtin_expect(!!((a1->f0x296_8 & 4) != 0), 0)) {
        v1 = *(uint32_u *)&g_146bab3f8;
    } else {
        v2 = (struct s_1420562f0_32 *)sub_144e8f430((void *)a1 + 16, *(uint32_u *)&g_14999b21c);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v1 = v2->f0x8_32;
        } else {
            v1 = 0x3fffff;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}
