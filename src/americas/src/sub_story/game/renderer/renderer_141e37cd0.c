#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a3740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e37cd0(struct s_141e37cd0_0 *a1, struct s_141e37cd0_1 *a2)
{
    uint16_t v1, v6, v32;
    uint64_t v2, v8, v11, v12, v14, v18, v20, v21, v26;
    struct s_141e37cd0_1 *v3;
    uint32_t v4, v10, v16, v24;
    void *v5, *v9, *v15, *v17, *v22, *v23, *v25, *v27, *v28;
    struct s_141e37cd0_34 *v7, *v13, *v19, *v33;
    int32_t v29, v31;
    bool v30;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_50 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v3 = a2;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = a1->f0x10_16;
            v7 = (struct s_141e37cd0_34 *)a1->f0x8_64;
            v8 = (uint64_t)v4 << 3;
            v9 = v5 + v8;
            v10 = *(uint32_u *)v9;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = 0;
                while (*(uint32_u *)((void *)v7 + (v11 << 3)) != v10) {
                    v11 = v11 + 1;
                    if (v6 == v11) goto L_b15;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v12 = v6;
                v13 = v7;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 3);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v10 ? v14 : ~v14 + v12;
                    v13 = (struct s_141e37cd0_34 *)(v16 < v10 ? (uint64_t)v15 + 8 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == (uint64_t)v7 + ((uint64_t)v6 << 3) || v13->f0x0_32 != v10) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v7) >> 3;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v7 + ((uint64_t)(uint32_t)v11 << 3) + 4;
                goto continue_b33;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (__builtin_expect(!!(v6 != a1->f0x12_16), 0)) {
                v18 = v6;
                v19 = v7;
            } else {
                v20 = (uint64_t)v6 << 3;
                local_48 = (uint64_t)v5;
                v19 = (struct s_141e37cd0_34 *)sub_144d9c140(4, v20 + 128);
                if (v6 != 0) {
                    v21 = 0;
                    do {
                        v22 = (void *)v19 + v21;
                        if (__builtin_expect(!!(v22 != NULL), 0)) {
                            v23 = (void *)v7 + v21;
                            *(uint32_u *)v22 = *(uint32_u *)v23;
                            *(uint32_u *)(v22 + 4) = *(uint32_u *)(v23 + 4);
                        }
                        v21 = v21 + 8;
                    } while (v20 != v21);
                }
                v24 = (uint64_t)v6 + 16;
                v25 = (void *)v19 + v20;
                local_54 = v24;
                v26 = 0;
                do {
                    v27 = v25 + v26;
                    if (v27 == NULL) goto continue_b27;
                    *(uint32_u *)v27 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v2 == 0) {
                        *(uint32_u *)(v27 + 4) = 0;
                    }
                continue_b27:
                    v26 = v26 + 8;
                } while (v26 != 128);
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v24;
                a1->f0x8_64 = (uint64_t)v19;
                v18 = a1->f0x10_16;
            }
            a1->f0x10_16 = v18 + 1;
            v28 = (void *)v19 + ((uint64_t)(uint16_t)v18 << 3);
            v5 = (void *)v3->f0x8_64;
            *(uint32_u *)v28 = *(uint32_u *)v9;
            v17 = v28 + 4;
        continue_b33:
            *(uint32_u *)v17 = *(uint32_u *)(v5 + v8 + 4);
            v29 = v4 + 1;
            v30 = v29 >= v3->f0x10_16;
            v31 = v30 ? 0 : v29;
            v3 = v30 ? NULL : v3;
            v4 = v31;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v32 = a1->f0x10_16;
        if (v32 != 0) {
            v33 = (struct s_141e37cd0_34 *)a1->f0x8_64;
            sub_1437a3740(v33, (void *)v33 + ((uint64_t)v32 << 3), v32);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
