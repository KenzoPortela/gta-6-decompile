#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468d60.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140468d60(struct s_140468d60_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x3b4_32;
    if (v1 != a1->f0x3b0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x3b8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x3b4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x3b8_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x3b8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x3b8_64 = (uint64_t)v3;
        a1->f0x3b0_32 = v4;
        v2 = a1->f0x3b4_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x3b4_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    ((void (*)(FD_ANYARGS))sub_143d1e200)(a1, a2, 0, __noarg); return;
}
