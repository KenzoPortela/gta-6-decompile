#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141736ad0.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/task/ai_143a92100.h"

void sub_141736ad0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    if (a1 == 0) {
        return;
    }
    v1 = sub_1419f1620(a1, 1);
    if (a2 == 0) {
        if ((uint8_t)v1 != 0) {
            sub_143a6e830(a1); return;
        }
    } else if ((uint8_t)v1 == 0) {
        sub_143a92100(a1); return;
    }
    return;
}
