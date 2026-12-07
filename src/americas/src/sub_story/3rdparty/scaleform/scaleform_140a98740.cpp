#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409773f0.h"
#include "americas/src/sub_story/game/system/system_14392af80.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465409c0::vf1(uint64_t a2, uint32_t a3)
{
    struct s_140a98740_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_14392af80)), this, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140a98800(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140a98800(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_140a98800_32 *v2;
    uint64_t v3;
    struct s_140a98800_33 *v4;
    uint32_t v5;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1409773f0_32 *)(*(ptr_u *)&g_14abbeee8));
            v3 = v2->f0x2a0_64;
            if (v3 != 0) {
                v4 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab160));
                v5 = (v3 + v1 * v2->f0x2a8_64 - v4->f0x0_64) / v4->f0x8_32;
                *(uint32_u *)a2 = v5;
                return 1;
            }
        }
    }
    return 0;
}
