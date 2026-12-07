#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_1461a6c40__vf7(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140353470() + 452);
    return sub_1403534a0(v1);
}

uint64_t sub_140353470(void)
{
    sub_144ec8b40();
    return sub_140353490();
}

uint64_t sub_140353490(void)
{
    return *(uint64_u *)&g_1474f8aa8;
}

int8_t sub_1403534a0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14a943768) < 400;
    return v1;
}
