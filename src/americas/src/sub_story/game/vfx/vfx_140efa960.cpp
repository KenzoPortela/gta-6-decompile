#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efab90.h"
#include "americas/src/sub_story/game/stats/stats_140efabe0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

int8_t sub_140efa960(uint64_t a1, struct s_140efa960_1 *a2, struct s_140efaa80_0 *a3)
{
    uint64_t v1;
    uint8_t local_28[12];

    v1 = sub_140efa9a0(a2->f0x7a_16);
    *(uint64_u *)local_28 = a1;
    *(uint32_u *)&local_28[8] = v1;
    return sub_140efa9b0(((struct s_1402618a0_32 *)(a2)), a3, ((struct s_14001b020_1 *)(local_28)));
}

int32_t sub_140efa9a0(uint16_t a1)
{
    return (uint32_t)a1 >> 2;
}

int8_t sub_140efa9b0(struct s_140efa9b0_0 *a1, struct s_140efaa80_0 *a2, struct s_140efa9b0_2 *a3)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v4;
    uint8_t local_578[12];
    uint64_t local_568;
    uint8_t local_558[200];
    uint8_t local_448[1064];

    v1 = sub_140efaa80(a2, ((void *)(a1->f0x68_64)), a1->f0x64_32);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    ((struct class_146680580 *)((struct class_146680580 *)&local_568))->ctor(a1, a2);
    *(uint64_u *)local_578 = a3->f0x0_64;
    v2 = a3->f0x8_32;
    *(uint32_u *)&local_578[8] = v2;
    v3 = sub_140efabe0(((struct s_14031c590_0 *)(a1)), ((struct class_146680320 *)(&local_568)), ((struct s_14001b020_1 *)(local_578)));
    v4 = *(uint32_u *)&local_558[196];
    if (v4 != 0) {
        v5 = (uint64_t)local_448;
        v6 = (uint64_t)v4 * 560;
        do {
            sub_140993d40(((struct class_146699e40 *)(v5)));
            v5 = v5 + 560;
            v6 = v6 - 560;
        } while (v6 != 0);
    }
    *(uint64_u *)&local_558[192] = 2;
    local_568 = (uint64_t)&g_146680320;
    ((int32_t (*)(FD_ANYARGS))sub_14521d280)(local_558,   &v1);
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_140efaa80(struct s_140efaa80_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v6;
    void *v3, *v4;
    uint64_t v5, v7;

    if (a1->f0x24_32 <= 1) {
        return 0;
    }
    v1 = 1;
    if (a3 == 0) {
        return v1;
    }
    v2 = a1->f0xe4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0xf0_64;
    v4 = ((char *)(a2)) + ((uint64_t)a3 << 2);
    v5 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
    do {
        v6 = *(uint32_u *)a2;
        v7 = 0;
        while (*(uint32_u *)(((char *)(v3)) + v7) != v6) {
            v7 = v7 + 80;
            if (v5 == v7) {
                return 0;
            }
        }
        a2 = ((char *)(a2)) + 4;
    } while (a2 != v4);
    return v1;
}

struct class_146680580 *class_146680580::ctor(void *a2, void *a3)
{
    ((struct class_146680320 *)((struct class_146680320 *)this))->ctor(0, ((uint64_t)(a2)));
    this->f0xa0_32 = 0xbf800000;
    this->f0xb0_32 = 0xffffffff;
    this->vt = ((struct class_146680580_vtbl *)((void *)&g_146680580));
    this->f0xc0_64 = (uint64_t)a3;
    this->f0xd0_32 = 2;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0x110_32 = 0xbf800000;
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)this)) + 288)));
    this->f0x300_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 784) = 0;
    this->f0x340_32 = 0xbf800000;
    sub_140328550(((struct class_146699e40 *)(((char *)((void *)this)) + 848)));
    this->f0x530_8 = 0;
    this->f0xd4_32 = 2;
    return this;
}
