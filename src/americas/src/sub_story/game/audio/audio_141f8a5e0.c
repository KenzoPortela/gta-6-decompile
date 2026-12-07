#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8a5e0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145009460.h"

int32_t sub_141f8a5e0(struct s_141f8a5e0_0 *a1, struct s_141f8a5e0_1 *a2, struct s_14500ae70_1 *a3)
{
    uint64_t rbp;
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_130[264];

    sub_14500afd0(local_130, a1->f0x1b34_32);
    sub_14500ae70(local_130, a3);
    v1 = sub_14500ac10(local_130, sub_144f2e340(*(uint64_u *)(a2->f0x80_64 + 32), a2->f0x88_32) + 1920, 0);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    sub_14500afd0(local_130, a1->f0x1b34_32);
    sub_14500ae70(local_130, (void *)a3 + 384);
    if ((uint8_t)sub_14500ac10(local_130, sub_144f2e340(*(uint64_u *)(a2->f0x80_64 + 32), a2->f0x88_32) + 2304, 0) != 0) {
        sub_14500afd0(local_130, a1->f0x1b34_32);
        sub_14500ae70(local_130, (void *)a3 + 768);
        if ((uint8_t)sub_14500ac10(local_130, sub_144f2e340(*(uint64_u *)(a2->f0x80_64 + 32), a2->f0x88_32) + 2688, 0) != 0) {
            sub_14500afd0(local_130, a1->f0x1b34_32);
            sub_14500ae70(local_130, (void *)a3 + 1152);
            if ((uint8_t)sub_14500ac10(local_130, sub_144f2e340(*(uint64_u *)(a2->f0x80_64 + 32), a2->f0x88_32) + 3072, 0) != 0) {
                sub_14500afd0(local_130, a1->f0x1b34_32);
                sub_14500ae70(local_130, (void *)a3 + 1536);
                v3 = sub_14500ac10(local_130, sub_144f2e340(*(uint64_u *)(a2->f0x80_64 + 32), a2->f0x88_32) + 3456, 0);
                v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
            }
        }
    }
    return v2;
}
