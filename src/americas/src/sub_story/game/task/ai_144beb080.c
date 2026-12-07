#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

void sub_144beb080(struct s_1402a6520_1 *a1, struct s_144beb080_1 *a2)
{
    struct s_144beb080_32 *v1;
    uint16_t v2;
    int32_t v3, v10;
    uint64_t v4, v11;
    struct s_144beb080_33 *v5;
    uint8_t v6;
    uint32_t v7, v13, v14, v16, v17;
    struct s_144beb080_34 *v8;
    struct s_144ef3fe0_0 *v9;
    struct s_144beb080_35 *v12;
    struct s_144beb080_36 *v15;
    void *v18;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144beb080_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = v1->f0x3c0_64;
    if ((v2 >> 11) & 1) {
        v3 = v1->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 == 0x8b0000) break;
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) goto L_b12;
            }
            v5 = (struct s_144beb080_33 *)sub_1452f0240(v1->f0x650_64);
            if (v5 != NULL) {
                v6 = v5->f0x270_8;
                v7 = v5->f0x220_32;
                v8 = (struct s_144beb080_34 *)sub_1413a8340(v7, v6);
                if (v8 != NULL && v8->f0x30_8 == 3) {
                    v9 = (struct s_144ef3fe0_0 *)sub_1413a8340(v7, v6);
                    sub_1402a6520(v9, a1, 2); return;
                }
            }
        }
    }
L_b12:
    if (!((v2 >> 9) & 1)) {
        return;
    }
    v10 = v1->f0x3b8_32;
    if (v10 < 1) {
        return;
    }
    v11 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v11 << 2) + 850) << 16 == 0x890000) break;
        v11 = v11 + 1;
        if ((uint64_t)v10 == v11) {
            return;
        }
    }
    v12 = (struct s_144beb080_35 *)sub_1452dd690(v1->f0x650_64);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x1a0_32;
    if ((uint8_t)sub_14501bbd0(v13, v12->f0x1f0_8) == 0) {
        return;
    }
    v14 = v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        return;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        return;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) == v17) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            if (*(uint8_t *)(v18 + v15->f0x8_32 * v14 + 48) == 3) {
                v9 = v18 + v14 * v15->f0x8_32;
                sub_1402a6520(v9, a1, 2); return;
            }
        }
    }
    return;
}
