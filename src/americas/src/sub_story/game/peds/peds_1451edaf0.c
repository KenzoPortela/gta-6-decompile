#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451edaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae10.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451edca0.h"

int32_t sub_1451edaf0(struct s_1451edaf0_0 *a1, struct s_1451edaf0_1 *a2, struct s_144e4ae10_1 *a3, struct s_1451edaf0_3 *a4, uint64_t a5)
{
    struct s_1451edaf0_35 *v1;
    uint32_t v2;
    struct s_1451edaf0_32 *v3;
    struct s_1451edaf0_33 *v4;
    struct s_1451edaf0_34 *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_140330b10_0 *v8;

    v1 = (struct s_1451edaf0_35 *)a5;
    if ((int32_t)(a1->f0x4ac_32 << 28) > 1073741823) {
        return 0;
    }
    v2 = a4->f0x9c_32;
    v3 = (struct s_1451edaf0_32 *)sub_144fa1860(v2);
    if (v3 != NULL && (v3->f0xe40_8 & 1) != 0) {
        return 0;
    }
    v4 = (struct s_1451edaf0_33 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1451edaf0_34 *)sub_144e589b0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((v4->f0x12_8 & 0x20) != 0) {
        return 0;
    }
    if ((v4->f0x39_8 & 2) != 0) {
        return 0;
    }
    if (v1 == NULL) {
        v6 = v2;
    } else if (v1->f0x30_8 != 4) {
        v6 = v2;
    } else if ((uint8_t)sub_144eaa590(v1->f0x9c_32) != 0) {
        if (v5->f0x30_8 != 2) {
            return 0;
        }
        if ((uint8_t)sub_1403311a0(v5->f0x20_64, v5->f0xfa_8) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e68080(v5) == 0) {
            return 0;
        }
        if ((uint32_t)sub_144ebf770(v5->f0x9c_32, 0) != 0) {
            return 0;
        }
        v6 = 0;
    } else {
        v6 = v2;
    }
    v7 = v5->f0x30_8;
    if (v7 != 2) {
        if ((uint8_t)sub_1451edca0(v5, a4) != 0) {
            return 0;
        }
        if (v7 != 3) {
            return (v6 & 0xffffffffffffff00) | (((void *)v5 != v1) | (a2->f0x156_8 != 1));
        }
        if ((uint8_t)sub_144da28f0(a4->f0x9c_32) != 0) {
            v8 = (struct s_140330b10_0 *)sub_144f59270(a1);
            if ((uint8_t)sub_140330b10(v8) != 0) {
                if ((uint8_t)sub_140331850(v8, a3) == 0) {
                    return 0;
                }
            }
        }
    } else if ((uint8_t)sub_1403311a0(v5->f0x20_64, v5->f0xfa_8) == 0) {
        if ((uint8_t)sub_1451edca0(v5, a4) != 0) {
            return 0;
        }
    }
    return (v6 & 0xffffffffffffff00) | (((void *)v5 != v1) | (a2->f0x156_8 != 1));
}
