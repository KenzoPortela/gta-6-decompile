#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f87c0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f8500.h"
#include "americas/src/sub_story/game/audio/audio_14439dcf0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1400f87c0(struct s_1400f87c0_0 *a1, uint8_t a2)
{
    struct s_14439ddd0_0 *v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_14439ddd0_0 *)sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
        if (v1 != NULL) {
            sub_14439ddd0(v1, a1); return;
        }
    }
    return;
}
