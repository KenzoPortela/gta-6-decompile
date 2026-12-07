#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd72a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void sub_141fd72a0(struct s_141fd72a0_0 *a1, void *a2, void *a3)
{
    bool v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    uint8_t v8, v12;
    struct s_141fd72a0_33 *v9;
    struct s_141fd72a0_34 *v10;
    uint64_t v11;

    v1 = (*(uint8_t *)(sub_144e59150(a1->f0x9c_32) + 43) & 2) == 0;
    if (v1) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
        *(uint8_t *)a3 = *(uint8_t *)a3 & 0xfe;
    }
    v2 = a1->f0xa4_32;
    if ((~v2 & 0x7ffe) == 0) {
        v3 = v2;
    } else {
        v4 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) == 0) {
            *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
            *(uint8_t *)a3 = *(uint8_t *)a3 & 0xfd;
            v3 = a1->f0xa4_32;
        } else {
            v3 = v2;
        }
    }
    if ((~v3 & 0x7ffe) != 0) {
        v5 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
            *(uint8_t *)a2 = *(uint8_t *)a2 | 4;
            *(uint8_t *)a3 = *(uint8_t *)a3 & 0xfb;
        }
    }
    v6 = a1->f0x9c_32;
    if (v1) {
        v7 = v6;
        v8 = 0;
    } else {
        v9 = (struct s_141fd72a0_33 *)sub_144eda820(v6);
        if (v9 != NULL) {
            v8 = 1;
            if (((uint32_t)v9->f0x369_16 & 0x910) != 0) goto L_b24;
            if ((uint8_t)sub_1414b7bf0(v9->f0xc8_32) != 0) goto L_b24;
        }
        v10 = (struct s_141fd72a0_34 *)sub_144f68b80(v6);
        if (v10 == NULL) {
            v7 = v6;
            v8 = 0;
            goto L_b13;
        }
        if ((int32_t)v10->f0xcc84_32 > 0) {
            v8 = 0;
        } else {
            if ((v10->f0xcc8c_8 & 4) == 0) {
                v7 = v6;
                v8 = 0;
                goto L_b13;
            }
            v8 = 0;
        }
    L_b24:
        *(uint8_t *)a2 = *(uint8_t *)a2 | 8;
        *(uint8_t *)a3 = *(uint8_t *)a3 & 0xf7;
        v7 = a1->f0x9c_32;
    }
L_b13:
    v11 = sub_144ef6280(v7);
    if (v11 != 0) {
        if ((*(uint8_t *)(v11 + 79) & 8) == 0) {
            v12 = (*(uint8_t *)(v11 + 219) & 8) == 0;
        } else {
            v12 = 0;
        }
        if ((v8 | v12) != 1) {
            return;
        }
    }
    *(uint8_t *)a2 = *(uint8_t *)a2 | 0x10;
    *(uint8_t *)a3 = *(uint8_t *)a3 & 0xef;
    return;
}
