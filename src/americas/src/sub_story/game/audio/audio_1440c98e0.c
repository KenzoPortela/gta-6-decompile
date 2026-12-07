#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c98e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_141cc8cc0.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d256d0.h"
#include "americas/src/sub_story/game/audio/audio_145de49e0.h"

void sub_1440c98e0(struct s_1440c98e0_0 *a1, struct s_1440c98e0_1 *a2)
{
    struct s_1440c98e0_32 *v1;
    v256_t v2;

    if ((uint8_t)sub_145d256d0(a1->f0x8_64 & 0xfffffffffffffff0, 0) == 0) {
        sub_140f98620(a1, 0); return;
    }
    v1 = (struct s_1440c98e0_32 *)sub_145de49e0(a1);
    if (v1 != NULL) {
        v1->f0x0_16 = a2->f0x0_16;
        *(uint128_t *)((void *)v1 + 16) = *(uint128_t *)((void *)a2 + 16);
        v1->f0x1d_64 = a2->f0x1d_64;
        sub_1453c60b0((void *)v1 + 40, (void *)a2 + 40);
        v1->f0x40_64 = a2->f0x40_64;
        v2 = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)v1 + 100) = *(v256_u *)((void *)a2 + 100);
        *(v256_u *)((void *)v1 + 80) = v2;
        if ((void *)v1 != a2) {
            v1->f0x84_64 = a2->f0x84_64;
            v1->f0x8c_64 = a2->f0x8c_64;
            v1->f0x94_64 = a2->f0x94_64;
            v1->f0x9c_64 = a2->f0x9c_64;
        }
        v1->f0xa4_64 = a2->f0xa4_64;
        a1->f0x1108_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1440c99d0(struct s_1440c98e0_0 *a1, struct s_14177ec30_0 *a2, struct s_141cc8cc0_2 *a3, struct s_1440c99d0_3 *a4)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_14177ec30_2 *v3;
    struct s_1440c99d0_32 *v4;
    uint16_t local_d8;
    uint8_t local_c8[148];

    v1 = a4->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14177ec30_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_14177ec30(a2, a3, v3, 0) != 0) {
        local_d8 = 0;
        sub_145071840(local_c8);
        *(uint64_u *)&local_c8[64] = 0;
        *(v256_u *)&local_c8[116] = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
        sub_141cc9000(&local_d8);
        sub_141cc8cc0(&local_d8, a2, a3, a4, 0);
        sub_1440c98e0(a1, &local_d8);
    }
    return;
}
