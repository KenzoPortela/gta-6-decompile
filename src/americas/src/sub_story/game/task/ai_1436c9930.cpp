#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c9930.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_1436c9930(struct s_1436c9930_0 *a1)
{
    struct s_1436c9930_33 *v1;

    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
        v1 = (struct s_1436c9930_33 *)sub_140871a00();
        if (v1 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v1))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), 29, 0, 0, 0xffffffff);
            v1->f0xec_8 = 0;
            sub_140871790(*(uint32_u *)(a1->f0x8_64 + 156), v1); return;
        }
    }
    return;
}
