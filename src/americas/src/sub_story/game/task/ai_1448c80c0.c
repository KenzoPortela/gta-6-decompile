#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448c80c0.h"
#include "americas/src/sub_story/game/task/ai_1421275d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"

uint64_t class_146690680__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fea1a8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dd7800 + 104));
        *(uint64_u *)&g_149fea1a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
