#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202be60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_14202be60(uint32_t a1, void *a2)
{
    uint128_t v1;
    struct s_14202be60_32 *v2;
    struct s_14202be60_33 *v3;
    struct s_14202be60_34 *v4;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_14202be60_32 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 1) != 0), 1)) {
        return;
    }
    if ((uint8_t)movemask32x4(v_fcmp_une32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000))) == 0) {
        return;
    }
    if ((v_fcmp_olt32x4(v1, u128(0x3fc000003fc00000, 0x3fc000003fc00000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v3 = (struct s_14202be60_33 *)sub_144e63d10(a1);
    if (v3 != NULL) {
        v4 = (struct s_14202be60_34 *)v3->f0x928_64;
        if (v4 != NULL) {
            if ((uint8_t)(v4->f0xc_8 - 1) <= 1) {
                sub_141262170(v2, 0, 1); return;
            }
        }
    }
    return;
}
