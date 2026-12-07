#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bc1c0.h"
#include "americas/src/sub_story/game/text/text_1458b29c0.h"
#include "americas/src/sub_story/game/animation/animation_145d97fc0.h"

uint64_t sub_1438bc1c0(void *a1)
{
    struct s_1438bc1c0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    v2 = sub_145d97fc0(v1);
    if ((uint8_t)v2 == 0) {
        v2 = sub_1458b29c0(v1);
        v1->f0x12c_8 = 1;
    } else {
        v1->f0x12d_8 = 1;
    }
    return v2;
}
