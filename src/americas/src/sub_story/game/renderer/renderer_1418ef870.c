#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d120.h"

uint64_t sub_1418ef870(struct s_1418ef870_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v5, v13;
    void *v2, *v7, *v14;
    struct s_1418ef870_32 *v4;
    uint8_t v6;
    uint32_t v8, v15;
    struct s_1418ef870_33 *v9;
    uint16_t v10;
    struct s_1418ef870_34 *v11;
    struct s_1418ef870_35 *v12;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (*(uint8_t *)(v2 + 48) != 2) {
        v3 = 0;
    } else {
        v4 = (struct s_1418ef870_32 *)sub_144dc1e80(*(uint32_u *)(v2 + 156));
        v5 = sub_144db6280(v1);
        if ((uint32_t)v5 == 0) {
            v6 = 0;
            v3 = (v5 & 0xffffffffffffff00) | ((*(int32_u *)a2 > 0) | v6);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v7 = (void *)a1 + 64;
        v8 = 0;
        do {
            v9 = (struct s_1418ef870_33 *)sub_145305110(v1, v8);
            if (v9 == NULL) goto continue_b13;
            v10 = v9->f0x30_32;
            if ((v10 >> 11) & 1) goto continue_b13;
            v11 = (struct s_1418ef870_34 *)sub_1451edd10(v2, v8);
            if (v11 == NULL) goto continue_b13;
            if ((v11->f0x1f_8 & 2) != 0) goto continue_b13;
            if (v4 != NULL) {
                v12 = (struct s_1418ef870_35 *)sub_14552d120(v4->f0xc4_32, v4->f0xc8_64, v8);
                if (v12 != NULL) {
                    if (v12->f0x50_32 != 0) goto continue_b13;
                }
            }
            if (((uint8_t)v10 & 1) == 0) {
                if ((int16_t)v10 > -1) goto continue_b13;
                v13 = sub_144db6390(v7, v8);
                v14 = a3;
            } else {
                v13 = sub_144db6390(v7, v8);
                v14 = a2;
            }
            if (v13 == 0) {
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
            }
        continue_b13:
            v15 = v8 + 1;
            v5 = sub_144db6280(v1);
            v8 = v15;
        } while (v8 < (uint32_t)v5);
        v6 = *(int32_u *)a3 > 0;
        v3 = (v5 & 0xffffffffffffff00) | ((*(int32_u *)a2 > 0) | v6);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
