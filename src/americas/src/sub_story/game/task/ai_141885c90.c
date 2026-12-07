#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885c90.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/task/ai_141885d50.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141885c90(struct s_141885c90_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    qsort(a1->f0x8_64, a1->f0x4_32, 8, sub_142a94c30);
    sub_141885d50(a1); return;
}
