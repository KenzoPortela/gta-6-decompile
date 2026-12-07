#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145026160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_1450261f0.h"

int32_t sub_145026160(struct s_145026160_0 *a1, int32_t a2)
{
    struct s_145026160_32 *v1;
    struct s_145026160_33 *v2;
    uint64_t v3;
    struct s_144dacd30_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_145026160_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_145026160_33 *)v1->f0x170_64;
        if (v2 != NULL && (int32_t)v2->f0x1c4_32 > a2) {
            return sub_1450261f0(v2, (uint32_t)a2, 251);
        }
    }
    v3 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (v3 != (uint64_t)class_1462e6510__vf21) {
        v4 = (struct s_144dacd30_0 *)((fn_t)v3)(a1);
    } else {
        v4 = (struct s_144dacd30_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    }
    if (v4 != NULL) {
        return sub_144dacd30(v4, (uint32_t)a2);
    }
    return 0;
}
