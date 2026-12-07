#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c160.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba38f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_140b7c160(uint32_t a1, uint32_t a2)
{
    struct s_140b7c160_32 *v1;

    v1 = (struct s_140b7c160_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140b7c190(v1->f0x9e0_64, a2); return;
}

void sub_140b7c190(struct s_140b7c190_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a2 | 2;
        ((void (*)(FD_ANYARGS))sub_140ba38e0)(a1, (uint8_t)v1);
        a1->f0x50_32 = v1;
        sub_140ba38f0(a1);
        sub_140ba38d0(a1); return;
    }
    return;
}
