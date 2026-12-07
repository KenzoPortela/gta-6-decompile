#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d947b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int32_t class_14650af70__vf5(uint64_t a1, struct s_145d947b0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint64_t v3, v8;
    uint32_t v4, v5;
    struct s_145d947b0_33 *v6;
    struct s_145d947b0_34 *v7;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = sub_1411a1870(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == 0) {
        return v4;
    }
    v5 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    v6 = (struct s_145d947b0_33 *)sub_144edb790(v5);
    if (v6 != NULL) {
        v7 = (struct s_145d947b0_34 *)v6->f0x1b80_64;
        if (v7 != NULL) {
            if ((v7->f0x18_8 & 1) != 0) {
                v8 = sub_1418a5ce0(sub_1411a1870(*(uint64_u *)a2->f0x0_64, a2->f0x8_8), v7);
                v4 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 + 1);
            }
        }
    }
    return v4;
}
