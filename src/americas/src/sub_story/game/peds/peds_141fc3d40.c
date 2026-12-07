#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

int32_t sub_141fc3d40(struct s_141fc3d40_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v12;
    struct s_141fc3d40_33 *v3;
    struct s_141fc3d40_34 *v4;
    int32_t v5;
    void *v6;
    uint64_t v7, v11;
    struct s_141fc3d40_35 *v8;
    struct s_141fc3d40_36 *v9;
    struct s_141fc3d40_37 *v10;
    struct s_141fc3d40_32 *v13;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            return 0;
        }
        v2 = a1->f0x9c_32;
        v3 = (struct s_141fc3d40_33 *)sub_144ec8c40(v2);
        if (v3 != NULL) {
            if (v3->f0xac_f32 > 0.99f) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
        }
        v4 = (struct s_141fc3d40_34 *)sub_144e4f2e0(v2);
        if (v4 == NULL) {
            return 0;
        }
        v5 = v4->f0x114_32;
        if (v5 < 1) {
            return 0;
        }
        v6 = (void *)v4->f0x118_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + (v7 << 3));
            if (v8 == NULL) goto continue_b19;
            v9 = (struct s_141fc3d40_36 *)v8->f0x48_64;
            if (v9 == NULL || v9->f0x30_8 != 4) goto continue_b19;
            v10 = (struct s_141fc3d40_37 *)sub_1454b9f30(v9->f0x9c_32);
            if (v10 == NULL) goto continue_b19;
            if ((uint8_t)sub_1401e8110(v10->f0x20_32, v10->f0x30_64, 0x3d29bd40) != 0) {
                return 1;
            }
        continue_b19:
            v7 = v7 + 1;
        } while ((uint64_t)v5 != v7);
        return 0;
    }
    v11 = sub_140081770(a1, 0.0f);
    v12 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 != 0) {
        return v12;
    }
    if ((uint8_t)sub_14062d8c0(a1, 0.0f) != 0) {
        return v12;
    }
    if (sub_1402eb370(a1, 0) != 0) {
        return v12;
    }
    v13 = (struct s_141fc3d40_32 *)sub_144f68b80(a1->f0x9c_32);
    if (v13 != NULL && (v13->f0xcc8d_8 & 2) != 0) {
        return v12;
    }
    return 0;
}
