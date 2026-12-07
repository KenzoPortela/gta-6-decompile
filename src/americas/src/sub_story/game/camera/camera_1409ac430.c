#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1409ac430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/scene/scene_14213aaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/camera/camera_144a60200.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9f5e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1409ac430(struct s_1409ac430_0 *a1, uint16_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v8;
    struct s_1409ac430_36 *v4;
    struct s_1409ac430_35 *v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_144f9f5e0(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)(v1 + 194));
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    if (((a3 != 3) | (a2 != 6)) != 0 || *(uint8_t *)&g_14a1519f1 == 0) {
        v3 = *(uint32_u *)(v1 + 156);
        v4 = (struct s_1409ac430_36 *)sub_144fe39f0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            if (sub_1451a56d0(v4->f0x78_64) != 0) {
                return 0;
            }
            if (sub_144ebf7f0(v4->f0x90_64) != 0) {
                return 0;
            }
            v5 = v3;
        }
    } else {
        if ((a1->f0x18_8 & 4) == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((a1->f0x2f6c_32 & *(uint32_u *)&g_14a03165c) != 0) {
            return 0;
        }
        v6 = *(uint32_u *)(v1 + 156);
        v7 = (struct s_1409ac430_35 *)sub_144f85630(v6);
        if ((uint8_t)sub_144eb5740(v7->f0x0_16, v7->f0x8_16) == 0) {
            return 0;
        }
        v5 = v6;
    }
    if ((uint8_t)sub_14213aaf0(v5) != 0 || a1->f0x3078_8 != 0) {
        return 0;
    }
    if ((a1->f0x13_8 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
            return 0;
        }
    }
    v2 = sub_144a60200();
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    v8 = a1->f0x130_32;
    if ((v8 >> 28) & 1) {
        v2 = sub_142e369d0(v8, a1->f0x220_64);
        if (v2 != 0) {
            if (*(uint8_t *)(v2 + 404) != 0 || (*(uint8_t *)(v2 + 405) & 1) != 0) {
                return 0;
            }
            v2 = 0;
        }
    }
    return 1;
}
