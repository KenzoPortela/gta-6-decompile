#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"

int8_t sub_1449e1380(struct s_1449e1380_0 *a1)
{
    struct s_1449e1380_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1449e1380_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
            v3 = sub_1450c98c0(v1->f0x9c_32, 507);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
        v4 = *(uint32_u *)&g_14abbef40 - a1->f0x918_32;
        v2 = (a1->f0x8f4_16 != 3) & (v4 < 500);
    }
    return v2;
}
