#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ea90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068ac00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"

void sub_14286ea90(struct s_14286ea90_0 *a1)
{
    if ((uint8_t)sub_14068ac00(a1) == 0) {
        return;
    }
    if (a1->f0x30_8 == 3) {
        sub_1439f02c0(a1);
    }
    sub_140d10620(a1); return;
}
