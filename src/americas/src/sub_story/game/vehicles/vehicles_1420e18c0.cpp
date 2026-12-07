#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e18c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452da4e0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t class_146617b50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e18c0_32 *v1;
    uint32_t v2;
    struct s_1420e18c0_33 *v3;
    void *v4;
    struct s_1420e18c0_34 *v5;
    uint64_t v6;
    struct s_1420e18c0_35 *v7;
    struct s_1420e18c0_36 *v8;

    v1 = (struct s_1420e18c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b7:
        return v2;
    }
    v3 = (struct s_1420e18c0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)((void *)v3)) + 6016;
    if ((uint8_t)sub_1404e9140(((struct s_1404c2bb0_0 *)(v4)), this->f0x14_8) == 0) {
        if (this->f0x16_8 != 1) {
            return 0;
        }
        if ((uint8_t)sub_1452da4e0(((struct s_1404c2bb0_0 *)(v4))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1450903f0(v3->f0x17b8_32) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1404e9200(v3->f0x17b4_32) != 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (this->f0x15_8 != 1) {
        return v2;
    }
    v5 = (struct s_1420e18c0_34 *)sub_145311f50(v1->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)(sub_1452cd160(v5, (uint32_t)(int16_t)v5->f0x2d4_16)));
    if (v6 == 0) {
        return 0;
    }
    v7 = ((struct s_140006c10_32 *)(*(ptr_u *)v6));
    if (v7 != NULL) {
        v8 = (struct s_1420e18c0_36 *)sub_144ed0b20(v7->f0xc_32);
        if (v8 != NULL && (v8->f0x215_8 & 2) != 0) {
            if ((int32_t)v8->f0x208_32 < 3) goto L_b7;
        }
    }
    return 0;
}
