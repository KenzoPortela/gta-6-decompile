#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_140b37f20(struct s_140b37f20_0 *a1, struct s_140b37f20_1 *a2, struct s_140b37f20_2 *a3)
{
    uint128_t v1, v4;
    void *v2;
    struct s_140b37f20_32 *v3;
    uint64_t local_50;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = VCALL(a1, 49)(a1);
    v2 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_50);
    if (local_50 != 0 && (a1->f0x194_8 & 0x20) != 0) {
        v3 = (struct s_140b37f20_32 *)sub_144f12500(a3->f0x9c_32);
        if (v3 != NULL) {
            v4 = insert128(v1, as_u32(f32_fma(-(a2->f0x470_f32 * a2->f0x474_f32 * *(float_u *)(a1->f0x8_64 + 92)), *(float_u *)&g_14abbef4c, as_f32((uint32_t)v1) - a1->f0x1cc_f32)), 0, 32);
            sub_140b38050(((struct s_140003340_34 *)(sub_144f124c0(((void *)(v3->f0x30_64)), 0))), v4);
        }
        a1->f0x1cc_32 = v1;
    }
    return;
}

float class_146706dd0::vf49()
{
    struct s_140b38020_32 *v1;

    v1 = (struct s_140b38020_32 *)this->f0x8_64;
    return sub_140b38040(v1->f0x58_32, v1->f0x5c_32, this->f0x40_32);
}

float sub_140b38040(float a1, float a2, float a3)
{
    return f32_max_x86(f32_fma(a3, a2, a1), 0.0f);
}

void sub_140b38050(struct s_140b38050_0 *a1, uint128_t a2)
{
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), 0x30bc7962, a2); return;
}
