#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c76380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/renderer/renderer_141567a50.h"
#include "americas/src/sub_story/game/frontend/frontend_142127ad0.h"
#include "americas/src/sub_story/game/scene/scene_1439c1880.h"
#include "americas/src/sub_story/game/scene/scene_1439c18a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

struct class_146703af0 *sub_144c76380(uint64_t a1)
{
    struct class_146703af0 *v1;

    v1 = (struct class_146703af0 *)sub_144f97130(208);
    ((struct class_146703af0 *)(v1))->ctor(a1);
    ((struct class_146703af0 *)(v1))->sub_144c764a0();
    return v1;
}

void class_146703af0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7488)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146703af0::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x101008;
    return;
}

uint64_t class_146703af0::vf15()
{
    struct s_140241810_0 *v1;
    uint64_t v2;
    struct s_144c76410_33 *v3;
    struct s_1439c18a0_0 *v4;
    uint8_t local_9;

    local_9 = 0;
    v1 = (struct s_140241810_0 *)this->f0xc8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140241810(v1, &local_9) != 0) {
            v2 = 0;
        } else {
            v2 = (uint64_t)local_9 * 3 + 2;
        }
    } else {
        if ((*(uint8_t *)(this->f0x8_64 + 120) & 0x10) == 0) {
            return 0;
        }
        v3 = (struct s_144c76410_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1439c18a0_0 *)sub_1450bcca0(v3->f0x9c_32);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                sub_1439c1880(v4, __noarg, __noarg, __noarg);
                v2 = (uint32_t)((uint8_t)sub_1439c18a0(v4) ^ 1) << 1;
            }
        }
    }
    return v2;
}

void class_146703af0::sub_144c764a0()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 112);
    if (v1 != NULL) {
        this->f0xc8_64 = VCALL(v1, 1)(v1);
    }
    return;
}
