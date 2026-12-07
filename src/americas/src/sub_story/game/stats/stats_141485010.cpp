#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141485010.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec100.h"
#include "americas/src/sub_story/game/animation/animation_1420bb220.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"

void class_1466c7160::sub_141485010()
{
    void *v1;
    struct s_141485010_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)this->sub_1420bb220();
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_141485010_32 *)this->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}
