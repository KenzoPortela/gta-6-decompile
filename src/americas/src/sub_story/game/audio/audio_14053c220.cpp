#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146500630 *sub_14053c220(struct s_14053c2a0_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500630 *v1;

    v1 = (struct class_146500630 *)sub_144f97130(48);
    ((struct class_146500630 *)(v1))->ctor(a4);
    sub_14053c2a0(v1, a1);
    return v1;
}

struct class_146500630 *class_146500630::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(11, a2, 0);
    this->vt = ((struct class_146500630_vtbl *)((void *)&g_146500630));
    this->f0x20_32 = 0xffffffff;
    this->f0x28_32 = 0;
    return this;
}

void sub_14053c2a0(struct class_146500630 *a1, struct s_14053c2a0_1 *a2)
{
    uint32_t v1;
    struct s_14053c2a0_32 *v2;
    uint128_t local_38;
    uint8_t local_28[24];

    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_148f05d60))) != 0) {
        return;
    }
    a1->f0x20_32 = 0xffffffff;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    v2 = (struct s_14053c2a0_32 *)sub_14053c320(local_28);
    if (v2 == NULL) {
        return;
    }
    a1->f0x28_32 = v2->f0x14_32;
    return;
}

void *sub_14053c320(void *a1)
{
    uint64_t v1;
    uint8_t local_240[17];
    uint8_t local_228[104];

    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_228[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_228[48] = 0;
    *(uint8_t *)&local_228[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab773c4;
    *(uint64_u *)&local_240[8] = 0;
    *(uint8_t *)&local_240[16] = 1;
    *(ptr_u *)local_240 = (void *)&g_14655d240;
    *(uint64_u *)&local_228[88] = 0x20000006d;
    *(uint128_u *)&local_228[72] = 0;
    *(uint128_u *)&local_228[60] = 0;
    *(uint32_u *)&local_228[76] = 2048;
    *(uint64_u *)&local_228[96] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_228)), local_240);
    return *(ptr_u *)&local_240[8];
}
