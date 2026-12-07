#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"

void sub_1401298b0(void *a1, uint8_t a2, uint64_t a3)
{
    if (a2 != 0) {
        VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d5b8, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d598, 5);
        VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d588, 5);
    }
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d628, *(uint64_u *)&g_14a92d5b8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d624, *(uint64_u *)&g_14a92d598);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d622, *(uint64_u *)&g_14a92d588); return;
}
