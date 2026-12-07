#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d420.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_14047d420(struct s_14047d420_0 *a1)
{
    return sub_14047d430(*(uint32_u *)(a1->f0x20_64 + 612));
}

int8_t sub_14047d430(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144ead9f0(a1) | 2;
    return v1;
}
