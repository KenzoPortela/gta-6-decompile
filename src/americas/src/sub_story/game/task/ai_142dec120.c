#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dec120.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int8_t sub_142dec120(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = sub_14068e110(v1 + 1232, 10);
        if ((uint32_t)v2 > 1) {
            return 1;
        }
    }
    return 0;
}
