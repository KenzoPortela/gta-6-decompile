#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142109b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_142109b80(struct class_14665a4f0 *a1)
{
    struct s_142109b80_32 *v1;
    struct s_142109b80_33 *v2;
    struct s_142109b80_34 *v3;
    struct s_142109b80_35 *v4;
    struct s_142109b80_36 *v5;
    uint64_t v6;
    void *v7;
    uint8_t v8;

    v1 = (struct s_142109b80_32 *)a1->f0x10_64;
    v2 = (struct s_142109b80_33 *)sub_1452da260(v1);
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        if ((uint8_t)sub_1400825f0(v1) != 0) {
            v3 = (struct s_142109b80_34 *)sub_144e63d10(v1->f0x9c_32);
            if ((v3->f0xb79_8 & 8) != 0) {
                v4 = (struct s_142109b80_35 *)sub_1450021b0(v3->f0x688_64);
                if (v4 != NULL) {
                    v5 = (struct s_142109b80_36 *)sub_144dd1230(v4->f0x9c_32);
                    if (v4->f0x30_8 == 2 && v5 != NULL && (uint8_t)(v4->f0xfa_8 - 9) <= 2 && (v5->f0x10_8 & 1) != 0) {
                        if ((uint8_t)sub_140a3a8f0(v1) == 0) {
                            v6 = a1->f0x9f8_64;
                            if (((v2 == NULL) | (uint8_t)(((uint32_t)v6 & 2) >> 1)) != 0) {
                                return;
                            }
                            v2->f0x15b0_32 = 0;
                            a1->f0x9f8_64 = v6 | 2;
                            return;
                        }
                    }
                }
            }
        }
    }
    if ((a1->f0x9f8_8 & 2) != 0) {
        sub_142786200(v1);
        a1->f0x9f8_8 = a1->f0x9f8_8 & 0xfd;
    }
    if (v2 == NULL) {
        return;
    }
    v7 = (void *)v2 + 4256;
    v8 = v2->f0x15d4_32;
    if ((v8 & 1) != 0) {
        if ((uint32_t)sub_1404cbce0(v7) == 1) {
            if (a1->f0x80c_f32 >= 10.0f) {
                v2->f0x15b0_32 = 2;
                return;
            }
        }
    }
    if ((v8 & 2) == 0) {
        return;
    }
    if ((uint32_t)sub_1404cbce0(v7) == 1) {
        return;
    }
    if ((uint8_t)sub_144f47310(v1->f0x9c_32, 0) == 0) {
        return;
    }
    v2->f0x15b0_32 = 1;
    return;
}
