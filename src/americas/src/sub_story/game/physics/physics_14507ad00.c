#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507ad00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1401bc100.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14507ad00(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5;
    void *v2, *v3;
    struct s_1401bc100_1 *v4;

    if (a3 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        v3 = *(ptr_u *)v2;
        *(uint128_u *)(a1 + v1) = *(uint128_u *)v2;
        v4 = *(ptr_u *)(v2 + 8);
        v5 = *(uint64_u *)(*(uint64_u *)v3 + 8);
        if (v5 == (uint64_t)sub_1401bc100) {
            sub_1401bc100(__noarg, v4, 1);
        } else {
            if (v5 == (uint64_t)sub_140004380) goto continue_b7;
            if (v5 != (uint64_t)sub_140ea86e0) {
                ((fn_t)v5)(v3, v4, 1);
            } else {
                sub_14503e5b0(v4);
            }
        }
    continue_b7:
        v1 = v1 + 16;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
