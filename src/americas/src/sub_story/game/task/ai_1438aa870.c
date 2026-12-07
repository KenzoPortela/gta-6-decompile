#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_1438b2ef0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

void sub_1438aa870(struct class_146519000 *a1)
{
    struct s_1438aa870_33 *v1;
    uint64_t v2, v4, v5;
    struct s_1438aa870_34 *v3;

    v1 = (struct s_1438aa870_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
        sub_141459430(a1, v2); return;
    }
    v3 = (struct s_1438aa870_34 *)v1->f0x8f8_64;
    if (v3 != NULL) {
        v4 = sub_1438b2ef0(v3->f0x9c_32);
        v5 = sub_145d9a440(*(uint64_u *)(sub_144fab120(v3->f0x9c_32) + 8), 1);
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)v5 != 0) {
                v2 = 22;
                sub_141459430(a1, v2); return;
            }
        }
    }
    v2 = 0;
    sub_141459430(a1, v2); return;
}
