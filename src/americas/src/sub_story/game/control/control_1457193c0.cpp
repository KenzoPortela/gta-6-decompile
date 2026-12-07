#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457193c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/control/control_1457196e0.h"

void sub_1457193c0(struct class_14651a0e0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v9, v10, v13;
    void *v2, *v11, *v14, *v16, *v18;
    uint64_t v3, v4, v12, v15, v17;
    struct s_1457193c0_33 *v6;
    struct s_1457193c0_32 *v7;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x3c0000) {
        v2 = *(ptr_u *)(a1->f0x208_64 + 48);
        if (v2 != NULL) {
            v3 = ((struct class_14651a0e0 *)(a1))->vf67(0);
            if (v3 == VCALL(v2, 67)(v2, 0)) {
                v4 = 6;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
        }
        if (a1->f0x130_32 != a2) {
            a1->f0x130_32 = a2;
        }
    } else {
        v5 = a1->f0x14c_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v5 ^ v9) > 0x1ffff) {
                v6 = NULL;
            } else {
                v10 = v7->f0x30_32;
                if ((v9 & v10) != v10) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1457193c0_33 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                }
            }
        }
        if (__builtin_expect(!!(((a2 ^ 2) | (v1 ^ 0x200000)) == 0), 0)) {
            v11 = *(ptr_u *)(a1->f0x208_64 + 48);
            if (v11 != NULL) {
                v12 = ((struct class_14651a0e0 *)(a1))->vf67(0);
                if (v12 == VCALL(v11, 67)(v11, 0)) {
                    sub_140e03840(a1, *(uint32_u *)(a1->f0x208_64 + 56));
                    sub_140e03590(((struct s_140003730_35 *)(v6)));
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    v4 = 6;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
                }
            }
        } else if (a2 != 2) {
            v13 = v1 ^ 0x180000;
            if (((a2 ^ 1) | v13) == 0) {
                v14 = *(ptr_u *)(a1->f0x210_64 + 48);
                if (v14 == NULL) goto L_b9;
                v15 = ((struct class_14651a0e0 *)(a1))->vf67(0);
                if (v15 != VCALL(v14, 67)(v14, 0)) goto L_b9;
                sub_140e03130(a1);
                sub_140e03840(a1, *(uint32_u *)(a1->f0x210_64 + 56));
                sub_140e03590(((struct s_140003730_35 *)(v6))); return;
            }
            if (((a2 ^ 8) | v13) != 0) goto L_b9;
            v16 = *(ptr_u *)(a1->f0x228_64 + 48);
            if (v16 == NULL) goto L_b9;
            v17 = ((struct class_14651a0e0 *)(a1))->vf67(0);
            if (v17 != VCALL(v16, 67)(v16, 0)) goto L_b9;
            a1->f0xca_8 = a1->f0xca_8 | 2;
            v4 = 8;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v18 = *(ptr_u *)(a1->f0x208_64 + 48);
        if (v18 != NULL) {
            if ((uint8_t)sub_1457196a0(v6, v18, v6->f0x10_32) != 0) {
                v6->f0x2c_8 = 1;
                return;
            }
        }
    L_b9:
        if (sub_140e00980(a1) == 0) {
            if ((uint8_t)sub_145719680(a1) != 0) {
                a1->f0x138_32 = a2;
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v4 = 18;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            v4 = a2;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        if (a1->f0x130_32 != a2) {
            a1->f0x130_32 = a2;
        }
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    v4 = 7;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4); return;
}

int8_t sub_145719680(struct class_14651a0e0 *a1)
{
    bool v1;

    v1 = sub_1457196e0(a1) != 0;
    return v1;
}

int32_t sub_1457196a0(struct s_140e05a60_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 67)(a2, 0);
    if (v1 == 0) {
        return 0;
    }
    return sub_140e05a60(a1, v1, a3);
}
