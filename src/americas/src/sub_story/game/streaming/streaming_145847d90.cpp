#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145847d90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/streaming/streaming_141946f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141946ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947060.h"
#include "americas/src/sub_story/game/streaming/streaming_1419471b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c730.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c810.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c880.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c960.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"
#include "americas/src/sub_story/game/audio/audio_141c7ed60.h"
#include "americas/src/sub_story/game/audio/audio_141d0cdc0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/audio/audio_14434b140.h"
#include "americas/src/sub_story/game/audio/audio_14434eaa0.h"
#include "americas/src/sub_story/game/audio/audio_14434eab0.h"

uint64_t class_1465e8310::vf4(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e8250 *)((struct class_1465e8250 *)this))->vf4(a2);
    sub_1404610e0(&local_14, this->f0x50_32);
    return sub_1419471b0(a2, local_14);
}

uint64_t class_1465e81b0::vf2(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e8190 *)((struct class_1465e8190 *)this))->vf2(a2);
    sub_1404610e0(&local_14, this->f0x30_32);
    return sub_141b1c9d0(a2, local_14);
}

uint64_t class_1465e8190::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    sub_145848060(a2, this->f0x8_8);
    sub_141b1c8f0(a2, this->f0xc_32);
    sub_141b1c960(a2, this->f0x10_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_145847e60(a2, &local_28);
}

uint64_t sub_145847e60(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x808679ad);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0x808679ad, &local_28)));
    }
    return v1;
}

uint64_t class_1465e7ba0::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    sub_141b1c6c0(a2, this->f0x8_32);
    sub_141b1c730(a2, this->f0xc_32);
    sub_141b1c7a0(a2, this->f0x10_32);
    sub_141b1c810(a2, this->f0x14_32);
    sub_141b1c880(a2, this->f0x18_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_145847f30(a2, &local_28);
    sub_145847f80(a2, this->f0x30_8);
    return sub_145847ff0(a2, this->f0x31_8);
}

void sub_145847f30(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x37872449);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14039b040(a1, 0x37872449, &local_28);
    }
    return;
}

void sub_145847f80(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434eab0;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x9d5c01f7, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

uint64_t sub_145847ff0(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434eaa0;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x822a0e1c, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}

void sub_145848060(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434b140;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x4271276d, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
    return;
}

uint64_t class_1465e8250::vf4(struct s_1400525e0_35 *a2)
{
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    ((struct class_1465e81f0 *)((struct class_1465e81f0 *)this))->vf4(a2);
    sub_1404610e0(&local_3c, this->f0x18_32);
    sub_141946ff0(a2, local_3c);
    sub_141946f80(a2, this->f0x1c_32);
    sub_141947060(a2, this->f0x20_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 48);
    sub_145848150(a2, &local_28);
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 64);
    return sub_1458481a0(a2, &local_38);
}

void sub_145848150(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xd927c11d);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14048de80(a1, 0xd927c11d, &local_28);
    }
    return;
}

uint64_t sub_1458481a0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x34d0fc43);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0x34d0fc43, &local_28)));
    }
    return v1;
}
