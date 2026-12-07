#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c60f0.h"
#include "americas/src/sub_story/game/task/ai_1421273f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_146690d00__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea2c8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7c28 + 104));
        *(uint64_u *)&g_149fea2c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
