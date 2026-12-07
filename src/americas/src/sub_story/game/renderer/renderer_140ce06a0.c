#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce06a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int32_t sub_140ce06a0(struct s_140ce06a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_140ce06a0_33 *v5;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    v2 = 0;
    do {
        v5 = (struct s_140ce06a0_33 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)((void *)a1 + v4 + 40) + 16));
        if (v5 != NULL) {
            if (__builtin_expect(!!(v5->f0x30_8 != 2), 1)) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
