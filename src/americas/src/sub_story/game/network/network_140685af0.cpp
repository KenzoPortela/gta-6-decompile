#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140685af0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/network/network_1406860b0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void class_1465b26a0::vf10(uint64_t a2, uint8_t a3, uint8_t a4)
{
    if (a3 == 0) {
        a2 = (uint32_t)sub_140685b30((uint32_t)a2);
    }
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf10(a2, 0, a4); return;
}

void class_1465b24e0::vf10(uint32_t a2, uint64_t a3, uint8_t a4)
{
    this->f0x278_32 = a2;
    this->sub_140685b40(a2, a4); return;
}

int32_t sub_140685b30(int32_t a1)
{
    return *(uint32_u *)(g_1465b2720 + ((int64_t)a1 << 2));
}

void class_1465b24e0::sub_140685b40(uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    if ((int32_t)this->f0xa0_32 < 3) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x90_32, this->f0x94_32);
    if (__builtin_expect(!!(a2 == 1), 0)) {
        sub_1406860b0(((struct s_140014c20_0 *)(local_28)));
        this->f0x284_8 = this->f0x284_8 | 0x40;
        v1 = 2;
    } else {
        v1 = a2;
    }
    v2 = sub_140685bc0(v1);
    if ((uint32_t)sub_140685c10(((struct s_140014c20_0 *)(local_28))) != (uint32_t)v2) {
        sub_140685f00(((struct class_14670d520 *)(local_28)), (uint32_t)v2, a3);
    }
    return;
}

int32_t sub_140685bc0(int32_t a1)
{
    return *(uint32_u *)(g_1465b2560 + ((int64_t)a1 << 2));
}

void class_1465b2600::vf10(uint64_t a2, uint8_t a3, uint8_t a4)
{
    if (a3 == 0) {
        a2 = (uint32_t)sub_140685c00((uint32_t)a2);
    }
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf10(a2, 0, a4); return;
}

int32_t sub_140685c00(int32_t a1)
{
    return *(uint32_u *)(g_1465b2660 + ((int64_t)a1 << 2));
}

int32_t sub_140685c10(struct s_140685c10_0 *a1)
{
    struct s_140685c10_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0xffffffff;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_140685c10_32 *)local_20;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0xe20_32;
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}
