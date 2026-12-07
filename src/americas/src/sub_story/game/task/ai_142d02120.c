#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02120.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_142d02120(struct s_1400bf7d0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_38;
    uint64_t local_30;

    if (a2 <= a3) {
        return 0xffffffff;
    }
    v1 = a3;
    sub_1400bf7d0((void *)a1 + v1 * 72, &local_30);
    if (a3 == 0) {
        v2 = 0;
    } else {
        v3 = local_30;
        v2 = 0;
        do {
            sub_1400bf7d0(a1, &local_38);
            v2 = v2 + (local_38 == v3);
            a1 = (void *)a1 + 72;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return v2;
}
