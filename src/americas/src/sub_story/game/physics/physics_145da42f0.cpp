#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145da42f0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/scene/scene_14142e670.h"
#include "americas/src/sub_story/game/network/network_1416e9b70.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33730.h"

int32_t class_14652df90::vf12(uint64_t a2, struct s_14003d350_38 *a3)
{
    uint64_t rbx;
    struct s_145da42f0_32 *v1;
    uint32_t v2, v4;
    struct s_145da42f0_33 *v3;

    if (a3 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_145da42f0_32 *)sub_141a07f60(((struct s_1405e53a0_0 *)(this)), a3);
    if (v1 != NULL) {
        v2 = v1->f0x90_32;
        v3 = (struct s_145da42f0_33 *)sub_14142e670(((struct s_1405e53a0_0 *)(this)), v1->f0x1b8_32);
        v4 = (rbx & 0xffffffffffffff00) | 1;
        if (v2 >= v3->f0x8_16 || (uint64_t)v2 * 240 + v3->f0x0_64 != a2) {
            return v4;
        }
        sub_141a33730(((struct s_1408491a0_0 *)(this)), a3, 0);
        return v4;
    }
    return 0;
}
