#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e4880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/physics/physics_1409e4950.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"

void sub_1409e4880(struct class_14665a4f0 *a1)
{
    struct s_144ff9ef0_0 *v1;
    uint8_t local_28[16];

    sub_1409e48f0(a1);
    v1 = (struct s_144ff9ef0_0 *)sub_145311de0(a1);
    if ((uint8_t)sub_145311e60(v1) != 0) {
        sub_144ff9ee0(v1, local_28, 0);
        if ((uint8_t)sub_1409e4950(a1, local_28, 1) != 0) {
            sub_144633ed0(a1, 1); return;
        }
    }
    return;
}

void sub_1409e48f0(struct s_1409e48f0_0 *a1)
{
    struct s_1409e48f0_32 *v1;
    struct s_1409e48f0_33 *v2;
    uint32_t v3;
    struct s_1409e48f0_34 *v4;

    v1 = (struct s_1409e48f0_32 *)a1->f0x10_64;
    v2 = (struct s_1409e48f0_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 8;
    } else {
        v4 = (struct s_1409e48f0_34 *)v2->f0x1b80_64;
        if (v4 == NULL || (v4->f0x18_8 & 1) == 0) {
            v3 = 8;
        } else {
            v3 = (uint32_t)(uint8_t)sub_140876e50(v1, v4) << 3;
        }
    }
    a1->f0x9f4_32 = (a1->f0x9f4_32 & 0xfffffff7) | v3;
    return;
}
