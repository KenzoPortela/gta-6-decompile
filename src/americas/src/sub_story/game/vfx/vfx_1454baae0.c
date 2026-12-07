#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454baae0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_1454baae0(struct s_144f64640_0 *a1, uint8_t a2, int64_t a3, void *a4)
{
    if (a1 != NULL) {
        if ((a2 & 1) == 0) {
            sub_144f64580(a1, (uint32_t)a3, a4); return;
        }
        *(v256_u *)a4 = *(v256_u *)((void *)a1 + (a3 >> 32 << 5) + 1728);
    }
    return;
}
