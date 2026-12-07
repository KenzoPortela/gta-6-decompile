#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dafe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"

int32_t sub_142dafe30(struct s_142dafe30_0 *a1, uint32_t a2, struct s_142da69b0_3 *a3)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        sub_142da69b0((void *)a1 + 1208, v1, a2, a3, (a1->f0x10_8 & 1) == 0);
        if (a1->f0x4b8_32 != 0 || a1->f0x4c8_64 != 0) {
            a1->f0xb88_32 = 0xffffffff;
            sub_142da7900(a1);
            return sub_142da7490((void *)a1 + 1208);
        }
    }
    return 0;
}
