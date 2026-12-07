#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bcc720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/scene/scene_141bcc9c0.h"
#include "americas/src/sub_story/game/scene/scene_141bcc9f0.h"
#include "americas/src/sub_story/game/peds/peds_14301bac0.h"
#include "americas/src/sub_story/game/peds/peds_14301bfa0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1870.h"

void sub_141bcc720(struct s_141bcc720_0 *a1, uint32_t a2, struct s_140d15620_1 *a3)
{
    uint64_t rbp;
    struct s_141bcc720_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v29, v30;
    void *v3, *v5, *v11, *v13, *v21, *v24;
    uint32_t v4, v10, v12, v14, v15, v16, v17, v19, v20, v23, v25, v26, v27, v28, v31;
    uint128_t v18, v22;

    if (sub_141bcc9f0(a3) != 0) {
        v1 = (struct s_141bcc720_32 *)sub_140083360(a2);
        if (v1 != NULL) {
            v2 = sub_1414087e0(v1->f0xf0_64, v1->f0xf8_16, a3, 2);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v2 != 0) goto L_b26;
            if ((uint8_t)sub_1414087e0(v1->f0xf0_64, v1->f0xf8_16, a3, 3) != 0) goto L_b26;
            if ((uint8_t)sub_1414087e0(v1->f0xf0_64, v1->f0xf8_16, a3, 23) != 0) goto L_b26;
        }
    }
    if ((uint8_t)sub_144fc0700(a3) != 0) {
        if (sub_144fc0bf0(a3, a3, 0, a2) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            goto L_b26;
        }
    }
    if ((uint8_t)sub_141bcc9c0(a1->f0x14_32, a1->f0x18_64, a2) != 0) {
        rbp = 0;
    L_b26:
        sub_14301bb00(a2, a3, (uint8_t)rbp);
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = (uint64_t)v4 << 2;
        v7 = v6 - 4;
        v8 = 0;
        for (;;) {
            v5 = v3 + v8;
            if (*(uint32_u *)v5 == a2) {
                if (v7 == v8) break;
                v9 = v8 + 4;
                for (;;) {
                    v10 = *(uint32_u *)(v3 + v9);
                    if (v10 != a2) {
                        *(uint32_u *)v5 = v10;
                        v5 = v5 + 4;
                    }
                    v9 = v9 + 4;
                    if (v6 == v9) goto break_b9;
                }
            }
            v8 = v8 + 4;
            if (v6 == v8) goto L_b11;
        }
    }
break_b9:
    v11 = v3 + ((uint64_t)v4 << 2);
    if (v5 != v11) {
        memmove(v5, v11, (a1->f0x4_32 - (uint64_t)v4) << 2);
        a1->f0x4_32 = a1->f0x4_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v5) >> 2);
    }
L_b11:
    v12 = a1->f0x20_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0x28_64;
    v14 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
    v16 = (v15 >> 16) ^ v15;
    v17 = v12 - 1;
    v18 = (uint8_t)v16 & 0x7f;
    v19 = v16 >> 7;
    for (;;) {
        v20 = v19 & v17;
        v21 = v13 + (uint64_t)v20 * 1104;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = v21 + 16;
            v25 = (uint16_t)v23;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v24 + ((v26 << 6) + ((uint64_t)v26 << 2))) != a2) goto continue_141bcc92e;
                v27 = (v20 << 4) | v26;
                if (v27 == -1) {
                    return;
                }
                v28 = v26 & 0xf;
                v29 = (v28 << 6) + ((uint64_t)v28 << 2) + ((uint64_t)(v27 >> 4) * 1104 + (uint64_t)v13);
                if ((uint32_t)sub_1451acf50(v29 + 20, v29 + 52) != 0) {
                    return;
                }
                v30 = sub_145ed1870(v12, v13, a2);
                if ((uint32_t)v30 == -1) {
                    return;
                }
                sub_14301bfa0((void *)a1 + 32, (uint32_t)v30); return;
            continue_141bcc92e:
                v31 = (v25 - 1) & v25;
                v25 = v31;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    return;
}
