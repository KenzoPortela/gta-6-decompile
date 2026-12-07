#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ab5b0.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951dd0.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

uint64_t class_1461fed48::vf1(struct s_1404a5170_0 *a2, struct s_1425ab5b0_2 *a3)
{
    uint64_t v1, v6, v7;
    struct s_1425ab5b0_32 *v2;
    uint16_t v3;
    uint128_t v4, v8, v11;
    void *v5, *v10;
    uint8_t v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 61, 1);
    v2 = (struct s_1425ab5b0_32 *)a3->f0x0_64;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return v1;
    }
    v3 = a2->f0xd6_16;
    if (v3 == 0xffff) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + ((uint64_t)v5 + v3 * *(uint32_u *)&g_14ab73a8c);
            v7 = *(uint64_u *)(v6 + 924);
            v8 = *(uint32_u *)(v6 + 920);
            v4 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
        }
    }
    v9 = v2->f0x15_8;
    if (v9 == 1) {
        v10 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
        local_48 = v4;
        sub_1425ab6c0(v10, &local_38, &local_48);
        *(uint128_t *)(((char *)((void *)this)) + 16) = local_38;
    } else if (v9 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 16) = v4;
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140951dd0)(a2, v2->f0xd_32,   &v11);
    this->f0x20_32 = v11;
    return v1;
}

void sub_1425ab6c0(void *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_144daf0b0(((struct class_146681b90 *)(sub_144db2a80(a1, &local_18))), a2); return;
}
