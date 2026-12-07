#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"

void sub_144f20ec0(void *a1, struct s_144f20ec0_1 *a2, uint32_t a3, struct class_14651ccc0 *a4)
{
    uint16_t v1, v2;
    uint32_t v3, v4;

    v1 = *(uint16_u *)(((char *)(a1)) + ((uint64_t)a3 << 1) + 40);
    v2 = v1 < (uint16_t)((struct class_14651ccc0 *)(a4))->vf126() ? (uint32_t)v1 : 0xfffe;
    a2->f0x4_16 = (uint16_t)sub_1401c0010(a4, v2);
    a2->f0x6_16 = 0xffff;
    v3 = a4->f0x10_32;
    if (v3 == 0) {
        v4 = 1;
    } else {
        v4 = v3;
    }
    a2->f0x0_32 = v4;
    return;
}
