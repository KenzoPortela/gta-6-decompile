#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aab00.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_1438aab00(struct class_146519000 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_14145c9d0(a1->f0x10_64) == 0) {
        if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
            v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3686;
            *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
            sub_144ecf9b0(); return;
        }
    }
    sub_141459430(a1, 0);
    sub_144ecf9b0(); return;
}
