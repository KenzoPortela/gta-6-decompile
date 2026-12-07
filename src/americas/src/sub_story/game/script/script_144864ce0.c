#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144864ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_144864ce0(struct s_144864ce0_0 *a1, struct s_145302dc0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x44_32;
    if (v1 != a1->f0x40_32) {
        v2 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v1 + 1;
        v3 = v2 + ((uint64_t)v1 << 3);
        if (v2 != NULL) {
            *(uint64_u *)v3 = 0;
        }
        sub_145302dc0(v3, a2);
    }
    a1->f0x34_8 = 1;
    return;
}
