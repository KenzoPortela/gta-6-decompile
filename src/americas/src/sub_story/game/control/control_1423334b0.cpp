#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423334b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422600a0.h"
#include "americas/src/sub_story/game/scene/scene_1422cb850.h"
#include "americas/src/sub_story/game/control/control_1422d9fe0.h"
#include "americas/src/sub_story/game/control/control_1422d9ff0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cee50.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"

int8_t class_1461b96a0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423338e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b9460__vf3(((uint64_t)((struct class_1461b9460 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b96a0__vf4(uint64_t a1, void *a2)
{
    sub_1423338e0(a2);
    return a2;
}

void *class_1461b96a0::vf5(void *a2)
{
    class_1461b9460__vf4(((uint64_t)((struct class_1461b9460 *)__noarg)), a2);
    return a2;
}

int32_t sub_142333530(void)
{
    return 320;
}

void class_1461b9460::vf14()
{
    if (this->f0x40_64 != 0) {
        sub_142333850(this);
        this->f0x40_64 = 0;
    }
    return;
}

uint64_t class_1461b96a0::vf19(struct s_1422cb850_1 *a2)
{
    uint64_t v1;
    uint32_t local_1c;

    v1 = VCALL(a2, 1)(a2, &local_1c);
    if (local_1c == 0xade15fc7) {
        v1 = sub_142333700(this, a2->f0x10_32, a2->f0x14_32);
    }
    return v1;
}

int32_t class_1461b96a0::vf20()
{
    sub_1422d9fe0(((struct s_1422d9fe0_0 *)(this->f0x40_64)), this);
    return sub_142333660(this);
}

int8_t class_1461b96a0::vf21()
{
    sub_142333610(this);
    return sub_1422d9ff0(((struct s_14002eb40_36 *)(this->f0x40_64)), this);
}

void sub_142333610(struct class_1461b96a0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64 + 24;
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)a1)) + 304);
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)a1)) + 308);
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)a1)) + 312); return;
}

int32_t sub_142333660(struct class_1461b96a0 *a1)
{
    struct s_142333660_32 *v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142333660_32 *)a1->f0x40_64;
    sub_142a299a0(&local_1c);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_1c);
    a1->f0x130_32 = local_28;
    sub_142a299b0(&local_20);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_20);
    a1->f0x134_32 = local_28;
    sub_142a299c0(&local_24);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_24);
    v2 = local_28;
    a1->f0x138_32 = v2;
    return v2;
}

uint64_t sub_142333700(struct class_1461b96a0 *a1, uint128_t a2, uint128_t a3)
{
    return sub_142333710(a1, a2, a3);
}

uint64_t sub_142333710(struct class_1461b96a0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_14530dc70_0 *v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_14232d1c0(((struct s_140008a30_3 *)(&local_30)), a2, a3, a1->f0x13c_32);
    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    local_28 = local_30;
    return sub_142333750(v1, &local_28);
}

uint64_t sub_142333750(struct s_14530dc70_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_10;

    v1 = (void *)sub_14530dc70(a1);
    local_10 = *(uint64_u *)a2;
    return sub_142333780(v1, ((struct s_140395ba0_33 *)(&local_10)));
}

uint64_t sub_142333780(void *a1, struct s_142333780_1 *a2)
{
    struct class_146311fe0 *v1;
    float v2, v3, v7;
    struct s_14530e230_0 *v4, *v6;
    uint128_t v5;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_146311fe0 *)sub_14232b3d0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)((struct class_146311fe0 *)(v1))->sub_142a2a380() == 0) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(a2->f0x0_32);
    }
    if ((uint8_t)((struct class_146311fe0 *)(v1))->sub_142a2a400() == 0) {
        v3 = 0.0f;
    } else {
        v3 = a2->f0x4_f32;
    }
    v4 = (struct s_14530e230_0 *)v1->f0x70_64;
    local_58 = v1->f0x108_64;
    v5 = sub_142a2a480(v4, &local_58);
    local_68 = v1->f0x108_64;
    v6 = (struct s_14530e230_0 *)v1->f0x70_64;
    v7 = as_f32((uint32_t)sub_142a2a4b0(v6, &local_68)) * v3;
    *(float_u *)local_70 = v2 * as_f32((uint32_t)v5);
    *(float_u *)&local_70[4] = v7;
    v1 = (struct class_146311fe0 *)((struct class_146311fe0 *)(v1))->vf115(local_70, 0);
    return (uint64_t)v1;
}

void sub_142333850(struct s_142333850_0 *a1)
{
    if (a1->f0x40_64 != 0) {
        VCALL(a1, 21)(a1);
        a1->f0x40_64 = 0;
    }
    return;
}

struct s_14585e580_0 *sub_142333880(struct s_14530dc70_0 *a1)
{
    struct s_14585e580_0 *v1;

    v1 = (struct s_14585e580_0 *)sub_1457cf130(sub_14530dc70(a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_14050c330_0 *)(sub_14585e580(v1)));
    }
    return v1;
}

void *class_1461b9460__vf4(uint64_t a1, void *a2)
{
    sub_1423338d0(a2);
    return a2;
}

void sub_1423338d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867ea0;
    return;
}

void sub_1423338e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867f58;
    return;
}

int8_t class_1461b9460__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423338d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}
