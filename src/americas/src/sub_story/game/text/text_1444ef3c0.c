#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ef3c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/text/text_142a76c50.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

void sub_1444ef3c0(uint32_t a1, uint32_t a2)
{
    struct s_1444ef3c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1444ef3c0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    sub_144ec8b40();
    sub_142a76c50(sub_1417133c0(), a2, v2); return;
}
