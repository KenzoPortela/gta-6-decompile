#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcc80.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143e96040(void *a1, uint8_t a2)
{
    uint128_t v1;
    struct s_143e96040_32 *v2;
    struct s_143e96040_33 *v3;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_143e96040_32 *)sub_14526e340(local_18);
        if (v2 != NULL) {
            v3 = (struct s_143e96040_33 *)sub_140fe83b0(v2->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x3b9_8 = a2;
            }
        }
    }
    return;
}
