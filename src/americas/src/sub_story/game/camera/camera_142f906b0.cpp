#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f906b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"

int8_t class_1463b5c60::vf73()
{
    struct s_142f906b0_32 *v1;
    float v2;
    struct s_1412eaae0_0 *v3;
    struct s_142f906b0_33 *v4;
    struct s_142f906b0_34 *v5;

    v1 = (struct s_142f906b0_32 *)sub_142f91360(((void *)(this->f0x2298_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x3b4_f32;
    if (!(v2 >= 0.0f)) {
        return 0;
    }
    v3 = (struct s_1412eaae0_0 *)this->f0x80_64;
    v4 = (struct s_142f906b0_33 *)sub_1412eaae0(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_1412f1570(v4) != 0 && (v4->f0xd0_32 & 0x1fc0000) == 0x80000) {
            v5 = (struct s_142f906b0_34 *)sub_141fed240(v3);
            if (v2 > v5->f0x48_f32) {
                return 1;
            }
        }
    }
    return 0;
}
