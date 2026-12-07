#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_141704e90.h"

void sub_141704df0(uint8_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)(sub_141704e20() - 1);
    sub_141704e60(*(uint64_u *)(sub_141704e40() + 8), v1, a1); return;
}

int32_t sub_141704e20(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_1412ec210() + 60);
    return v1;
}

void *sub_141704e40(void)
{
    return *(ptr_u *)(sub_1412ec210() + 1128);
}

void sub_141704e60(struct s_141704e60_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_141704e90(a1, a2 + 1);
    *(uint8_t *)(a1->f0x8_64 + ((uint64_t)a2 << 1)) = a3;
    return;
}
