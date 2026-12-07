#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b6170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1454a7420.h"

void class_1461ddad0__vf17(uint64_t a1, struct s_1412b6170_1 *a2, uint32_t a3, struct s_144dd2e20_1 *a4)
{
    struct s_1412b6170_32 *v1, *v3;
    struct s_144dd33e0_1 *v2;
    uint64_t v4;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    if (a4 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    local_50 = a2->f0x58_32;
    if ((uint8_t)sub_1401651a0((void *)a2 + 72, &local_50, local_48) != 0 && local_50 == 0) {
        v1 = *(ptr_u *)local_48;
        v2 = *(ptr_u *)&local_48[8];
        if ((uint32_t)sub_144dd3460(v1, v2) == 16) {
            v3 = (uint8_t)sub_144dd33e0(v1, v2, 16, 0) != 0 ? v1 : NULL;
            sub_1412b6250(v3, a3, a4);
            v4 = sub_145021a50(a2->f0x56_16);
            sub_144dd3330(v3->f0x10_32, &local_4c);
            if (sub_144dd2dc0(local_4c, a4, (uint32_t)v4) != (uint64_t)a4) {
                a2->f0x57_8 = a2->f0x57_8 | 1;
            }
        }
    }
    return;
}

void sub_1412b6250(struct s_144dd2b90_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)VCALL(a3, 44)(a3);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        if (v2 != NULL) {
            sub_1412b62b0(v2, a1, a2); return;
        }
    }
    return;
}

void sub_1412b62b0(void *a1, struct s_144dd2b90_0 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a3;
    sub_1454a7420(a2, a1 + v1 * 40 + 112, a1 + v1 * 72 + 5240); return;
}
