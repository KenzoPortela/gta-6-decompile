#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

int8_t sub_1456ec760(struct class_1466cd380 *a1, struct s_1456ec760_1 *a2)
{
    uint8_t v1;
    struct s_1456ec760_32 *v2;
    uint32_t v3;
    struct s_1456ec760_33 *v4;
    float v5;
    uint64_t v6, v7;
    struct s_1456ec760_34 *v8;

    v1 = a1->f0x40_8;
    if ((v1 & 2) != 0) {
        return 0;
    }
    a1->f0x40_8 = v1 | 2;
    v2 = (struct s_1456ec760_32 *)a1->f0x8_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1456ec760_33 *)sub_144eb3750(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1403f0580(v2->f0x30_8, v3) != 0) {
        return 0;
    }
    if (0.7f > as_f32((uint32_t)sub_14505a210(v4, a1->f0x8_64))) {
        return 0;
    }
    if ((uint8_t)sub_144db8060() != 0) {
        v5 = 0.15f;
    } else {
        v5 = 0.25f;
    }
    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(0x3d4ccccd, (uint128_t)*(uint32_u *)&g_14ab46204) | (uint32_t)v_fcmp_ole32x4(0x3e4ccccd, (uint128_t)*(uint32_u *)&g_14ab46208)) & 1) != 0) {
        v5 = v5 + -0.05f;
    }
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    if ((float)(int32_t)((uint32_t)v7 & 0x7fff) * 3.051851e-5f > v5) {
        return 0;
    }
    if ((uint8_t)sub_141710460(v4->f0x9c_32) == 0) {
        return 0;
    }
    v8 = (struct s_1456ec760_34 *)sub_144da6540(a2->f0x9c_32);
    if (v8 != NULL) {
        v8 = (struct s_1456ec760_34 *)v8->f0x1068_64;
        if (v8 != NULL && v8->f0xd0_8 != 0) {
            return 0;
        }
    }
    return 1;
}
