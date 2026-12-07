#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/scene/scene_140345e10.h"
#include "americas/src/sub_story/game/scene/scene_140345f70.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct class_1461d8610 *class_1461d8610::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d8610_vtbl *)((void *)&g_1461d8610));
    this->f0x30_64 = 0xffffffffffffffff;
    this->f0x38_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x3c_64 = 0;
    this->f0x44_8 = 0;
    return this;
}

struct class_1461d8610 *class_1461d8610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

float class_1461d8610::vf2(struct s_14003aff0_32 *a2)
{
    uint32_t v1;

    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v1 = a2->f0x20_32;
    this->f0x38_32 = v1;
    return as_f32(v1);
}

struct s_142457710_16 *class_1461d8610::vf4(struct s_142457710_1 *a2)
{
    struct s_142457710_16 *v1;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 61, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_142457710_16 *)a2->f0x0_64;
    }
    this->f0x30_32 = v1->f0x5_32;
    this->f0x3c_32 = v1->f0x11_32;
    this->f0x38_32 = v1->f0x9_32;
    return v1;
}

int32_t class_1461d8610::vf6(struct s_140001550_33 *a2)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_142457760_32 *v3;
    bool v4;
    uint128_t v5;
    uint32_t local_4c;
    uint128_t local_48;

    if (this->f0x38_f32 > 0.0f) {
        v1 = this->f0x30_32;
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v1)), &local_4c);
        v3 = (struct s_142457760_32 *)sub_144dd3550(v2, local_4c, 170);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (v3->f0x4_32 & 3) == 1;
        this->f0x44_8 = v4;
        if (v4 ^ (this->f0x3c_32 == 0)) {
            v5 = this->f0x38_32;
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 32);
            this->f0x34_32 = (uint32_t)sub_140345e10(this->f0x30_32, &local_48, v5, 0.0);
            this->f0x40_32 = *(uint32_u *)&g_14abbef40;
            a2->f0x4_32 = this->f0x3c_32;
            return 1;
        }
    }
    return 0;
}

int32_t class_1461d8610::vf7()
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_140345f70_1 *v3;
    uint64_t v4;
    uint128_t local_228;
    uint8_t local_218[36];

    if (this->f0x44_8 == 1 && *(uint32_u *)&g_14abbef40 < this->f0x3c_32 + this->f0x40_32) {
        if (this->f0x38_f32 > 0.0f) {
            v1 = this->f0x30_32;
            v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v1)), local_218);
            v3 = (struct s_140345f70_1 *)sub_144dd3550(v2, *(uint32_u *)local_218, 170);
            local_228 = *(uint128_t *)(((char *)((void *)this)) + 32);
            sub_140345f70(((struct s_140345f70_0 *)(local_218)), v3, &local_228);
            *(uint32_u *)&local_218[32] = this->f0x38_32;
            v4 = sub_1403460b0(((char *)((void *)this)) + 52, ((struct s_1403460b0_1 *)(local_218)));
            return v4;
        }
    }
    return 0;
}

uint64_t class_1461d8610::vf8()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x34_32;
    if (v1 == -1) {
        v2 = v1;
    } else {
        if (this->f0x44_8 != 1) {
            v2 = v1;
        } else {
            v2 = sub_1410e06e0(v1);
        }
        this->f0x34_32 = 0xffffffff;
    }
    return v2;
}

void class_1461d8610::dtor()
{
    uint32_t v1;

    this->vt = ((struct class_1461d8610_vtbl *)((void *)&g_1461d8610));
    if (this->f0x44_8 == 1) {
        v1 = this->f0x34_32;
        if (v1 != -1) {
            sub_1410e06e0(v1); return;
        }
    }
    return;
}
