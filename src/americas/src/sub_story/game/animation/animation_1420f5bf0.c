#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420f5bf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

int8_t sub_1420f5bf0(struct s_1420f5bf0_0 *a1, struct s_1420f5bf0_1 *a2)
{
    void *v1;
    uint32_t local_1c;

    if (a2->f0x0_8 == 112) {
        a1->f0x0_64 = (uint64_t)a2;
        v1 = (void *)a1 + 8;
        sub_144dd3330(a2->f0x8_32, &local_1c);
        sub_144f86e10(v1, local_1c);
    }
    return a1->f0x28_64 != 0;
}
