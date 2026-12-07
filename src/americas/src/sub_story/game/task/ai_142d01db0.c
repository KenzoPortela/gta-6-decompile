#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d01db0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_144f52420.h"

int32_t sub_142d01db0(struct s_1400bf7d0_0 *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6;
    bool v3, v5;
    uint64_t v4;
    uint32_t local_44;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a3 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v1 = 0;
        v4 = a2;
        do {
            v5 = v2 == 0x3fffff;
            sub_144f52420(a1, &local_44);
            v6 = local_44 & 0x3fffff;
            v1 = v1 + (v6 == 0x3fffff ? (uint32_t)v5 : (uint32_t)((v2 == v6) & v3));
            a1 = (void *)a1 + 72;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v1;
}
