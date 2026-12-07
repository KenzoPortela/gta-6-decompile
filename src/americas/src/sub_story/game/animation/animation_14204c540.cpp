#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14204c540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int32_t class_1465edca0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204c540_32 *v1;
    struct s_140a875d0_0 *v2;
    uint64_t v3;
    struct s_14204c540_33 *v4;
    struct s_14204c540_34 *v5;
    uint32_t v6;
    struct s_14204c540_35 *v7;

    v1 = (struct s_14204c540_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140a875d0_0 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144feb630(v2, 0)));
    v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v5 = (struct s_14204c540_34 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), (uint16_t)v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint32_t)sub_140a875d0(v2);
    if (v6 < v5->f0x78_16) {
        v7 = ((struct s_1401a3360_32 *)(*(ptr_u *)(v5->f0x70_64 + ((uint64_t)v6 << 3))));
        if (v7 != NULL) {
            if ((~v7->f0x8_32 & this->f0x14_32) == 0) {
                return (uint32_t)((~v7->f0xc_32 & this->f0x18_32) == 0);
            }
        }
    }
    return 0;
}
