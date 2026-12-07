#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1454f7d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/animation/animation_14110f7c0.h"
#include "americas/src/sub_story/game/animation/animation_14110f8e0.h"
#include "americas/src/sub_story/game/animation/animation_14110f960.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/animation/animation_1435f0130.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

void sub_1454f7d90(struct s_1454f7d90_0 *a1, float a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v11, v12, v13, v14, v15, v20, v22, v23, v24, v25, v26;
    uint64_t v2, v8, v19, v31, v33, v34, v35;
    void *v4, *v18, *v29, *v32;
    struct s_1454f7d90_33 *v10;
    uint8_t v16, v27, v28;
    bool v17;
    struct s_1454f7d90_32 *v21;
    struct s_14110f7c0_1 *v30;

    if (a1->f0xb11_8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0xb00_32 > 500) {
        a1->f0xb00_32 = v1;
        sub_141110780(a1);
    }
    sub_14110fab0(a1);
    sub_1411100b0(a1);
    if (a1->f0xb12_8 == 1) {
        a1->f0xb13_8 = 0;
    }
    a1->f0xb0c_f32 = a2 + a1->f0xb0c_f32;
    v2 = sub_14110fe50(a1);
    v3 = a1->f0x9d4_32;
    if (v3 != 0) {
        v4 = (void *)a1 + 2520;
        if ((uint8_t)v2 == 0) {
            v5 = 0;
            v6 = v3;
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)v4;
                if (v9 == 0x1ffff) goto continue_b29;
                v10 = *(ptr_u *)&g_14abbe2e8;
                v11 = v9 & 0xfffe0000;
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2));
                v14 = ~v13 & v10->f0x30_32;
                v15 = v13 & 0x7fe0000;
                v16 = v15 == v11;
                v17 = v14 == 0;
                if (v14 != 0 || v15 != v11) {
                    if ((v17 & v16) == 1) {
                        v18 = (void *)v10->f0x0_64;
                        if (v18 != NULL) {
                            v5 = v5 + 1;
                            if (a1->f0xb12_8 == 0) goto L_b28;
                        }
                    }
                    goto continue_b29;
                }
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) goto continue_b29;
                v5 = v5 + 1;
                if (a1->f0xb12_8 != 0) goto continue_b29;
            L_b28:
                v7 = v7 + (uint8_t)sub_14110f7c0(a1, v18 + v12 * v10->f0x8_32);
                v6 = a1->f0x9d4_32;
            continue_b29:
                v8 = v8 + 1;
                v4 = v4 + 32;
            } while (v8 < v6);
        } else {
            v5 = 0;
            v7 = 0;
            v19 = 0;
            do {
                v20 = *(uint32_u *)v4;
                if (v20 == 0x1ffff) goto continue_b13;
                v21 = *(ptr_u *)&g_14abbe2e8;
                v22 = v20 & 0xfffe0000;
                v23 = v20 & 0x1ffff;
                v24 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v23 << 2));
                v25 = ~v24 & v21->f0x30_32;
                v26 = v24 & 0x7fe0000;
                v27 = v26 == v22;
                v28 = v25 == 0;
                if (v25 != 0 || v26 != v22) {
                    if ((v28 & v27) != 1) goto continue_b13;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) goto continue_b13;
                    v5 = v5 + 1;
                    v30 = v29 + v23 * v21->f0x8_32;
                    if (a1->f0xb12_8 == 1) {
                        v31 = sub_1435f0270(a1, v30);
                        v7 = v7 + (uint8_t)v31;
                        goto continue_b13;
                    }
                } else {
                    v32 = (void *)v21->f0x0_64;
                    if (v32 == NULL) goto continue_b13;
                    v5 = v5 + 1;
                    v30 = v32 + v23 * v21->f0x8_32;
                    if (a1->f0xb12_8 != 0) {
                        v33 = sub_1435f0270(a1, v30);
                        v7 = v7 + (uint8_t)v33;
                        goto continue_b13;
                    }
                }
                v34 = sub_14110f7c0(a1, v30);
                v7 = v7 + (uint8_t)v34;
            continue_b13:
                v19 = v19 + 1;
                v4 = v4 + 32;
            } while (v19 < a1->f0x9d4_32);
        }
        if (v5 != v7) goto L_b33;
    }
    a1->f0xb0c_32 = 0;
    if (a1->f0xb12_8 == 0) {
        a1->f0xb13_8 = 1;
    }
L_b33:
    sub_14110f8e0(a1);
    sub_14110fc00(a1);
    v35 = sub_1451bf2c0(a1, 1, 0);
    sub_14110f960(a1, (uint8_t)v35); return;
}
