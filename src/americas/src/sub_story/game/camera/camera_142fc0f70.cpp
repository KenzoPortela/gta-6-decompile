#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fc0f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/camera/camera_142f8fbb0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"

uint64_t class_1463b5390::vf46(uint64_t a2)
{
    struct s_142fc0f70_32 *v1;
    uint8_t v2, v3, v5;
    struct s_141728a50_0 *v4;
    struct s_144fe47a0_0 *v6;

    if ((this->f0x10_8 & 1) == 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
    }
    v1 = (struct s_142fc0f70_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
    }
    if (v1->f0x30_8 != 3) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
    }
    v2 = this->f0x2970_8;
    v3 = v2;
    if ((v2 & 1) == 0) {
        v4 = (struct s_141728a50_0 *)sub_144e63d10(v1->f0x9c_32);
        a2 = (uint32_t)a2;
        if (v4 != NULL) {
            sub_141728a50(v4);
            v5 = this->f0x2970_8 | 1;
            this->f0x2970_8 = v5;
            v3 = v5;
        }
    }
    if ((v3 & 4) != 0) {
        return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
    }
    v6 = (struct s_144fe47a0_0 *)sub_14134d000(this);
    if (v6 != NULL) {
        if ((uint8_t)sub_14003dfb0(v1, v6) != 0) {
            sub_142b4ceb0(v1->f0x30_8, v1->f0x9c_32, v6);
        }
    }
    this->f0x2970_8 = this->f0x2970_8 | 4;
    a2 = (uint32_t)a2;
    return ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf46(a2);
}
