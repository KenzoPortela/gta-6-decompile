#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3c010.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/scene/scene_141db1b50.h"
#include "americas/src/sub_story/game/text/text_14214a090.h"
#include "americas/src/sub_story/game/physics/physics_1448bcda0.h"
#include "americas/src/sub_story/game/audio/audio_144c3bf40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146716780::vf13()
{
    struct s_144c3c010_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144c3c010_32 *)this->f0x88_64;
    if (((uint32_t)(uint64_t)v1 & 0x28) != 8) {
        if (((uint8_t)(uint64_t)v1 & 0x20) != 0) {
            v2 = this->f0x98_32;
            if (v2 != 0) {
                return ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dd0))->sub_144c3c0c0(v2);
            }
        }
    } else {
        this->f0x98_32 = 0;
        v1 = (struct s_144c3c010_32 *)this->f0x8_64;
        v3 = v1->f0x38_32;
        if (v3 != 0) {
            v1 = (struct s_144c3c010_32 *)sub_144c3c080(((struct class_1463ce780 *)(*(uint64_u *)&g_14ab83dd0)), v3);
            this->f0x98_32 = (uint32_t)(uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144c3c080(struct class_1463ce780 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = a1->vt->vf3(a1);
    a1->f0xc_32 = v1;
    a1->f0x10_32 = a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
    return v1;
}

uint64_t class_146709eb0::sub_144c3c0c0(uint32_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    if (this->f0x8_32 == a2) {
        this->f0x14_8 = 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)))));
}

struct class_1467165f0 *sub_144c3c100(uint64_t a1)
{
    struct class_1467165f0 *v1;

    v1 = (struct class_1467165f0 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467165f0_vtbl *)((void *)&g_1467165f0));
    v1->f0x98_32 = 0;
    return v1;
}

struct class_1467165f0 *sub_144c3c140(uint64_t a1, void *a2)
{
    struct class_1467165f0 *v1;

    v1 = ((struct class_1467165f0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467165f0_vtbl *)((void *)&g_1467165f0));
    v1->f0x98_32 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

void class_1467165f0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8b48)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_1467165f0::vf13()
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144c3c1c0_32 *v3;

    v1 = this->f0x88_64;
    if (((uint32_t)v1 & 0x28) != 8) {
        if (((uint8_t)v1 & 0x20) != 0) {
            v2 = this->f0x98_32;
            if (v2 != 0) {
                return ((struct class_146709eb0 *)(*(uint64_u *)&g_14ab83dc0))->sub_144c3c0c0(v2);
            }
        }
    } else {
        this->f0x98_32 = 0;
        v3 = (struct s_144c3c1c0_32 *)this->f0x8_64;
        v4 = v3->f0x38_32;
        if (v4 != 0) {
            v1 = sub_144c3c230(((struct class_1463ce760 *)(*(uint64_u *)&g_14ab83dc0)), v4, v3->f0x3c_32);
            this->f0x98_32 = v1;
        }
    }
    return v1;
}

int32_t sub_144c3c230(struct class_1463ce760 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44350)));
    v1 = a1->vt->vf3(a1);
    a1->f0xc_32 = v1;
    a1->f0x10_32 = a2;
    a1->f0x18_32 = a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44350)));
    return v1;
}
