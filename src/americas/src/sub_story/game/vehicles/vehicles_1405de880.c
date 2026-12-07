#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/task/ai_14283ec00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1405de880(int32_t a1)
{
    uint64_t v1;
    struct s_1405de880_32 *v2;
    uint32_t v3;
    struct s_1405de880_33 *v4;

    v1 = sub_14246d290((uint32_t)a1);
    if ((uint32_t)v1 > 10) {
        sub_14246d380((uint32_t)a1, 2, 0.0); return;
    }
    if ((uint32_t)v1 != 5) {
        sub_14246d550((uint32_t)v1);
        sub_14246d380((uint32_t)a1, 2, 0.0); return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v1 = 5;
        sub_14246d550((uint32_t)v1);
        sub_14246d380((uint32_t)a1, 2, 0.0); return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1405de880_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v1 = 5;
        sub_14246d550((uint32_t)v1);
        sub_14246d380((uint32_t)a1, 2, 0.0); return;
    }
    if ((uint8_t)sub_144e23920(v3) != 0) {
        v1 = 5;
        sub_14246d550((uint32_t)v1);
        sub_14246d380((uint32_t)a1, 2, 0.0); return;
    }
    if ((uint8_t)sub_14283ec00(*(uint32_u *)(v4->f0x308_64 + 156)) != 0) {
        if (*(uint64_u *)&g_149e25df0 != 0 || (v4->f0xbf5_8 == 0 && v4->f0xbf4_8 == 0)) {
            v1 = 5;
            sub_14246d550((uint32_t)v1);
            sub_14246d380((uint32_t)a1, 2, 0.0); return;
        }
        return;
    }
    v1 = 5;
    sub_14246d550((uint32_t)v1);
    sub_14246d380((uint32_t)a1, 2, 0.0); return;
}
