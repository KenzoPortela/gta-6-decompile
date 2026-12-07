#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/peds/peds_141704e90.h"

void sub_141794930(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)(sub_141704e20() - 1);
    sub_141794960(*(uint64_u *)(sub_141704e40() + 8), v1, a1); return;
}

void sub_141794960(struct s_141794960_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_141704e90(a1, a2 + 1);
    *(uint8_t *)(a1->f0x8_64 + ((uint64_t)a2 << 1) + 1) = a3;
    return;
}
