#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140623310.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/control/control_14139b7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/scene/scene_142a4a4c0.h"
#include "americas/src/sub_story/game/animation/animation_142a526b0.h"
#include "americas/src/sub_story/game/animation/animation_142a52750.h"

void sub_140623310(struct s_140623310_0 *a1, struct s_140623310_1 *a2, struct s_142a4a6b0_1 *a3)
{
    uint8_t v1, v9, v10, v12;
    uint32_t v2, v3, v6, v7;
    struct s_140623310_32 *v4;
    struct s_140623310_1 *v5;
    struct s_142a4a5e0_3 *v8, *v11;

    v1 = a1->f0x114_16;
    v2 = a1->f0x100_32;
    v3 = a2->f0x28_32;
    a2->f0x28_32 = v2;
    if (v3 != v2) {
        v4 = (struct s_140623310_32 *)a1->f0xe0_64;
        if (v4 == NULL) {
            a2->f0x4c_8 = a2->f0x4c_8 & 0xf7;
            v5 = a2;
            v6 = 0;
        } else {
            if ((uint8_t)sub_14139b7c0(v4) == 0) {
                sub_142a4a5e0(a2, a3, v2, v4, "blip", 5, 3, 0);
            }
            v7 = v4->f0x54_32;
            v8 = (struct s_142a4a5e0_3 *)sub_141cc3750(v7);
            v9 = 1;
            if (v8 == NULL) {
                v10 = 1;
                v6 = 0;
            } else {
                v11 = (struct s_142a4a5e0_3 *)sub_14139b7c0(v8);
                if ((uint8_t)(uint64_t)v11 == 0) {
                    sub_142a4a5e0(a2, a3, v7, v8, "bg", 4, 4, 0);
                    v10 = 0;
                    v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                } else {
                    v10 = 1;
                    v6 = 0;
                }
            }
            v12 = (a2->f0x4c_8 & 0xf7) | ((v4->f0x60_8 >> 3) & 8);
            a2->f0x4c_8 = v12;
            if (v10 == 0) {
                sub_142a52750(a2, (v1 >> 2) & v9); return;
            }
            v5 = (struct s_140623310_1 *)((__clobbered_rdx & 0xffffffffffffff00) | v12);
        }
        sub_14052faa0(a2, ((uint64_t)v5 & 0xffffffffffff0000) | 4);
        v9 = v6;
    } else if ((v1 & 4) == 0) {
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_142a526b0(a2->f0x0_32, a2->f0x8_64);
    }
    sub_142a52750(a2, (v1 >> 2) & v9); return;
}
