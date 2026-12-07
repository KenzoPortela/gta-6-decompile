#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ff00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f7ff00(struct s_141f7ff00_0 *a1, uint8_t a2, uint32_t a3, float a4)
{
    uint32_t v1, v2;
    struct s_140461e80_0 *v3;
    struct s_141f7ff00_33 *v4;
    struct s_141f7ff00_37 *v5;
    int64_t v6;
    struct s_141f7ff00_34 *v7;
    struct s_141f7ff00_36 *v8;

    v1 = a1->f0x9c_32;
    if (sub_144eb3750(v1) != 0 || (uint8_t)(a1->f0xfa_8 - 7) >= 2) {
        v2 = v1;
    } else {
        v3 = (struct s_140461e80_0 *)sub_145504340(v1);
        if (v3 == NULL) {
            v2 = v1;
        } else {
            sub_140461e80(v3, a2, 1, 3.4028235e38f, 0x7f7fffff, (uint8_t)a3, 0);
            v2 = a1->f0x9c_32;
        }
    }
    v4 = (struct s_141f7ff00_33 *)sub_14515d910(v2);
    if (v4 == NULL) {
        return;
    }
    if (a1->f0xfa_8 == 0) {
        if ((uint8_t)sub_144e72d10(a1->f0x20_64) == 0) {
            if (v4->f0x90_32 == 4 && (int32_t)v4->f0x94_32 < 4) {
                v5 = (struct s_141f7ff00_37 *)sub_144db7a10(v2);
                if (v5 != NULL) {
                    sub_1415a7a10(v5->f0x8_64, &g_14ab440c8);
                }
            }
        }
    }
    v4->f0x180_8 = 1;
    if ((int32_t)v4->f0x94_32 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4->f0x98_64 + (v6 << 3));
        if (v7 == NULL || (v7->f0x1198_8 & 0x10) == 0) goto continue_b16;
        if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v8 = (struct s_141f7ff00_36 *)v7->f0x1188_64;
        if (v8 == NULL) {
            v8 = *(ptr_u *)&g_14a01fe40;
        }
        if (v8->f0x8_f32 > 0.0f) {
            v7->f0x134_32 = as_u32(a4);
            v7->f0x90c_32 = as_u32(a4);
        }
    continue_b16:
        v6 = v6 + 1;
    } while (v6 < (int32_t)v4->f0x94_32);
    return;
}
