#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443492f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_14121eab0.h"
#include "americas/src/sub_story/game/scene/scene_14159c010.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_144348ea0.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/scene/scene_1443495c0.h"
#include "americas/src/sub_story/game/scene/scene_1443495e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

uint64_t class_1465e9140::vf1(struct s_1400525e0_35 *a2)
{
    ((struct class_1465eaa20 *)(this))->sub_14159c010(a2);
    sub_144349340(((struct class_1465e8500 *)(((char *)((void *)this)) + 72)), a2);
    return sub_144349370(((struct class_1465e8510 *)(((char *)((void *)this)) + 88)), a2);
}

struct class_14659e650 *class_1465e9140__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce5610));
}

void sub_144349340(struct s_144349340_0 *a1, struct s_1440ab850_0 *a2)
{
    sub_1443494e0(a2, a1->f0x8_32);
    sub_144349550(a2, a1->f0xc_32); return;
}

uint64_t sub_144349370(struct s_144349370_0 *a1, struct s_1440ab850_0 *a2)
{
    sub_1443493b0(a2, a1->f0x8_32);
    sub_144349420(a2, a1->f0xc_32);
    return ((uint64_t)(sub_144349470(a2, a1->f0x10_32)));
}

void sub_1443493b0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443494c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x7be63c11, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x2e69f8c5, 0x2e69f8c5);
    return;
}

void sub_144349420(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_144349420_32 *v1;

    v1 = (struct s_144349420_32 *)sub_140acc010(a1, 0xbb8a3690);
    if (v1 == NULL) {
        sub_14121eab0(a1, 0xbb8a3690, a2); return;
    }
    v1->f0x8_32 = a2;
    return;
}

struct s_144349470_16 *sub_144349470(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_144349470_16 *v1;

    v1 = (struct s_144349470_16 *)sub_140acc010(a1, 0xc417a5d9);
    if (v1 == NULL) {
        return sub_14121eab0(a1, 0xc417a5d9, a2);
    }
    v1->f0x8_32 = a2;
    return v1;
}

uint64_t sub_1443494c0(struct s_1443494c0_0 *a1, struct s_1440ab850_0 *a2)
{
    return sub_144348ea0(a2, 0x7be63c11, a1->f0x8_32);
}

void sub_1443494e0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443495e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0xf8384c6f, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x2e69f8c5, 0x2e69f8c5);
    return;
}

void sub_144349550(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1443495c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x4450194f, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0x2e69f8c5, 0x2e69f8c5);
    return;
}
