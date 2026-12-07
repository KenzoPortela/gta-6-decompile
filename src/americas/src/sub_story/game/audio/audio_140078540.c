#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140078540.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

int32_t sub_140078540(struct s_140078540_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        v3 = v2 + ((uint64_t)v1 << 3);
        *(uint32_u *)v3 = a2;
        *(float_u *)(v3 + 4) = a3;
    }
    return v1;
}
