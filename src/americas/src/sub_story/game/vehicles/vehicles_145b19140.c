#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b19140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd60.h"
#include "americas/src/sub_story/game/camera/camera_142108f80.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145b19140(struct s_145b19140_0 *a1, struct s_145b19140_1 *a2, struct s_145b19240_1 *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint8_t local_5c[52];

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x8_32 == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    v2 = a1->f0x3c_32;
    if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            return 0;
        }
    }
    if ((v2 & 1) != 0) {
        if ((uint8_t)sub_145b19260(v1) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = a1->f0x18_64 | 0x80000000;
    *(uint64_u *)local_5c = 0;
    *(uint32_u *)&local_5c[8] = 0xffffffff;
    *(uint16_u *)&local_5c[32] = 0;
    *(uint128_u *)&local_5c[12] = 0;
    *(uint64_u *)&local_5c[36] = 0xffffffff;
    *(uint64_u *)&local_5c[44] = 0;
    sub_145b19290(local_5c, (void *)a1 + 8);
    *(uint64_u *)&local_5c[16] = v3;
    v4 = sub_145b19240(a2, a3, local_5c);
    return v4;
}

int32_t sub_145b19240(struct s_1403feae0_0 *a1, struct s_145b19240_1 *a2, struct s_1403feb80_0 *a3)
{
    if (a2->f0x30_8 != 3) {
        return sub_1403feae0(a1, a3);
    }
    return sub_1404071b0(a1, a2, a3);
}

int8_t sub_145b19260(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e238f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = sub_1452e9060(44);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_145b19290(struct s_145b19290_0 *a1, struct s_145b19290_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = (uint32_t)sub_141d4fd60(a2);
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x20_8 = a2->f0x20_8;
    a1->f0x21_8 = a2->f0x21_8;
    a1->f0x24_64 = a2->f0x24_64;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    return;
}
