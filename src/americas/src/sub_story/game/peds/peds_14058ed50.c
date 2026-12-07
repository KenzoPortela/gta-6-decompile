#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14058ed50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076480.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

void sub_14058ed50(struct class_1461f5dd0 *a1)
{
    struct s_14058ed50_33 *v1;
    uint32_t v2, v4, v6, v9, v12, v17;
    struct s_14058ed50_34 *v3;
    struct s_14058ed50_32 *v5;
    struct s_14058ed50_37 *v7;
    struct s_1424b03f0_0 *v8;
    uint16_t v10;
    struct s_14058ed50_35 *v11, *v14;
    uint64_t v13, v15, v19;
    void *v16;
    struct s_1424b03f0_0 *v18;
    struct s_14058ed50_36 *v20;

    v1 = (struct s_14058ed50_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    if (v1 == NULL) {
        v2 = 1;
        sub_145309ff0(a1, v2); return;
    }
    v3 = (struct s_14058ed50_34 *)sub_140a09cc0(v1->f0x138_64, v1->f0x140_16);
    if (v3 != NULL) {
        if (!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
            v2 = 1;
            sub_145309ff0(a1, v2); return;
        }
        if (((uint64_t (*)(FD_ANYARGS))sub_140b07760)(v3, 28)   == 0 && a1->f0x10_f32 > 1.0f) {
            v2 = 1;
            sub_145309ff0(a1, v2); return;
        }
        if ((uint8_t)sub_1424b0330(a1, v3) == 0) {
            return;
        }
        sub_143076480(v1, 1);
        v4 = a1->f0x38_32;
        if ((int8_t)v4 < 0) {
            if ((v4 >> 19) & 1) {
                v2 = 8;
                sub_145309ff0(a1, v2); return;
            }
            v5 = (struct s_14058ed50_32 *)a1->f0x20_64;
            v6 = v5->f0x9c_32;
            v7 = (struct s_14058ed50_37 *)sub_140558120(v6, 1);
            if (v7 == NULL) {
                v2 = 8;
                sub_145309ff0(a1, v2); return;
            }
            v8 = (struct s_1424b03f0_0 *)sub_145440e00(v7->f0x1e0_64, v7->f0x3f0_64);
            if (v8 == NULL) {
                v2 = 8;
                sub_145309ff0(a1, v2); return;
            }
            if ((uint8_t)sub_1424b03f0(v8) == 0) {
                v2 = 8;
                sub_145309ff0(a1, v2); return;
            }
            v9 = v6;
            v2 = 8;
        } else {
            if ((v4 >> 19) & 1) {
                v2 = 7;
                sub_145309ff0(a1, v2); return;
            }
            v10 = *(uint16_u *)&g_14ab72ec0;
            if (v10 == 0) {
                v2 = 7;
                sub_145309ff0(a1, v2); return;
            }
            v11 = *(ptr_u *)&g_14ab72eb8;
            v12 = a1->f0x78_32;
            v13 = v10;
            v14 = v11;
            do {
                v15 = v13 >> 1;
                v16 = (void *)v14 + (v15 << 4);
                v17 = *(uint32_u *)v16;
                v13 = v17 >= v12 ? v15 : ~v15 + v13;
                v14 = (struct s_14058ed50_35 *)(v17 < v12 ? (uint64_t)v16 + 16 : (uint64_t)v14);
            } while ((int64_t)v13 > 0);
            if ((uint64_t)v14 == (uint64_t)v11 + ((uint32_t)v10 << 4) || v14->f0x0_32 != v12) {
                v2 = 7;
                sub_145309ff0(a1, v2); return;
            }
            v18 = (struct s_1424b03f0_0 *)v14->f0x8_64;
            if (v18 == NULL) {
                v2 = 7;
                sub_145309ff0(a1, v2); return;
            }
            if ((uint8_t)sub_1424b03f0(v18) == 0) {
                v2 = 7;
                sub_145309ff0(a1, v2); return;
            }
            v5 = (struct s_14058ed50_32 *)a1->f0x20_64;
            v9 = v5->f0x9c_32;
            v2 = 7;
        }
        v19 = sub_1408a62e0(v1->f0x550_32);
        sub_142b4d010(v5->f0x30_8, v9, (uint8_t)v19);
        sub_145309ff0(a1, v2); return;
    }
    v20 = (struct s_14058ed50_36 *)v1->f0x3f0_64;
    if (v20 == NULL || (v20->f0x3a_8 & 8) == 0) {
        v2 = 1;
        sub_145309ff0(a1, v2); return;
    }
    return;
}
