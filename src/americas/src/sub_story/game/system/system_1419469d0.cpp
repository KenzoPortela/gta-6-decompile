#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419469d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/system/system_14048de80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1417893d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789430.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_14434f380.h"
#include "americas/src/sub_story/game/audio/audio_14434f3a0.h"
#include "americas/src/sub_story/game/audio/audio_14434fb10.h"
#include "americas/src/sub_story/game/audio/audio_14434fb30.h"
#include "americas/src/sub_story/game/audio/audio_144350360.h"
#include "americas/src/sub_story/game/audio/audio_144350380.h"
#include "americas/src/sub_story/game/audio/audio_1443503a0.h"
#include "americas/src/sub_story/game/audio/audio_144350ba0.h"

uint64_t class_1465e7ae0::vf2(struct s_1400525e0_35 *a2)
{
    sub_141946b90(a2, this->f0x8_32);
    return sub_141946c00(a2, this->f0xc_32);
}

uint64_t class_1465e7940::vf2(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e7900 *)((struct class_1465e7900 *)this))->vf2(a2);
    sub_1404610e0(&local_14, this->f0x30_32);
    return sub_141946ea0(a2, local_14);
}

uint64_t class_1465e7900::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    ((struct class_1465e78e0 *)((struct class_1465e78e0 *)this))->vf2(a2);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_141946b40(a2, &local_28);
}

uint64_t class_1465e78e0::vf2(struct s_1400525e0_35 *a2)
{
    sub_141946d50(a2, this->f0x8_32);
    sub_141946dc0(a2, this->f0xc_32);
    return sub_141946e30(a2, this->f0x10_32);
}

uint64_t class_1465e7a20::vf2(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    sub_141946c70(a2, this->f0x8_32);
    sub_141946ce0(a2, this->f0xc_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 16);
    return sub_141946af0(a2, &local_28);
}

uint64_t sub_141946af0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0xf4084b42);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14039b040(a1, 0xf4084b42, &local_28)));
    }
    return v1;
}

uint64_t sub_141946b40(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x86c00c98);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = ((uint64_t)(sub_14048de80(a1, 0x86c00c98, &local_28)));
    }
    return v1;
}

void sub_141946b90(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434f3a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xf986a084, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

uint64_t sub_141946c00(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434f380;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x5e5c9af7, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}

void sub_141946c70(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434fb30;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xd2d3624a, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

void sub_141946ce0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14434fb10;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xb0319d61, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

void sub_141946d50(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443503a0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xf96a4758, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

void sub_141946dc0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144350380;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x6131ff5b, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

uint64_t sub_141946e30(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144350360;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x8d57f9a0, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}

uint64_t sub_141946ea0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144350ba0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xa73e03f7, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}
