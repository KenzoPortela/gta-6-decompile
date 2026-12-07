#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d29470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t class_1463c30a0::class_1463c2550__vf31_off1()
{
    struct s_145d29470_34 *v1;
    struct s_145d29470_32 *v2;
    uint32_t v3, v5;
    struct s_145d29470_33 *v4;

    v1 = (struct s_145d29470_34 *)((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    v2 = (struct s_145d29470_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_145d29470_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL || this->f0x830_64 != v4->f0x1610_64) {
        v5 = v3;
    } else {
        sub_14004f4b0(v4);
        v5 = v2->f0x9c_32;
    }
    v1 = (struct s_145d29470_34 *)sub_144e63d10(v5);
    if (v1 != NULL) {
        v1->f0x8c0_32 = 0xbf800000;
    }
    return (uint64_t)v1;
}
