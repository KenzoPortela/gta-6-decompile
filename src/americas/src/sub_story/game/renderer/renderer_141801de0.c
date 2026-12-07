#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141801de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1410a4240.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_1457c6740.h"

void sub_141801de0(struct class_146663950 *a1)
{
    struct s_141801de0_32 *v1;
    struct s_141801de0_33 *v2;
    uint32_t v3, v10;
    struct s_141801de0_34 *v4;
    struct s_141801de0_35 *v5;
    struct s_141801de0_36 *v6;
    uint8_t v7, v9, v13;
    struct s_141801de0_37 *v8;
    float v11;
    uint64_t v12, v14;
    uint64_t local_40;
    uint64_t local_38;

    if ((a1->f0x1c6_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_141801de0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141801de0_33 *)sub_144eb3780(v1->f0x9c_32);
    v3 = a1->f0x310_32;
    if (v2 != NULL) {
        v4 = (struct s_141801de0_34 *)sub_1410a4240(v2->f0x8_64, v2->f0xf40_32, v3);
        if (v4 != NULL && (v4->f0x5f_8 & 2) != 0) {
            sub_141801ff0(a1, 116, 1);
            sub_141801ff0(a1, 115, 0); return;
        }
    }
    v5 = (struct s_141801de0_35 *)a1->f0x10_64;
    local_38 = 0;
    local_40 = 0;
    sub_141438da0(v5->f0x9c_32, v1, v3, &local_38, &local_40, 0);
    v6 = (struct s_141801de0_36 *)local_38;
    if (v6 == NULL) {
        v6 = (struct s_141801de0_36 *)local_40;
    }
    v7 = (uint8_t)sub_144dc4670(v1, v6, 0, (uint8_t)((a1->f0x1c8_32 >> 21) & 1));
    if ((uint8_t)sub_1415579f0(a1) != 0) {
        if ((uint8_t)sub_141557260(a1) == 0 && v6 != NULL) {
            if (v6->f0x18_32 == 3) {
                v8 = (struct s_141801de0_37 *)v6->f0x8_64;
                v9 = v8->f0x18_8;
                if ((v9 & 1) == 0) {
                    v10 = v6->f0x58_32;
                    if ((v10 & 0x40000) == 0) {
                        if ((v9 & 2) != 0 && (v9 & 4) == 0 && (v10 & 0x400000) == 0) goto L_141801f08;
                        v11 = v8->f0x8_f32;
                        if (0.0f > v11) goto L_b16;
                        if (0.01f > f32_min_x86(1.0f, v11)) {
                            v12 = 0;
                            v13 = 0;
                            goto L_b17;
                        }
                    }
                }
                v14 = sub_1457c6740(v5, v1, a1->f0x310_32, v6);
                v12 = (uint32_t)v14;
                v13 = (uint8_t)v14 ^ 1;
                v7 = v12;
                goto L_b17;
            }
        L_141801f08:;
        }
    }
L_b16:
    v12 = 0;
    v13 = 0;
L_b17:
    sub_141801ff0(a1, 122, v12);
    sub_141801ff0(a1, 123, v13);
    sub_141801ff0(a1, 115, v7);
    return;
}
