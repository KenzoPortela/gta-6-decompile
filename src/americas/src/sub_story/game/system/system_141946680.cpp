#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141946680.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b0b0.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/animation/animation_1418d3210.h"
#include "americas/src/sub_story/game/animation/animation_1418d3260.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_1443497e0.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/animation/animation_14434b400.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

uint64_t class_1465e8530::vf1(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint32_t local_1c;

    ((struct class_1465eaa20 *)(this))->sub_14159c010(a2);
    sub_1404610e0(&local_1c, this->f0x48_32);
    sub_14159c120(a2, local_1c);
    v1 = sub_141946820(a2, this->f0x4c_32);
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 3)(v2, a2);
    }
    v3 = (void *)this->f0x58_64;
    if (v3 != NULL) {
        v1 = VCALL(v3, 2)(v3, a2);
    }
    v4 = (void *)this->f0x60_64;
    if (v4 != NULL) {
        return VCALL(v4, 1)(v4, a2);
    }
    return v1;
}

uint64_t class_1465e8070::vf3(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e8010 *)((struct class_1465e8010 *)this))->vf3(a2);
    sub_1404610e0(&local_14, this->f0x30_32);
    return sub_140a8b3f0(a2, local_14);
}

uint64_t class_1465e8010::vf3(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    ((struct class_1465e7fe0 *)((struct class_1465e7fe0 *)this))->vf3(a2);
    sub_140a8b380(a2, this->f0x10_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_140a8b280(a2, &local_28);
}

uint64_t class_1465e7fe0::vf3(struct s_1400525e0_35 *a2)
{
    sub_14159c0b0(a2, this->f0x8_8);
    return sub_1419467b0(a2, this->f0x9_8);
}

uint64_t sub_1419467b0(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434b4d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xd2fb1715, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0x8fd9cabf, 0x8fd9cabf);
}

uint64_t sub_141946820(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443497e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x687a7aba, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
}
