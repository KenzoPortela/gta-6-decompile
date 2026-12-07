#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1d770.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

int16_t sub_142c1d770(struct s_142c1d770_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 3)) == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return v1;
        }
    }
    return v1;
}
