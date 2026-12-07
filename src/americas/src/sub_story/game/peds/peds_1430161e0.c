#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430161e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/peds/peds_141feee00.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/peds/peds_1440b3080.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/text/text_144fc0f30.h"

int8_t sub_1430161e0(struct s_1430161e0_0 *a1, struct s_1430161e0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5, v11;
    uint8_t v3, v10;
    struct s_1430161e0_32 *v4;
    struct s_1430161e0_33 *v6;
    struct s_1430161e0_34 *v7;
    void *v8;
    struct s_1430161e0_35 *v9;

    v1 = a2->f0x9c_32;
    v2 = sub_142af3af0(v1, 0);
    v3 = 1;
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_1430161e0_32 *)sub_144eaa5a0(v1);
        if (v4 == NULL) {
            if ((uint8_t)sub_140b082a0(a1, 0) == 0) goto L_b1;
            if ((uint8_t)sub_1440b1800(a2) == 0) {
                v5 = sub_1440b3080(a1, a2);
                v3 = (uint8_t)v5 ^ 1;
                if ((uint8_t)v5 == 0) goto L_b1;
                goto L_b2;
            }
        } else {
            v6 = (struct s_1430161e0_33 *)v4->f0x28_64;
            if (v6 == NULL) goto L_b1;
            v7 = (struct s_1430161e0_34 *)v6->f0x28_64;
            if (v7 == NULL) goto L_b1;
            v8 = (void *)v7->f0x10_64;
            if ((*(uint8_t *)(v8 + 866) & 0x20) == 0) {
                if (*(int8_t *)(v8 + 868) > -1) goto L_b1;
            }
        }
        v3 = 0;
        goto L_b13;
    }
L_b1:
    v3 = (uint8_t)sub_141feee00(a1, a2) != 0 ? (uint32_t)v3 : 0;
L_b2:
    if (v3 != 0) goto L_b15;
L_b13:
    v9 = (struct s_1430161e0_35 *)sub_144efb270(a1->f0x9c_32);
    if (v9 != NULL) {
        v3 = (uint8_t)sub_142d93d20(v9->f0x8_64, v9->f0x13c_32) == 0 ? (uint32_t)v3 : 1;
    }
L_b15:
    if (v3 == 0) {
        v10 = 0;
    } else {
        v11 = sub_144fc0f30(a1, a2->f0x30_8, a2->f0x9c_32);
        v10 = (uint8_t)v11 ^ 1;
    }
    return v10;
}
