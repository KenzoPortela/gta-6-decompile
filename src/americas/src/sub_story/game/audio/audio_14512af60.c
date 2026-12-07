#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512af60.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/stats/stats_14034c500.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_141b39760.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void sub_14512af60(struct s_14512af60_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1463ce850 *v1;
    struct s_14512afb0_0 *v2;

    if (__builtin_expect(!!((a1->f0x90_8 & 4) == 0), 0)) {
        v1 = *(ptr_u *)&g_14a9b1b48;
        v1->vt->vf5(v1, a1, a2, 3);
    }
    v2 = (struct s_14512afb0_0 *)a1->f0x80_64;
    if (v2 != NULL) {
        sub_14512afb0(v2);
    }
    a1->f0x90_8 = a1->f0x90_8 & 0xdf;
    return;
}

void sub_14512afb0(struct s_14512afb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    struct class_1463ce850 *v6;
    uint8_t local_68[25];
    uint8_t local_48[45];

    sub_14512b070(a1->f0x1e0_64, a1->f0x21c_32, local_68, 0, 0);
    v1 = *(uint32_u *)local_68;
    if (__builtin_expect(!!(v1 != 4 && *(uint8_t *)&local_68[24] == 1), 0)) {
        v2 = *(uint64_u *)&local_68[16];
        v3 = sub_14069fe20(a1->f0x1e0_64, a1->f0x21c_32);
        v4 = *(uint64_u *)&local_68[4];
        v5 = *(uint64_u *)(a1->f0x1e0_64 + 8);
        *(ptr_u *)local_48 = (void *)&g_1465c1168;
        *(uint64_u *)&local_48[8] = v5;
        *(uint64_u *)&local_48[20] = v4;
        *(uint32_u *)&local_48[16] = v1;
        *(uint64_u *)&local_48[32] = v2;
        *(uint8_t *)&local_48[40] = 0;
        *(uint8_t *)&local_48[41] = v3;
        *(uint16_u *)&local_48[42] = 256;
        *(uint8_t *)&local_48[44] = 0;
        v6 = *(ptr_u *)&g_14a9b1b48;
        v6->vt->vf3(v6, local_48, &g_1465c1168);
    }
    *(uint128_t *)((void *)a1 + 464) = 0;
    return;
}

void sub_14512b070(struct s_14512b070_0 *a1, uint32_t a2, struct s_14512b070_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_14512b070_32 *v1;
    struct s_14026af60_0 *v2;

    v1 = *(ptr_u *)&g_14a9b1b48;
    a3->f0x0_32 = 4;
    a3->f0x4_64 = 0x3f40000000000000;
    a3->f0x10_64 = 0;
    a3->f0x18_8 = 0;
    v2 = (struct s_14026af60_0 *)sub_14536b330(v1->f0x28_64, a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14026af60(v2, a3, a1->f0x8_64, a4, a5); return;
    }
    return;
}
