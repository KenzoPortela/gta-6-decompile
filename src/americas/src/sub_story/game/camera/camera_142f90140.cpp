#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f90140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d180.h"
#include "americas/src/sub_story/game/camera/camera_142fafe90.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void class_1463b5c60::vf55()
{
    struct s_14151d180_0 *v1;
    struct s_1451ba480_0 *v2;
    struct s_14151d180_1 *v3;
    struct s_1413b7360_1 *v4;
    struct s_142f90140_32 *v5;
    struct s_1413b7360_0 *v6;

    sub_142fafe90(this);
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf55();
    v1 = (struct s_14151d180_0 *)this->f0x2a70_64;
    if (v1 != NULL) {
        v2 = (struct s_1451ba480_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if ((this->f0x10_8 & 1) != 0) {
            v3 = (struct s_14151d180_1 *)this->f0x28_64;
        } else {
            v3 = (struct s_14151d180_1 *)sub_14134d000(this);
        }
        sub_14151d180(v1, v3, v2);
    }
    if ((this->f0x10_8 & 1) != 0 && (this->f0x2943_8 & 4) == 0 && (this->f0x2940_8 & 8) == 0) {
        v4 = (struct s_1413b7360_1 *)this->vt->vf10(this);
        v5 = (struct s_142f90140_32 *)sub_14134d000(this);
        if (((v5 == NULL) | (v4 == NULL)) == 0) {
            v6 = (struct s_1413b7360_0 *)sub_1450bb780(v5->f0x9c_32);
            if (v6 != NULL) {
                sub_1413b7360(v6, v4, 0, 0xdd2bc8b7); return;
            }
        }
    }
    return;
}
