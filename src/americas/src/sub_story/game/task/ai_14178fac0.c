#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178fac0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"

void sub_14178fac0(struct s_14178fac0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140615870(a1, a2) != 0) {
        v1 = a1->f0x130_64 + a2;
        *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xf8) + 1;
    }
    return;
}
