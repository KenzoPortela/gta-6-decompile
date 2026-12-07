#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6ed0.h"

uint64_t sub_14078d0c0(struct s_14078d0c0_0 *a1, uint64_t a2)
{
    void *v1, *v6;
    struct s_14078d0c0_32 *v2;
    uint64_t v3, v7;
    struct s_14078d0c0_33 *v4;
    uint32_t v5;
    uint8_t local_48[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_14078d0c0_32 *)sub_144dd7510(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 71)(v2, local_48);
    *(uint128_t *)((void *)a1 + 2240) = *(uint128_t *)local_48;
    *(uint128_t *)((void *)a1 + 2256) = *(uint128_t *)&local_48[16];
    if (a1->f0x910_32 != -1) {
        if (!((a2 >> 34) & 1)) {
            return v3;
        }
        a1->f0x918_64 = a1->f0x918_64 | 0x400000000;
    } else {
        a1->f0x918_64 = a2 | 0x200;
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0x928_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v6 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v2->f0x9c_32, __noarg);
        if (v6 == NULL) {
            v7 = 0xffffffff;
        } else {
            v7 = sub_1450e1d70(v6, v1);
        }
        a1->f0x924_32 = v7;
        a1->f0x970_32 = 0;
        *(uint64_u *)((void *)a1 + 2352) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 2360) = 0;
        *(uint64_u *)((void *)a1 + 2368) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 2376) = 0;
        *(uint64_u *)((void *)a1 + 2384) = 0;
        *(uint64_u *)((void *)a1 + 2392) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 2400) = 0;
        sub_14078d420(a1, 0);
        if ((uint8_t)sub_14078d430(a1->f0x918_64) != 0) {
            v2 = (struct s_14078d0c0_32 *)sub_1456d6ed0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1680), a1);
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_14078d0c0_32 *)sub_14078d250(a1);
    return (uint64_t)v2;
}
