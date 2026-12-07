#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b82d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/scene/scene_142134ca0.h"
#include "americas/src/sub_story/game/task/ai_1449b83c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

struct s_140f1af60_33 *class_1466a7c90::vf138()
{
    struct s_1449b82d0_32 *v1;
    uint32_t v2, v4;
    struct s_1449b82d0_33 *v3;
    uint64_t v5;
    struct s_1449b82d0_35 *v6;
    int32_t v7;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449b82d0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1449b82d0_33 *)sub_144fe39f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x60_8 = v3->f0x60_8 & 0xfd;
        v5 = sub_144fe39f0(v1->f0x9c_32) + 96;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xf7;
        v4 = v1->f0x9c_32;
    }
    sub_14104a750(v4);
    sub_142134ca0(this, v1->f0x9c_32);
    v6 = (struct s_1449b82d0_35 *)sub_144e24670(v1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x14_32;
        if (v7 <= -1) {
            v6->f0x14_32 = (uint32_t)v7 & 0x7fffffff;
            if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 63);
            }
        }
    }
    this->f0xdc_8 = this->f0xdc_8 + 1;
    local_40 = (uint64_t)this;
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_1449b83c0;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}
