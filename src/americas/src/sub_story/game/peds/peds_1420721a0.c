#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420721a0.h"
#include "americas/src/sub_story/game/task/ai_140349380.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"

int8_t sub_1420721a0(struct s_1452017b0_0 *a1, struct s_1420721a0_1 *a2)
{
    void *v1;
    struct s_1420721a0_32 *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((uint64_t)v1 + 0x1da6e8);
    }
    if ((v2->f0x15c_8 & 2) != 0) {
        v3 = sub_1452017b0(a1, a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = v2->f0x148_64;
    if (v4 != 0) {
        v4 = ((fn_t)v4)(a1, v2, a2->f0x0_64);
        if ((uint8_t)v4 != 0) {
            a2->f0x70_8 = 0;
            return 1;
        }
    }
    return (v2->f0x15c_8 & 2) == 0;
}
