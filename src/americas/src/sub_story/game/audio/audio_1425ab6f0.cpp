#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab6f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"

uint64_t class_1461fed88::vf1(struct s_140110880_33 *a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint128_t v6;

    v1 = a2->f0xd6_16;
    if (v1 == 0xffff) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v2 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160;
            v4 = v2 + ((uint64_t)v3 + v1 * *(uint32_u *)&g_14ab73a8c);
            v5 = *(uint64_u *)(v4 + 924);
            v6 = *(uint32_u *)(v4 + 920);
            *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4);
        }
    }
    return v2;
}
