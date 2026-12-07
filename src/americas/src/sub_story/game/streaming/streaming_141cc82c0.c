#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc82c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_141cc82c0(struct s_141cc82c0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    *(uint128_t *)((void *)a1 + 16) = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x28_64 = 0;
    return;
}
