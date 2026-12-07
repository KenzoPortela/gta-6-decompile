#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14537a860.h"
#include "americas/src/sub_story/game/peds/peds_141fd70e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142107c60.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/audio/audio_14537a960.h"

void sub_14537a860(struct s_14537a860_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v6;
    struct s_14537a860_32 *v3;
    uint128_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = (void *)a1 + 848;
    do {
        if (((uint8_t)(a1->f0x334_32 + (uint32_t)v2) & 3) != 0) goto continue_b3;
        v4 = *(uint64_u *)(v3->f0x0_64 + 16);
        if (v4 != (uint64_t)class_146661740__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v3)   == 0) goto continue_b3;
        } else {
            sub_144eae690((void *)v3 + 208);
            if ((v3->f0x108_64 | v3->f0x110_64) == 0) goto continue_b3;
        }
        VCALL(v3, 4)(v3, &local_58);
        v5 = *(uint32_u *)&g_14a02d164;
        local_68 = local_58;
        local_78 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v6 = sub_14537a960(&local_68, &local_78, 0);
        v3->f0x54_32 = (v3->f0x54_32 & 0xfffffbff) | ((uint32_t)(uint8_t)v6 << 10);
    continue_b3:
        v2 = v2 + 1;
        v3 = (void *)v3 + 288;
    } while ((uint64_t)v1 != v2);
    return;
}
