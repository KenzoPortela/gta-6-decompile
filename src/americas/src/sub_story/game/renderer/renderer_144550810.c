#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_144550810(struct s_144550810_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144ec34b0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 48);
        if ((uint32_t)sub_144ec34a0(v2, 0) != 0) {
            sub_1451245a0(v2, 0, a2); return;
        }
    }
    return;
}
