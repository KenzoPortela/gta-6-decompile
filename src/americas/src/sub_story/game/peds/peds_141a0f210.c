#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a0f210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_141a0f2e0.h"

void sub_141a0f210(struct s_141a0f210_0 *a1)
{
    struct s_141a0f210_32 *v1;
    uint32_t v2;

    if (a1->f0x30_8 != 4) {
        return;
    }
    v1 = (struct s_141a0f210_32 *)sub_140a0aa60(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v1 = (struct s_141a0f210_32 *)sub_140a0aa60(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    if ((v1->f0x180_8 & 0x10) == 0) {
        sub_141a0f2e0(a1, 0);
        v2 = v1->f0x180_32;
        if (((uint8_t)v2 & 0x10) == 0) {
            v1->f0x180_32 = v2 | 0x10;
            if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
                ((fn_t)v1->f0x1a0_64)((void *)v1 + 392, 4); return;
            }
        }
    }
    return;
}
