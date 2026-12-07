#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_143696e10.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071880.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t class_1464bd790::vf55()
{
    uint64_t v1, v5;
    struct s_1436a6d00_32 *v2;
    uint32_t v3;
    struct s_144db8640_0 *v4;
    uint64_t local_18;

    if ((this->f0x89_8 & 4) != 0) {
        v1 = 0;
    } else if (this->f0x982_8 == 0) {
        v1 = 0;
    } else if (this->f0x980_16 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1436a6d00_32 *)sub_145071880();
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_18, this->f0x980_16, this->f0x982_8);
        v3 = *(uint32_u *)&g_14a9b3f50;
        v4 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_18)));
        v5 = sub_1452d2920(v4, 0, 0.5f, v3);
        if ((uint8_t)v5 != 0) {
            v1 = (v5 & 0xffffffffffffff00) | 1;
        } else {
            v1 = sub_1452d2920(v4, 0, -0.5f, v3);
        }
    }
    return v1;
}
