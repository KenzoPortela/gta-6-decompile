#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c764d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_1414084a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142127ad0.h"
#include "americas/src/sub_story/game/scene/scene_1439c1880.h"
#include "americas/src/sub_story/game/scene/scene_1439c18a0.h"
#include "americas/src/sub_story/game/scene/scene_1439c18c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

struct class_146703960 *sub_144c764d0(uint64_t a1)
{
    struct class_146703960 *v1;

    v1 = (struct class_146703960 *)sub_144f97130(216);
    ((struct class_146703960 *)(v1))->ctor(a1);
    ((struct class_146703960 *)(v1))->sub_144c766c0();
    return v1;
}

void class_146703960::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7428)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146703960::vf14()
{
    struct s_145103520_0 *v1;
    struct s_144c76550_33 *v2;
    void *v3;
    uint8_t local_1;

    v1 = (struct s_145103520_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        local_1 = 0;
        if ((uint8_t)sub_145103520(v1, &local_1, 0) == 0 && local_1 != 0) {
            return 5;
        }
    } else {
        if ((*(uint8_t *)(this->f0x8_64 + 156) & 0x10) == 0) {
            return 2;
        }
        v2 = (struct s_144c76550_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 != NULL) {
            v3 = (void *)sub_1450bcca0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1439c1880(v3, __noarg, __noarg, __noarg);
            }
        }
    }
    return 2;
}

uint64_t class_146703960::vf15()
{
    struct s_140241810_0 *v1;
    uint64_t v2;
    struct s_144c765d0_33 *v3;
    struct s_1439c18a0_0 *v4;
    uint8_t local_9;

    local_9 = 0;
    v1 = (struct s_140241810_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140241810(v1, &local_9) != 0) {
            v2 = 0;
        } else {
            v2 = (uint64_t)local_9 * 3 + 2;
        }
    } else {
        if ((*(uint8_t *)(this->f0x8_64 + 156) & 0x10) == 0) {
            return 0;
        }
        v3 = (struct s_144c765d0_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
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

void class_146703960::vf16()
{
    struct s_140629c60_0 *v1;
    struct s_144c76660_33 *v2;
    void *v3;

    v1 = (struct s_140629c60_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        sub_140629c60(v1); return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 156) & 0x10) != 0) {
        v2 = (struct s_144c76660_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 != NULL) {
            v3 = (void *)sub_1450bcca0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1439c18c0(v3); return;
            }
        }
    }
    return;
}

void class_146703960::sub_144c766c0()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 80);
    if (v1 != NULL) {
        this->f0xd0_64 = VCALL(v1, 1)(v1);
    }
    return;
}
