#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079d9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/stats/stats_140d943b0.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14079d9b0(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) < 2) {
        sub_14079d9d0(v1); return;
    }
    return;
}

void sub_14079d9d0(struct s_14079d9d0_0 *a1)
{
    float v1, v2;
    struct s_14006d0b0_0 *v3;
    struct s_14079d9d0_32 *v4;
    uint64_t v5, v6;
    struct s_1406024f0_0 *v7;

    if ((*(uint8_t *)&g_14929a464 & 1) != 0) {
        v1 = *(float_u *)&g_14abbef4c;
        v2 = v1 * 0.1f;
        v3 = (struct s_14006d0b0_0 *)sub_14518cf10(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_143d6a8d0(v3) != 0) {
                v4 = (struct s_14079d9d0_32 *)sub_14006d070(v3);
                if (v4 != NULL) {
                    if ((uint8_t)sub_140d94e00(*(uint32_u *)(v4->f0x10_64 + 156)) != 0) {
                        v2 = v1 * 0.2f;
                    }
                }
            }
        }
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if (v2 > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f) {
            sub_140dbf850(20, a1);
        }
    }
    v7 = (struct s_1406024f0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    sub_1406024f0(v7); return;
}
