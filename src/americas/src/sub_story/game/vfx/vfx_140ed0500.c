#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed0500.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd460.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4b0.h"

void *sub_140ed0500(struct s_140ed0500_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2;

    if (a2 < 0) {
        sub_1454cd460(a1);
    } else {
        do {
            v1 = (uint32_t)sub_1454cd460(a1);
            if ((int32_t)(a1->f0x28_16 + (uint32_t)v1) <= a2) {
                return NULL;
            }
            v2 = (uint32_t)(a2 - v1);
            if (a2 >= v1) {
                return (void *)(v2 * 120 + a1->f0x20_64);
            }
            a1 = (struct s_140ed0500_0 *)sub_1454cd4b0(a1);
        } while (a1 != NULL);
    }
    return NULL;
}
