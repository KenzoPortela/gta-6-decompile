#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fb7a00.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

void sub_141fb7a00(struct s_141fb7a00_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141fb7a00_32 *v1;

    if (a2 != 4) {
        return;
    }
    if ((a3 & 0x40) != 0) {
        v1 = (struct s_141fb7a00_32 *)sub_144f91750(a4);
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x5c_8 & 0x40) != 0), 0)) {
            sub_140fb1b80(a1, 1, a1->f0x94_32); return;
        }
    }
    return;
}
