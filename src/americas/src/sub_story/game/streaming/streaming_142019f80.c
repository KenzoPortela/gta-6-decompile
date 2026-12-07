#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142019f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f991c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

void sub_142019f80(struct class_1463fc300 *a1)
{
    uint32_t v1, v4, v7, v9;
    struct s_142019f80_32 *v2;
    uint8_t v3;
    struct s_142019f80_33 *v5;
    struct s_142019f80_34 *v6;
    struct s_142019f80_35 *v8;
    struct s_142019f80_36 *v10;

    v1 = a1->f0xd0_32;
    if ((uint8_t)sub_1454167c0(v1, a1->f0x6a0_32, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_14534e130(v1, a1->f0x748_64, 0) != 0) {
        return;
    }
    v2 = (struct s_142019f80_32 *)a1->f0x4c8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = a1->f0x5b0_32;
        if (v4 >= v2->f0x10_16) {
            v3 = 0;
        } else {
            v5 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v4 << 3));
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = (v5->f0xb_8 & 2) >> 1;
            }
        }
    }
    v6 = (struct s_142019f80_34 *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = v6->f0x9c_32;
        v8 = (struct s_142019f80_35 *)sub_144f991c0(v7);
        if (v8 != NULL) {
            if ((v8->f0x4_32 | v8->f0x0_32) != 0) {
                v9 = v7;
                goto L_b12;
            }
            if (v8->f0x8_32 == 0) {
                return;
            }
            v9 = v7;
            goto L_b12;
        }
    }
    if (v3 == 0) {
        return;
    }
    v9 = v6->f0x9c_32;
L_b12:
    v10 = (struct s_142019f80_36 *)sub_144fa1860(v9);
    if (v10 != NULL) {
        v10->f0xe64_8 = v10->f0xe64_8 | 1;
    }
    return;
}
