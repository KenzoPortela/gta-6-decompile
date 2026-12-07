#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/stats/stats_145eb84a0.h"

void sub_141ce9610(struct s_141ce9610_0 *a1)
{
    if (a1->f0x120_64 != 0) {
        sub_14532d530();
        sub_141ce9660(*(uint64_u *)&g_149095be0, a1->f0x120_64);
        a1->f0x120_64 = 0;
        sub_14532d4c0(); return;
    }
    return;
}

void sub_141ce9660(struct s_141ce9660_0 *a1, void *a2)
{
    uint32_t v1, v4, v6;
    void *v2, *v5;
    int32_t v3;

    sub_140004b40(a1);
    v1 = a1->f0x34_32;
    v2 = (void *)a1->f0x38_64;
    v3 = (uint32_t)sub_145eb84a0(v1, v2, a2);
    if (v3 >= 0) {
        v4 = v1 - 1;
        *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(v2 + ((uint64_t)v4 << 3));
        a1->f0x34_32 = v4;
        v5 = *(ptr_u *)a2;
        if (a1->f0x44_32 >= a1->f0x40_32) {
            VTCALL(v5, 1)(a2, 1);
        } else {
            VTCALL(v5, 0)(a2, v2);
            v6 = a1->f0x44_32;
            a1->f0x44_32 = v6 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v6 << 3) + 72) = a2;
        }
    }
    sub_144d9dab0(a1); return;
}
