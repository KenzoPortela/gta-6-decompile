#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e96d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16ad0.h"
#include "americas/src/sub_story/game/scene/scene_1439b11f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"
#include "americas/src/sub_story/game/audio/audio_1458f7d90.h"

uint64_t class_146701b30::vf3(struct s_14003d350_40 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145e96d00_32 *v2;
    struct s_1439b11f0_0 *v3;
    uint32_t v4;
    uint64_t local_28;

    sub_141c16ad0(this, &local_28);
    if (local_28 == (uint64_t)a2) {
        this->sub_1458f7ed0(a3);
        this->f0x14d_8 = 0;
    }
    v1 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    if (local_28 == (uint64_t)a2) {
        if (this->f0x14a_8 == 1) {
            if (a3 == 0) {
                v2 = (struct s_145e96d00_32 *)sub_144eae890(a2->f0x110_32);
                if (v2 != NULL) {
                    v3 = (struct s_1439b11f0_0 *)sub_1450e1520(v2->f0x9c_32);
                    if (v3 != NULL) {
                        sub_1439b11f0(v3);
                    }
                }
            }
            this->f0x14a_8 = 0;
        }
        v1 = sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)this)) + 264)));
        this->f0x14c_8 = 0;
    }
    v4 = this->f0x144_32;
    if (v4 != -1) {
        v1 = sub_1456d02e0(v4);
        this->f0x144_32 = 0xffffffff;
    }
    return v1;
}
