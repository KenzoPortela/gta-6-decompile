#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

void sub_142079860(struct s_1433dd9e0_1 *a1, struct s_142079860_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v9;
    struct s_142079860_32 *v4;
    void *v6;
    struct s_142079860_33 *v7;
    struct s_142079860_34 *v8;
    struct s_142079860_35 *v10;
    struct s_142079860_1 *v11;

    v1 = a2->f0x48_32;
    if (v1 == 0) {
        sub_144f92060(a2, a1); return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a2 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            sub_144f92060(a2, a1); return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    v6 = (void *)v4->f0x0_64;
    if (((v6 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0)) != 0) {
        sub_144f92060(a2, a1); return;
    }
    v7 = *(ptr_u *)&g_149ab14a8;
    v8 = (struct s_142079860_34 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
    if (__builtin_expect(!!(v8 != NULL && v8->f0xc_32 != 0), 0)) {
        v9 = *(uint64_u *)v8->f0x10_64;
        if (v9 != a2->f0x10_64) {
            v10 = *(ptr_u *)&g_14ab5d000;
            v11 = (struct s_142079860_1 *)sub_14513c8c0(v10->f0x0_32, v10->f0x8_64, v9);
            if (v11 != NULL) {
                a2 = v11;
                sub_144f92060(a2, a1); return;
            }
        }
    }
    sub_144f92060(a2, a1); return;
}
