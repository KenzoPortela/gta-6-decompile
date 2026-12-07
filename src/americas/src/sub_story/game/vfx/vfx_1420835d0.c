#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420835d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"

void sub_1420835d0(struct s_1420835d0_0 *a1, uint8_t a2)
{
    struct s_1454f4350_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1454f4350_0 *)sub_145162130(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1454f4350(v1, a2); return;
        }
    }
    return;
}
