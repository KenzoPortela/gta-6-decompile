#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145978c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_1418eb8d0.h"
#include "americas/src/sub_story/game/task/ai_142378230.h"
#include "americas/src/sub_story/game/task/ai_142378240.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void sub_145978c90(struct s_145978c90_0 *a1, struct s_145978c90_1 *a2)
{
    int64_t v1;
    uint8_t v2, v4;
    struct s_145978c90_32 *v3;
    float v5;
    uint64_t v6, v7, v8;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    if ((uint8_t)sub_145978e30(a1->f0x9c_32, a2->f0xe0_64) == 0) {
        return;
    }
    v1 = a2->f0xe0_64;
    v2 = a2->f0x15c_32;
    if ((uint8_t)sub_142378230(v1, v2) == 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v3 = (struct s_145978c90_32 *)a2->f0x150_64;
    if ((uint8_t)sub_1406618e0(v3->f0xc_32, 5) == 0) {
        v4 = 0;
    } else {
        v5 = *(float_u *)(((void * (*)(FD_ANYARGS))sub_1418eba60)(v3, 5)   + 4);
        if (!(v5 > 0.0f)) {
            v4 = 0;
        } else {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = v6 >> 32;
            v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + v7;
            *(uint64_u *)&g_146df5b88 = v8;
            v4 = v5 > (float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f;
        }
    }
    local_7a = v2 == 2;
    local_79 = v4;
    local_7b = (uint8_t)((uint32_t)v1 >> 27) & 1;
    local_74 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 5);
    local_58 = *(uint128_t *)((void *)a2 + 320);
    local_60 = sub_144de7c70(a2->f0x118_32);
    local_68 = sub_144f3a220(a2->f0x100_32);
    local_70 = (uint64_t)a1;
    local_78 = a2->f0x170_32;
    sub_142378240(a1, (void *)a2 + 192, &local_78, &local_70, &local_68, &local_60, &local_58, &local_74, &local_7b, &local_7a, &local_79);
    return;
}

int32_t sub_145978e30(uint32_t a1, uint16_t a2)
{
    uint32_t v1, v5;
    struct s_145978e30_32 *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_144ef62d0_0 *v6;

    if ((a2 >> 11) & 1) {
        v1 = 0;
    } else {
        v2 = (struct s_145978e30_32 *)sub_144ef6380(a1);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2->f0x18_32;
            v3 = (v5 & 4) >> 2;
            v4 = (v5 & 0x20) >> 5;
        }
        if ((v3 | (uint8_t)v4) == 0) {
            v6 = (struct s_144ef62d0_0 *)sub_144e59150(a1);
            if (v6 != NULL) {
                if ((uint8_t)sub_144ef62d0(v6, 0) != 0) {
                    return 0;
                }
                v4 = 0;
            }
            v1 = (v4 & 0xffffffffffffff00) | 1;
        } else {
            v1 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        }
    }
    return v1;
}
