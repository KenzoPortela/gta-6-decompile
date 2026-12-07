#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8c340.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

uint64_t class_1461fed18::vf1(struct s_1404a5170_0 *a2, struct s_141f8c340_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v7;
    uint128_t v5, v8;
    struct s_141f8c340_32 *v6;

    v1 = a2->f0xd6_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v2 != NULL) {
            v3 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + ((uint64_t)v2 + v1 * *(uint32_u *)&g_14ab73a8c);
            v4 = *(uint64_u *)(v3 + 924);
            v5 = *(uint32_u *)(v3 + 920);
            *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
        }
    }
    if ((uint8_t)sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 59, 1) == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_141f8c340_32 *)a3->f0x0_64;
    }
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2, v6->f0x11_32,   &v8);
    this->f0x20_32 = v8;
    this->f0x24_32 = v6->f0x15_32;
    return v7;
}
