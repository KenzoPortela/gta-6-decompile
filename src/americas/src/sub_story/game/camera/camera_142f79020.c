#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f79020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/network/network_141a6f2d0.h"

void sub_142f79020(struct s_142f79020_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_141a6fd30_1 *v2;

    if (a1 == NULL || a1->f0x30_8 != 3) {
        return;
    }
    if (((a4 == -1) | (a2 != 2)) == 0) {
        v1 = sub_1400f7490(a3);
        if (v1 != 0) {
            v2 = (struct s_141a6fd30_1 *)sub_14092e770(v1 + 280, a4);
            if (v2 != NULL) {
                sub_141a6fd20(a1, v2); return;
            }
        }
    }
    return;
}
