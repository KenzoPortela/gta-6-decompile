#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142556470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142556470(struct s_142556470_0 *a1, uint32_t a2)
{
    struct s_1452c44c0_0 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[114];

    v1 = (struct s_1452c44c0_0 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v1 == NULL || a1->f0x10d_8 != 1) {
        return (uint64_t)v1;
    }
    local_98 = 0;
    v1 = (struct s_1452c44c0_0 *)sub_141059730(v1, a2, &local_98);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = local_98;
    if (v2 > -654717507) {
        if (v2 > 851178001) {
            if (v2 != 851178002 && v2 != 1571056488 && v2 != 1255267407) {
                return (uint64_t)v1;
            }
        } else if (v2 != -654717506 && v2 != 10 && v2 != 766040378) {
            return (uint64_t)v1;
        }
    } else if (v2 > -1261285833) {
        if (v2 != -1261285832 && v2 != -903769458 && v2 != -753636314) {
            return (uint64_t)v1;
        }
    } else if (v2 != -1899683310 && v2 != -1827483130 && v2 != -1436457489) {
        return (uint64_t)v1;
    }
    *(uint32_u *)local_90 = v2;
    *(uint64_u *)&local_90[96] = 0;
    *(uint64_u *)&local_90[104] = 0x600000000;
    *(uint128_u *)&local_90[16] = 0;
    *(uint32_u *)&local_90[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_90[112] = 0;
    }
    *(uint8_t *)&local_90[113] = 0;
    *(uint64_u *)&local_90[8] = sub_1411111c0((uint32_t)v2);
    *(uint32_u *)&local_90[28] = 1;
    v1 = (struct s_1452c44c0_0 *)sub_141261f90(a1, &local_94, local_90);
    if (local_94 != 0) {
        v3 = *(uint32_u *)&g_14abbef44;
        a1->f0x104_32 = v3;
        v1 = (struct s_1452c44c0_0 *)(uint64_t)v3;
    }
    return (uint64_t)v1;
}
