#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142556360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142556610.h"
#include "americas/src/sub_story/game/streaming/streaming_142556720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142556360(struct s_142556360_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_142556360_34 *v3;
    uint8_t v5;
    struct s_142556360_36 *v6;
    uint8_t local_44[12];
    uint8_t local_38[32];

    if (a1 == NULL || a1->f0x10d_8 != 1) {
        return;
    }
    if ((a1->f0xf8_32 & 0xfffffffe) != 4) {
        return;
    }
    v1 = sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = a1->f0x78_8;
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)local_44 = v2;
        if (v6->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v5 = a1->f0x78_8;
        *(uint32_u *)local_44 = v2;
    }
    *(ptr_u *)local_38 = local_44;
    *(ptr_u *)&local_38[8] = (void *)sub_142556610;
    *(uint8_t *)&local_44[4] = v5;
    *(ptr_u *)&local_38[16] = (void *)sub_142556720;
    *(uint32_u *)&local_44[8] = 0xc0000000;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}
