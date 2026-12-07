#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a4c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/physics/physics_141248340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9cc0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"

void class_1464ce790::vf61()
{
    uint32_t v1, v3, v4;
    struct s_1436a4c20_32 *v2;
    void *v5;
    struct s_142809810_0 *v6;

    v1 = this->f0x1f8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142809810_0 *)sub_141248340(((struct s_1400016d0_33 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
            if (v6 != NULL) {
                sub_142809810(v6); return;
            }
        }
    }
    return;
}
