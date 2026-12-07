#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14211ee20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_140537320.h"
#include "americas/src/sub_story/game/audio/audio_14179e730.h"
#include "americas/src/sub_story/game/frontend/frontend_141998790.h"
#include "americas/src/sub_story/game/audio/audio_144853cc0.h"
#include "americas/src/sub_story/game/audio/audio_1448541a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_14211ee20(void *a1, uint64_t a2, struct s_14211ee20_2 *a3, struct s_14211ee20_3 *a4)
{
    uint64_t v1, v5, v8, v12;
    void *v2, *v6, *v9, *v13;
    struct s_14211ee20_32 *v3;
    struct s_14211ee20_36 *v4;
    struct s_141998bb0_0 *v7;
    struct s_14211ee20_34 *v10;
    struct s_14211ee20_35 *v11;
    struct s_14211ee20_33 *v14, *v15;
    uint32_t local_34;

    if ((uint32_t)a2 != 3) {
        v1 = 0;
        v2 = a1 + 224;
        do {
            if ((*(uint32_u *)a3->f0x10_64 >> ((uint32_t)v1 & 0x1f)) & 1) goto continue_b9;
            v3 = *(ptr_u *)(v2 - 8);
            if (v3 == NULL) goto continue_b9;
            if (v3->f0x33b_8 == 0) {
                sub_144853cc0(v3, 0);
            }
            v4 = *(ptr_u *)v2;
            a2 = (uint32_t)a2;
            if (v4 != NULL) {
                sub_140537320(v4->f0xc_32);
                *(uint64_u *)v2 = 0;
            }
        continue_b9:
            v1 = v1 + 1;
            v2 = v2 + 16;
        } while (v1 != 16);
    } else {
        v5 = 0;
        v6 = a1 + 216;
        do {
            if ((*(uint32_u *)a3->f0x10_64 >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b4;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_1448541a0(v7);
                sub_141998bb0(*(uint64_u *)v6, 3);
                a2 = (uint32_t)a2;
            }
        continue_b4:
            v5 = v5 + 1;
            v6 = v6 + 16;
        } while (v5 != 16);
    }
    if ((uint32_t)a2 != 3) {
        v8 = 0;
        v9 = a1 + 480;
        do {
            if ((*(uint32_u *)a4->f0x10_64 >> ((uint32_t)v8 & 0x1f)) & 1) goto continue_b21;
            v10 = *(ptr_u *)(v9 - 8);
            if (v10 == NULL) goto continue_b21;
            if ((uint8_t)sub_14179e730(v10->f0x8_64) == 0) goto continue_b21;
            if (v10->f0x30_8 == 0) {
                VCALL(v10, 9)(v10);
            }
            v11 = *(ptr_u *)v9;
            if (v11 != NULL) {
                sub_140537320(v11->f0xc_32);
                *(uint64_u *)v9 = 0;
            }
        continue_b21:
            v8 = v8 + 1;
            v9 = v9 + 16;
        } while (v8 != 16);
    } else {
        v12 = 0;
        v13 = a1 + 472;
        do {
            if ((*(uint32_u *)a4->f0x10_64 >> ((uint32_t)v12 & 0x1f)) & 1) goto continue_b14;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b14;
            if ((uint8_t)sub_14179e730(v14->f0x8_64) != 0) {
                sub_1453cee00(&local_34, 0, 6);
                VCALL(v14, 11)(v14, local_34);
                v15 = *(ptr_u *)v13;
                VCALL(v15, 12)(v15, 3, 0xffffffff);
            }
        continue_b14:
            v12 = v12 + 1;
            v13 = v13 + 16;
        } while (v12 != 16);
    }
    return;
}
