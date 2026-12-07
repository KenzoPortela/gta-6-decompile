#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144423010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/physics/physics_144422fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t class_146605ab0::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1;
    struct s_144423010_32 *v2;
    struct s_144423010_33 *v3;
    struct s_1416f6a70_0 *v4;
    struct s_144423010_34 *v5;
    uint128_t v6;
    uint32_t v7;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x14_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144423010_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144423010_33 *)sub_144ef6110(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1416f6a70_0 *)sub_144f81f90(v3->f0x128_32);
        if (v4 != NULL) {
            sub_142cc3ee0(a2->f0x80_64);
            v5 = (struct s_144423010_34 *)sub_1416f6a70(v4, ((void *)(v1)));
            if (v5 != NULL) {
                v6 = v5->f0x18_32;
                v7 = as_f32((uint32_t)((v6 & 0x80000000) | 0x3f800000)) != as_f32(((uint32_t)sub_1424cf4d0(v5) & 0x80000000) | 0x3f800000);
                return v7;
            }
        }
    }
    return 0;
}
