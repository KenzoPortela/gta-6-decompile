#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ae2d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/renderer/renderer_14015db10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/game/control/control_143e79ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14655cf50::vf1(uint64_t a2, uint32_t a3)
{
    struct s_140ae2d80_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143e79ef0)), this, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140ae2e40(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140ae2e40(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_140ae2e40_32 *v2;
    uint64_t v3;
    struct s_140ae2e40_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 47) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14abbe000));
            v3 = v2->f0x2f0_64;
            if (v3 != 0) {
                v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab360));
                v5 = (v3 + v1 * v2->f0x2f8_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
