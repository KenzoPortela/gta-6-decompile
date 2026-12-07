#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140092ca0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144efb730.h"
#include "americas/src/sub_story/game/audio/audio_144efb740.h"
#include "americas/src/sub_story/game/audio/audio_144efb930.h"
#include "americas/src/sub_story/game/audio/audio_14505b070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/audio/audio_145077900.h"
#include "americas/src/sub_story/game/animation/animation_145218550.h"
#include "americas/src/sub_story/game/audio/audio_14528b500.h"

void sub_140086590(struct s_140086590_0 *a1)
{
    uint64_t r14;
    uint8_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7;
    uint64_t local_38;

    v1 = a1->f0x5f4_8;
    if (v1 == 1) {
        QueryPerformanceCounter(&local_38);
        r14 = local_38;
    }
    if (a1->f0x608_8 != 0) {
        v2 = (void *)a1 + 1096;
        v3 = 0;
        v4 = (void *)a1 + 8;
        do {
            v5 = (uint64_t)a1 + (v3 << 3) + 456;
            sub_144efb730(*(uint64_u *)v5);
            sub_140086640(*(uint64_u *)v5, v4, v2);
            v3 = v3 + 1;
            v4 = v4 + 64;
        } while (v3 < a1->f0x608_8);
    }
    if (v1 != 0) {
        QueryPerformanceCounter(&local_38);
        v6 = local_38 - r14;
        v7 = atomic_add64((uint64_t)&a1->f0x5e8_64, v6);
    }
    return;
}

void sub_140086640(struct s_140086640_0 *a1, void *a2, struct s_140086640_2 *a3)
{
    void *v1, *v4, *v6;
    struct s_140086640_34 *v2;
    struct s_145077900_1 *v3;
    uint64_t v5;

    if ((uint8_t)sub_144efb740(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)) == 0) {
        return;
    }
    v1 = (void *)a1 + 376;
    v2 = (struct s_140086640_34 *)sub_144df8430(v1);
    v3 = (struct s_145077900_1 *)sub_140092ca0(v2->f0x2a0_64, 0x275822c4, 0);
    if (v3 != NULL) {
        if (sub_145077900(v2, v3) != 0) {
            if (a1->f0x428_64 != 0) {
                sub_144efb930(a1);
                sub_14528b500((void *)a1 + 136);
                v4 = (void *)sub_145218550(a1->f0x28_64, a1->f0x428_64);
                v5 = VCALL(v4, 2)(v4);
                v6 = (void *)sub_14505db30(a3->f0x10_32, a3->f0x18_64, (uint32_t)v5);
                sub_14505b070(v2, a3);
                sub_14505b390(v1, v6, a1->f0x6bc_32, 0, 0);
            }
        }
    }
    return;
}
