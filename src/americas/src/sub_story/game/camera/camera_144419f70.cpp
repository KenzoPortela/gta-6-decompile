#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144419f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/camera/camera_144419ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14660a1f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144419f70_32 *v1;
    struct s_144fa4cb0_1 *v2;
    struct s_144419f70_33 *v3;
    uint32_t v4;
    struct s_144419f70_34 *v5;
    struct s_142f80350_1 *v6;
    uint32_t local_1c;

    v1 = (struct s_144419f70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fa4cb0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144edc5f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v3 = (struct s_144419f70_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x78_32;
    if (v4 != 0) {
        v5 = ((struct s_141b3d080_38 *)(*(ptr_u *)&g_14ab7f650));
        v6 = (struct s_142f80350_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x1d8_64)), v5->f0x1e0_16, v4);
        if (v6 != NULL) {
            sub_142f80350(&local_1c, v6, v1);
            return ((uint64_t)&local_1c & 0xffffffffffffff00) | (uint8_t)(local_1c != 0);
        }
    }
    return 0;
}
