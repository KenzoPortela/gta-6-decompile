#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd900.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b0b0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121ea60.h"
#include "americas/src/sub_story/game/scene/scene_1413ce140.h"
#include "americas/src/sub_story/game/scene/scene_1414e4280.h"
#include "americas/src/sub_story/game/audio/audio_1415608b0.h"
#include "americas/src/sub_story/game/task/ai_1417371f0.h"
#include "americas/src/sub_story/game/physics/physics_1420ad190.h"
#include "americas/src/sub_story/game/scene/scene_1420c6ad0.h"
#include "americas/src/sub_story/game/scene/scene_1420c6b20.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/scene/scene_144348ef0.h"
#include "americas/src/sub_story/game/scene/scene_144348f60.h"
#include "americas/src/sub_story/game/scene/scene_144348fd0.h"
#include "americas/src/sub_story/game/scene/scene_144349040.h"
#include "americas/src/sub_story/game/scene/scene_144349090.h"
#include "americas/src/sub_story/game/scene/scene_144349690.h"
#include "americas/src/sub_story/game/audio/audio_1443499d0.h"
#include "americas/src/sub_story/game/audio/audio_1443499f0.h"
#include "americas/src/sub_story/game/audio/audio_14434a8b0.h"
#include "americas/src/sub_story/game/scene/scene_14434b860.h"
#include "americas/src/sub_story/game/scene/scene_1457e17d0.h"

void class_1465eaa20::sub_14159c010(struct s_1400525e0_35 *a2)
{
    class_1465e78a0__vf1_off1(((struct s_14159c3a0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

uint64_t class_1465e7e30::vf3(struct s_1400525e0_35 *a2)
{
    uint32_t local_14;

    ((struct class_1465e7dd0 *)((struct class_1465e7dd0 *)this))->vf3(a2);
    sub_1404610e0(&local_14, this->f0x30_32);
    return sub_140a8b3f0(a2, local_14);
}

uint64_t class_1465e7dd0::vf3(struct s_1400525e0_35 *a2)
{
    uint128_t local_28;

    ((struct class_1465e7da0 *)((struct class_1465e7da0 *)this))->vf3(a2);
    sub_140a8b380(a2, this->f0x10_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 32);
    return sub_140384840(a2, &local_28);
}

uint64_t class_1465e7da0::vf3(struct s_1400525e0_35 *a2)
{
    return sub_14159c0b0(a2, this->f0x8_8);
}

uint64_t sub_14159c0b0(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434aa60;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xab31edc3, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0x8fd9cabf, 0x8fd9cabf);
}

uint64_t sub_14159c120(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_144349690;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xf5cdc36a, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
}

uint64_t class_1465e7f00::vf2(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    struct s_1457e17d0_0 *v2;
    uint128_t local_28;

    sub_14159c250(a2, this->f0x8_32);
    sub_14159c2c0(a2, this->f0xc_32);
    local_28 = *(uint128_t *)(((char *)((void *)this)) + 16);
    sub_14159c200(a2, &local_28);
    v1 = sub_14159c330(a2, this->f0x20_8);
    v2 = (struct s_1457e17d0_0 *)this->f0x28_64;
    if (v2 != NULL) {
        return ((struct class_1465e7ee8 *)(v2))->sub_1457e17d0(a2);
    }
    return v1;
}

void sub_14159c200(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_14039b030(a1, 0x96aa5c3f);
    if (v1 != 0) {
        *(uint128_t *)(v1 + 16) = *(uint128_t *)a2;
    } else {
        local_28 = *(uint128_t *)a2;
        sub_14039b040(a1, 0x96aa5c3f, &local_28);
    }
    return;
}

void sub_14159c250(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443499f0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x8151e6c2, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
    return;
}

uint64_t sub_14159c2c0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443499d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0x42c6d227, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x53a83bf, 0x53a83bf);
}

uint64_t sub_14159c330(struct s_1440ab850_0 *a1, uint8_t a2)
{
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14434b9b0;
    *(ptr_u *)&local_20[16] = (void *)sub_1422b2820;
    local_21 = a2;
    local_22 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xdbe0ee64, ((uint64_t)(&local_22)), ((uint64_t)(sub_14434aa70)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
}

uint64_t class_1465e78a0__vf1_off1(struct s_14159c3a0_0 *a1, struct s_14408f020_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_3a;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[16];

    sub_1400044d0(a2, a1->f0x8_32);
    sub_1420ad190(a2, a1->f0xc_32);
    sub_14121ea60(a2, a1->f0x10_32);
    sub_1420c6ad0(a2, a1->f0x14_32);
    sub_140acbfc0(a2, a1->f0x18_32);
    v1 = sub_1400bd900(a1->f0x1c_32);
    sub_1413ce140(a2, (uint32_t)v1);
    sub_144348ef0(a2, a1->f0x20_32);
    sub_144348f60(a2, a1->f0x24_32);
    sub_144348fd0(a2, a1->f0x28_32);
    sub_144349040(&local_3a, a1->f0x2c_32);
    sub_144349040(&local_39, a1->f0x30_32);
    sub_1414e4280(a2, local_3a, local_39);
    sub_1420c6b20(a2, a1->f0x34_32);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_30)), 0, 0);
    v2 = *(uint64_u *)local_30;
    local_38 = 1;
    sub_1402a79c0(&local_38, ((void *)(*(int8_t *)&local_30[15] < 0 ? (uint64_t)local_30 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    sub_1417371f0(a2, &local_38);
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return sub_144349090(a2);
}
