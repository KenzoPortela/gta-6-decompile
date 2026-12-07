#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143796600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"

int8_t class_14650c8f0__vf5(uint64_t a1, struct s_143796600_1 *a2)
{
    uint32_t v1, v11;
    struct s_143796600_33 *v2;
    struct s_143796600_34 *v3;
    void *v4;
    uint64_t v5, v10, v12;
    uint8_t v6, v7;
    struct s_140a22d30_0 *v8;
    struct s_143796600_35 *v9;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_143796600_33 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        if ((v2->f0x23b_8 & 4) != 0) {
            return 1;
        }
        v3 = (struct s_143796600_34 *)sub_145001f10(v2, 0, 1);
        if (v3 != NULL) {
            if ((v2->f0xb79_8 & 8) != 0) {
                v4 = (void *)sub_1450021b0(v2->f0x688_64);
            } else {
                v4 = NULL;
            }
            if (v4 != v3) {
                v5 = sub_145405fa0(v4, v3->f0x9c_32);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    v6 = a2->f0x8_8;
    v7 = v6;
    v8 = *(ptr_u *)a2->f0x0_64;
    v9 = (struct s_143796600_35 *)sub_1411a1870(v8, v6);
    if (v9 != NULL && v9->f0x30_8 == 3) {
        v10 = sub_141349460(sub_140a22d30(v8, v6), v9, __noarg, __noarg);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
        v8 = *(ptr_u *)a2->f0x0_64;
        v7 = a2->f0x8_8;
    }
    v11 = *(uint32_u *)(sub_140a22d30(v8, v7) + 156);
    v12 = sub_140d48ad0(v11);
    return 2 - (uint8_t)v12;
}
