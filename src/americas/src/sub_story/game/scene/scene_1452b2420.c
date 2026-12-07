#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452b2420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1452b2420(struct s_1452b2420_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 <= 18) {
        v2 = v1 + 1;
        a1->f0xc_32 = v2;
        v3 = (void *)a1 + ((uint64_t)v1 << 3);
        *(uint32_u *)(v3 + 16) = a2;
        *(float_u *)(v3 + 20) = a3;
        a1->f0x0_32 = (v2 << 25) + (uint64_t)(a1->f0x0_32 & 0x3fffff) + 0x4000000;
    }
    return;
}
