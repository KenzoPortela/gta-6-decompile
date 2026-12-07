#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14207c5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/scene/scene_141550970.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_14207c5c0(struct class_14652e0f0 *a1)
{
    struct s_14207c5c0_32 *v1, *v12;
    struct s_141289ca0_1 *v2;
    uint32_t v3, v5, v7;
    struct s_14207c5c0_33 *v4;
    struct s_14207c5c0_34 *v6;
    struct s_144f02e30_0 *v8;
    struct s_14207c5c0_35 *v9;
    uint64_t v10, v11;
    struct s_141289ca0_0 *v13;
    uint8_t local_22[2];

    v1 = (struct s_14207c5c0_32 *)a1->f0x440_64;
    if (v1 == NULL || (v1->f0x18_8 & 1) == 0) {
        v2 = (struct s_141289ca0_1 *)sub_14151de50(a1);
        v3 = a1->f0x458_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v2 == NULL && v4->f0x0_64 != 0) {
                    return;
                }
            }
        }
        v6 = (struct s_14207c5c0_34 *)a1->f0x10_64;
        if (v2 == NULL) {
            v7 = v6->f0x9c_32;
            v8 = (struct s_144f02e30_0 *)sub_144f02de0(v7);
            if (v8 != NULL) {
                v9 = (struct s_14207c5c0_35 *)sub_144f02e30(v8, 0);
                if (v9 != NULL) {
                    v2 = (struct s_141289ca0_1 *)sub_144f3a220(v9->f0xe80_32);
                    if (v2 != NULL) goto L_b7;
                }
            }
            v10 = sub_144f01400(v7);
            if (v10 == 0) {
                v2 = NULL;
            } else {
                sub_140133280(local_22, 1, 1);
                v2 = (struct s_141289ca0_1 *)sub_14060bdf0(v10 + 16, 1);
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
            }
        }
    L_b7:
        if ((uint64_t)v2 != sub_14151de50(a1)) {
            sub_141550970(a1, v2);
            v2 = (struct s_141289ca0_1 *)sub_14151de50(a1);
        }
        if (v2 == NULL) {
            return;
        }
        v11 = a1->f0x820_64;
        if (!((v11 >> 20) & 1)) {
            return;
        }
        v12 = (struct s_14207c5c0_32 *)a1->f0x440_64;
        if (v12 == NULL) {
            return;
        }
        if (sub_144ed0b20(v12->f0xc_32) != 0) {
            v13 = (struct s_141289ca0_0 *)sub_144f20050(v6->f0x9c_32);
            if (v13 != NULL) {
                sub_141289ca0(v13, v2, 0, 1, 0, 1);
                v11 = a1->f0x820_64;
                if (!((v11 >> 20) & 1)) {
                    return;
                }
            }
            a1->f0x820_64 = v11 & 0xffffffffffefffff;
        }
    }
    return;
}
