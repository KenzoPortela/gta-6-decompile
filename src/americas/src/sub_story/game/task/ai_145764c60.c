#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145764c60.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145764c60(struct class_146414080 *a1)
{
    sub_144ecf9d0(a1);
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((a1->f0xca_8 & 1) == 0) {
            sub_1414cf160(a1, a1->f0x10_64, 0.0f);
            a1->f0x390_8 = 1;
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(a1, 0);
    sub_144ecf9b0(); return;
}
