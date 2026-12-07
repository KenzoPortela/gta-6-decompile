#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/stats/stats_140466df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce49d0.h"
#include "americas/src/sub_story/game/audio/audio_143609920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146479cc0__vf3(uint64_t a1, struct s_140ce4a20_1 *a2)
{
    struct s_140ce4a20_33 *v1;
    void *v2, *v6;
    struct s_140ce4a20_34 *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_140ce4a20_35 *v7;
    struct class_146600350 *v8;

    v1 = (struct s_140ce4a20_33 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148ef9958;
    if (v2 == NULL) {
        if (*(int32_u *)&g_148ef9950 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148ef9950);
            if (*(uint32_u *)&g_148ef9950 == -1) {
                *(uint128_u *)&g_148ef9940 = 0;
                atexit(sub_143609920);
                sub_1455db934(&g_148ef9950);
            }
        }
        v3 = (struct s_140ce4a20_34 *)&g_148ef9940;
    } else {
        v3 = v2 + 16;
    }
    v4 = sub_140ce4730(v1, v1->f0x54_32);
    v5 = *(uint32_u *)(v3->f0x8_64 + ((uint64_t)(uint32_t)v4 << 2));
    v6 = *(ptr_u *)&g_14ab83ec0;
    if (((v6 == NULL) | (v5 == 0)) == 0) {
        v7 = *(ptr_u *)(v6 + v5 + 16);
        v8 = (struct class_146600350 *)v7->f0x10_64;
        if (v8 == NULL) {
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
        return sub_14519fae0(v8, a2);
    }
    return 0;
}
