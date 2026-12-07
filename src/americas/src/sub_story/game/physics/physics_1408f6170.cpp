#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f6170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/scene/scene_144350eb0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452a14f0.h"
#include "americas/src/sub_story/game/animation/animation_1453589d0.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"
#include "americas/src/sub_story/game/scene/scene_14537c440.h"

int8_t class_1467236a0::sub_1408f6170(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6)
{
    struct s_1408f6170_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1408f6170_32 *)a5;
    v2 = a6;
    v3 = sub_145028490(((struct s_14016dc20_32 *)(this->f0x430_64)));
    if (__builtin_expect(!!(a4 > 0.0f), 0)) {
        if ((uint8_t)v3 == 0) {
            this->sub_140acbc80(((char *)((void *)this)) + 1072, 0);
        } else if (v2 == 0) {
            sub_1450283f0(((char *)((void *)this)) + 1072, a3, a2);
            return a4 > 0.0f;
        }
        sub_140acbb80(((char *)((void *)this)) + 1072, ((struct s_140005030_32 *)(v1)));
        sub_1408f6350(((char *)((void *)this)) + 1072, v1->f0x0_64);
        sub_1408f6230(((char *)((void *)this)) + 1072);
        sub_1450283f0(((char *)((void *)this)) + 1072, a3, a2);
        return a4 > 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        this->sub_1408f6520();
    }
    return a4 > 0.0f;
}

void sub_1408f6230(void *a1)
{
    sub_1408f6240(a1); return;
}

void sub_1408f6240(void *a1)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_1408f6280(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400))))))); return;
}

void sub_1408f6280(struct s_1440ab850_0 *a1)
{
    sub_1408f6290(a1); return;
}

void sub_1408f6290(struct s_1440ab850_0 *a1)
{
    uint32_t local_14;

    sub_1408f62c0(&local_14, 1);
    sub_1408f62e0(a1, local_14); return;
}

void sub_1408f62c0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (a2 != 1 ? (uint32_t)0 : 0xdc75d8d3) : 0x34a62356;
    return;
}

uint64_t sub_1408f62e0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_34;
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[8] = (void *)sub_144350eb0;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    local_34 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14016cf50(a1, 0xbd0f712e, ((uint64_t)(&local_34)), ((uint64_t)(sub_144348e90)), ((uint64_t)(local_20)), 0xff06455f, 0xff06455f);
}

void sub_1408f6350(void *a1, uint64_t a2)
{
    uint8_t local_18[8];

    *(uint64_u *)local_18 = a2;
    sub_1408f6410(((struct s_140005030_32 *)(local_18)), 0xffffffff);
    sub_1408f6390(a1, *(uint32_u *)local_18);
    sub_1408f63d0(a1, *(uint32_u *)&local_18[4]); return;
}

void sub_1408f6390(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_140171080(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2); return;
}

void sub_1408f63d0(void *a1, uint32_t a2)
{
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)a1))) == 0) {
        return;
    }
    sub_1401710e0(((struct s_1400525e0_35 *)(sub_1452a14f0(((void *)(*(uint64_u *)(*(uint64_u *)a1 + 400)))))), a2); return;
}

void sub_1408f6410(struct s_1408f6410_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (uint32_t)sub_1401b4170(a1->f0x0_32, a1->f0x4_32);
    if (v1 == -1) {
        v2 = 1;
    } else {
        v3 = v1 + a2;
        if (v3 == 0) {
            v2 = 1;
        } else if (v3 > (uint32_t)sub_1408f6500()) {
            v2 = 1;
        } else {
            v2 = v3;
        }
    }
    local_28 = 0xb2dc7bd0;
    local_24 = 0x4ba50c4a;
    sub_1408f6480(&local_24, &local_28, v2);
    a1->f0x0_32 = local_24;
    a1->f0x4_32 = local_28;
    return;
}

void sub_1408f6480(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_1408f6480_32 *v3;

    if (__builtin_expect(!!(a3 - 1 >= (uint32_t)sub_1408f6500()), 0)) {
        *(uint32_u *)a1 = 0x4ba50c4a;
        v1 = 0xb2dc7bd0;
    } else {
        v2 = sub_1408f64f0(a3);
        v3 = (struct s_1408f6480_32 *)sub_14537c440();
        v4 = v3->f0x5c_32;
        v5 = (uint32_t)v2 % v4;
        *(uint32_u *)a1 = *(uint32_u *)(v3->f0x20_64 + ((uint64_t)((uint32_t)v2 / v4) << 2));
        v1 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_14537c440())) + 56) + (v5 << 2));
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_1408f64f0(uint64_t a1)
{
    return a1 - 1;
}

int32_t sub_1408f6500(void)
{
    struct s_1408f6500_32 *v1;

    v1 = (struct s_1408f6500_32 *)sub_14537c440();
    return v1->f0x40_16 * (uint32_t)v1->f0x28_16;
}

void class_1467236a0::sub_1408f6520()
{
    sub_1453589d0(((char *)((void *)this)) + 1072);
    sub_145358a00(((struct s_1400716e0_0 *)(this->f0x420_64)), (uint64_t)this->f0x5cc_32 | 0x2deefadd00000000, 2); return;
}
