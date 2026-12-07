#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c43b0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a7290.h"
#include "americas/src/sub_story/game/task/ai_145226f60.h"

void sub_1435c43b0(uint32_t a1, uint64_t a2, struct s_1438a7290_1 *a3)
{
    uint64_t v1, v4, v5;
    struct s_1435c43b0_32 *v2;
    uint32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)a2;
        if ((uint8_t)sub_145226f60(v2->f0x9a_16, 512) == 0) goto continue_b6;
        v3 = v2->f0x14_32;
        if (v3 == 0) goto continue_b6;
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            sub_1438a7290(*(uint64_u *)((void *)v2 + v5 + 24), a3);
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b6:
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}
