#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7c440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1412ebb90.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_1456eaba0.h"

void sub_140a7c440(struct s_140a7c440_0 *a1)
{
    void *v1;
    struct s_140a7c440_33 *v2;
    uint8_t local_18[4];
    uint32_t local_14;

    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1492dcfe4;
    if (__builtin_expect(!!(a1->f0x5ac_8 == 1), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_14 = 1;
        sub_1412ebb90(a1->f0x8_64 & 0xfffffffffffffff0, 0, &local_14, (void *)a1 + 1336);
        a1->f0x5ac_8 = 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140a7c440_33 *)sub_144eda820(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        sub_140a7c530(a1, 1, (uint8_t)((v2->f0x368_32 >> 12) & 1));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((uint8_t)sub_140a7c560(a1) != 0), 0)) {
        sub_1456eaba0(*(uint64_u *)&g_14ab56e30, local_18, v1);
    }
    return;
}

void sub_140a7c530(struct s_140a7c530_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x10dac_32 = (a1->f0x10dac_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

int8_t sub_140a7c560(struct s_140a7c560_0 *a1)
{
    uint32_t v1, v2;
    int32_t v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x10dac_32 == 0 && a1->f0x10cd0_8 == 1), 0)) {
        if (__builtin_expect(!!(a1->f0x10cd1_8 != 0), 0)) {
            v1 = *(uint32_u *)&g_14abbef40;
            a1->f0x10cc8_32 = v1;
            a1->f0x10cd1_8 = 0;
            v2 = v1;
            v3 = v1;
        } else {
            v3 = *(uint32_u *)&g_14abbef40;
            v2 = a1->f0x10cc8_32;
        }
        v4 = (int32_t)(v2 + a1->f0x10ccc_32) <= v3;
    } else {
        v4 = 0;
    }
    return v4;
}
