#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a152b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1406bc060.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

void sub_140a152b0(struct s_140a152b0_0 *a1)
{
    struct s_140a153a0_1 *v1;
    void *v2;
    struct s_140a152b0_33 *v3;
    struct s_140a152b0_34 *v4;
    uint16_t v5;
    uint64_t v6, v7;
    uint8_t local_68[36];
    uint8_t local_40[24];

    v1 = (struct s_140a153a0_1 *)a1->f0x28_64;
    sub_140a153a0(a1->f0x18_64, v1);
    v2 = (void *)a1->f0x348_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140a152b0_33 *)VCALL(v2, 11)(v2, v1);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_140a152b0_34 *)sub_144dd7540(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                if ((((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0) || ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0)) {
                    v6 = (uint64_t)local_40;
                    v7 = 0xf2262475;
                    goto L_b2;
                }
            }
        }
    }
    v6 = (uint64_t)local_40;
    v7 = 0xf72fca3a;
L_b2:
    sub_1405fd8f0(v6, v7);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, v6, local_68) == 0);
    return;
}

void *sub_140a153a0(struct s_140a153a0_0 *a1, struct s_140a153a0_1 *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)(a1->f0x10_64 + 232);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return v1;
        }
    }
    return (void *)(*(uint64_u *)(a2->f0x28_64 + 16) + 404);
}
