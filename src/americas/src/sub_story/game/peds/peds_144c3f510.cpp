#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c3f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_1439964c0.h"
#include "americas/src/sub_story/game/audio/audio_144c3f050.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_146708a60::vf41(uint64_t a2, uint32_t a3)
{
    uint128_t v1;
    struct s_144c3f510_32 *v2;
    uint32_t local_14;

    if (a3 == 1) {
        if (((uint32_t)this->f0x88_64 & 0x20) == 0) {
            local_14 = 0;
            v1 = sub_140987f10(this);
            v2 = (struct s_144c3f510_32 *)this->f0x8_64;
            if ((uint8_t)sub_145467f40(v2->f0x44_32, ((struct s_145467f50_1 *)(v2->f0x48_64)), v1, &local_14) != 0) {
                sub_144c3f5e0(this, local_14);
            }
        }
    }
    return;
}

void class_146708a60::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c3f570_32 *v1;
    struct s_1439964c0_0 *v2;
    float v3;

    if (a3 != 8) {
        return;
    }
    v1 = (struct s_144c3f570_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_1439964c0_0 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1439964c0(v2, 0);
        }
    }
    if (*(uint8_t *)(this->f0x8_64 + 80) == 1) {
        v3 = this->f0x98_f32;
        if (v3 > 0.0f) {
            sub_144c3f5e0(this, v3); return;
        }
    }
    return;
}

uint64_t sub_144c3f5e0(struct class_146708a60 *a1, uint128_t a2)
{
    struct s_144c3f5e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144c3f5e0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v1 = (struct s_144c3f5e0_32 *)sub_144f12500(v2);
        if (v1 != NULL) {
            sub_1406cf5d0(v2, 0, 0.0, -2.0f, 0xbf800000);
            v1 = (struct s_144c3f5e0_32 *)sub_1406cf720(((struct class_14651e490 *)(v1)), a2, 0.0f, -1.0f, 0x40000000);
        }
    }
    return (uint64_t)v1;
}
