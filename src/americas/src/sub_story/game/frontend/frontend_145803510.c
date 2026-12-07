#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145803510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_145803510(struct class_146660100 *a1, struct s_145803510_1 *a2)
{
    struct s_14529f360_0 *v1;

    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1419f18e0(v1, (void *)a1 + 2368);
            if (a1->f0x980_32 != -1) {
                a1->f0x980_32 = 0xffffffff;
            }
        }
    }
    return;
}
