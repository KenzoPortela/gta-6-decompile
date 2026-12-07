#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141492a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/scene/scene_141fd91e0.h"
#include "americas/src/sub_story/game/animation/animation_1426f3ae0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"

void sub_141492a40(struct s_141492a40_0 *a1, uint16_t a2, uint16_t a3, uint32_t a4)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a2 == 256), 0)) {
        sub_141492ae0(((struct s_141492ae0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(sub_144f91750(a4))), a3); return;
    }
    if (__builtin_expect(!!(a2 == 128), 1)) {
        sub_141492ae0(((struct s_141492ae0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(sub_144f91750(a4))), a3); return;
    }
    if (__builtin_expect(!!(a2 == 4), 1)) {
        sub_141492b90(((struct s_141492ae0_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(sub_144f91750(a4))), a3); return;
    }
    if (a2 != 2) {
        return;
    }
    sub_141492c40(((struct s_141492c40_0 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_140001830_35 *)(sub_144f91750(a4))), a3); return;
}

void sub_141492ae0(struct s_141492ae0_0 *a1, struct s_144ef3fe0_0 *a2, struct s_141492ae0_2 *a3, uint16_t a4)
{
    uint64_t v1;
    struct class_1462b0490 *v2;
    uint128_t local_f8;
    uint8_t local_e0[200];

    a1->f0x18d_8 = 0;
    if (__builtin_expect(!!(((uint8_t)(a1->f0xf8_32 | a1->f0x6c_32) & 1) == 0), 1)) {
        return;
    }
    if (a1->f0x18e_8 != 0) {
        return;
    }
    a1->f0x18e_8 = 1;
    v1 = ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_141fd91e0(a4);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        local_f8 = 0;
    } else {
        sub_141b258c0(a3->f0x10_64, ((struct s_140070be0_0 *)(&local_f8)));
    }
    ((struct class_146224750 *)((struct class_146224750 *)local_e0))->ctor(a2, ((struct s_14007c4d0_32 *)(&local_f8)), (uint32_t)v1);
    v2 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    v2->vt->vf1(v2, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void sub_141492b90(struct s_141492b90_0 *a1, struct s_144ef3fe0_0 *a2, struct s_141492b90_2 *a3, uint16_t a4)
{
    uint64_t v1;
    struct class_1462b0490 *v2;
    uint128_t local_f8;
    uint8_t local_e0[200];

    a1->f0x18e_8 = 0;
    if (__builtin_expect(!!(((uint8_t)(a1->f0xf8_32 | a1->f0x6c_32) & 1) == 0), 1)) {
        return;
    }
    if (a1->f0x18d_8 != 0) {
        return;
    }
    a1->f0x18d_8 = 1;
    v1 = ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_141fd91e0(a4);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        local_f8 = 0;
    } else {
        sub_141b258c0(a3->f0x10_64, ((struct s_140070be0_0 *)(&local_f8)));
    }
    ((struct class_1462242f0 *)((struct class_1462242f0 *)local_e0))->ctor(a2, ((struct s_14007c4d0_32 *)(&local_f8)), (uint32_t)v1);
    v2 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    v2->vt->vf1(v2, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void sub_141492c40(struct s_141492c40_0 *a1, struct s_144ef3fe0_0 *a2, struct s_141492c40_2 *a3, uint16_t a4)
{
    uint64_t v1;
    struct class_1462b0490 *v2;
    uint128_t local_f8;
    uint8_t local_e0[200];

    a1->f0x18d_16 = 0;
    if (__builtin_expect(!!(((uint8_t)(a1->f0xf8_32 | a1->f0x6c_32) & 1) == 0), 1)) {
        return;
    }
    v1 = ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_141fd91e0(a4);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        local_f8 = 0;
    } else {
        sub_141b258c0(a3->f0x10_64, ((struct s_140070be0_0 *)(&local_f8)));
    }
    ((struct class_146224bb0 *)((struct class_146224bb0 *)local_e0))->ctor(a2, ((struct s_14007c4d0_32 *)(&local_f8)), (uint32_t)v1);
    v2 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    v2->vt->vf1(v2, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}
