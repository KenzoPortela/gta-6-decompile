#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e9a420.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_143e9a2a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_143e9a420(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143e9a420_32 *v1;
    struct s_143e9a420_33 *v2;
    uint32_t v3, v7;
    void *v4, *v5;
    uint64_t v6;

    v1 = (struct s_143e9a420_32 *)sub_144f1f810(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = (struct s_143e9a420_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 106);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v4 = (void *)v2->f0x10_64;
    v5 = v4;
    v6 = (uint64_t)v3 << 4;
    do {
        if (*(uint32_u *)(v5 + 8) != a3) goto continue_143e9a46d;
        v7 = (uint32_t)(((uint64_t)v5 - (uint64_t)v4) >> 4);
        if (v7 == -1) break;
        *(uint32_u *)a1 = *(uint32_u *)(v4 + ((uint64_t)((v7 + 1) % v3) << 4) + 8);
        return;
    continue_143e9a46d:
        v5 = v5 + 16;
        v6 = v6 - 16;
    } while (v6 != 0);
    sub_143e9a2a0(a1, a2); return;
}
