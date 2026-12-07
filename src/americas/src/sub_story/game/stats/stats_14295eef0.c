#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14295eef0.h"
#include "americas/src/sub_story/game/camera/camera_14049e1a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"

void sub_14295eef0(void *a1)
{
    struct s_14295eef0_32 *v1;
    struct s_14295eef0_33 *v2;
    uint16_t v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_1498f84c0;
    if (v1 == NULL || v1->f0x760_8 != 1) {
        return;
    }
    if (v1->f0x764_32 != 1) {
        return;
    }
    v2 = (struct s_14295eef0_33 *)sub_140f89510(v1->f0x8_64);
    if (v2 != NULL && v2->f0x8_32 == 1) {
        v3 = v2->f0x78_32;
        if ((int8_t)v3 < 0) {
            v4 = 3;
        } else {
            if (!((v3 >> 8) & 1)) {
                return;
            }
            v4 = 2;
        }
        *(uint32_u *)a1 = v4;
    }
    return;
}
