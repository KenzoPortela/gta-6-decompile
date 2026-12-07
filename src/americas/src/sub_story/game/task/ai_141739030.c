#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141739030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/text/text_141497230.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_141739030(struct s_141739030_0 *a1, struct s_141739030_1 *a2)
{
    uint64_t v1, v3, v4, v5, v9, v10, v11, v13, v14, v17, v19, v20, v21, v23, v24;
    struct s_141739030_32 *v2;
    void *v6, *v12, *v15, *v16, *v18;
    struct class_14663bde0 *v7;
    struct s_141739030_33 *v8;
    struct s_141739030_34 *v22;

    if ((void *)a1 == a2) {
        return;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    v1 = a2->f0x60_64;
    v2 = (struct s_141739030_32 *)a1->f0x58_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = 16;
        v5 = 0;
        do {
            v6 = (void *)(a1->f0x58_64 + v4);
            if (*(uint64_u *)v6 != -2) {
                sub_144d36940(v6);
            }
            v5 = v5 + 1;
            v4 = v4 + 56;
        } while (v5 <= v3);
        v7 = *(ptr_u *)&g_14abcc310;
        v7->vt->vf12__purecall(v7, a1->f0x58_64);
        a1->f0x58_64 = 0;
    }
    v8 = (struct s_141739030_33 *)a2->f0x58_64;
    if (v8 != NULL) {
        v9 = v8->f0x0_64;
        if (v9 != 0) {
            v10 = v9 * 5;
            if (v10 >= 4) {
                sub_144d35eb0((void *)a1 + 88, v1, v10 >> 2);
                v8 = (struct s_141739030_33 *)a2->f0x58_64;
                if (v8 == NULL) goto L_b3;
            }
            v11 = v8->f0x8_64;
            v12 = (void *)v8 + 16;
            v13 = 0;
            do {
                if (*(uint64_u *)v12 != -2) break;
                v13 = v13 + 1;
                v12 = v12 + 56;
            } while (v13 <= v11);
            while ((int64_t)v13 <= (int64_t)v11) {
                v14 = v13 * 56;
                v15 = (void *)v8 + v14;
                v16 = v15 + 32;
                v17 = *(uint8_t *)(v15 + 34) + (*(uint8_t *)(v15 + 35) + (*(uint8_t *)(v15 + 36) + (*(uint8_t *)(v15 + 37) + (*(uint8_t *)(v15 + 38) + (uint64_t)*(uint8_t *)(v15 + 39) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                sub_144d362c0((void *)a1 + 88, v1, v16, (uint64_t)*(uint8_t *)v16 + 0xaeb265043c16cb05 + (*(uint8_t *)(v15 + 33) + v17 * 0x1003f) * 0x1003f);
                v8 = (struct s_141739030_33 *)a2->f0x58_64;
                v11 = v8->f0x8_64;
                if ((int64_t)v13 > (int64_t)v11) goto continue_b26;
                v13 = v13 + 1;
                v18 = (void *)v8 + v14 + 72;
                while (v13 <= v11) {
                    if (*(uint64_u *)v18 != -2) break;
                    v13 = v13 + 1;
                    v18 = v18 + 56;
                }
            continue_b26:
                if (v8 == NULL) break;
            }
        }
    }
L_b3:
    a1->f0x60_64 = a2->f0x60_64;
    v19 = a2->f0x40_64;
    v20 = a1->f0x40_64;
    sub_141496eb0((void *)a1 + 56, a1->f0x50_64, v19);
    v21 = v19 - v20;
    if (v19 > v20) {
        v22 = (struct s_141739030_34 *)((v20 << 5) + a1->f0x38_64);
        do {
            if (v22 != NULL) {
                v22->f0x0_32 = 0;
                v22->f0x8_64 = 0;
            }
            v22 = (void *)v22 + 32;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (a1->f0x40_64 != 0) {
        v23 = 0;
        v24 = 0;
        do {
            sub_145490090(a1->f0x38_64 + v23, a2->f0x38_64 + v23);
            v24 = v24 + 1;
            v23 = v23 + 32;
        } while (v24 < a1->f0x40_64);
    }
    return;
}
