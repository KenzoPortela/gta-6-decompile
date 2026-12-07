#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144428fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_144428f50.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146602b10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428fc0_32 *v1;
    uint32_t v2;
    struct s_144428fc0_33 *v3;
    struct s_140d154f0_0 *v4;
    struct s_14182f350_0 *v5;
    uint32_t local_c;

    v1 = (struct s_144428fc0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144428fc0_33 *)sub_144eaa5a0(v2);
    if (v3 == NULL) {
        v4 = (struct s_140d154f0_0 *)sub_144fa4a90(v2);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            sub_140d154f0(v4, &local_c);
            v5 = (struct s_14182f350_0 *)sub_140081790(local_c);
        }
    } else {
        v5 = (struct s_14182f350_0 *)v3->f0x28_64;
    }
    return sub_14182f350(v5, ((void *)(*(uint64_u *)&g_14ab56e38)));
}
