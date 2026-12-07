#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"

void sub_144516da0(void *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_144516da0_32 *v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144516da0_32 *)sub_1451ccaf0(a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x4_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
