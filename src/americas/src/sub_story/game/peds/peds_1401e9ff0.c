#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e9ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"

void sub_1401e9ff0(struct s_1401e9ff0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1401e9ff0_0 *v1;
    uint64_t v2;

    if (a1->f0x7d00_32 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            sub_1429e3220(v1, a2, a3);
            v2 = v2 + 1;
            v1 = (void *)v1 + 80;
        } while (v2 < a1->f0x7d00_32);
    }
    return;
}
