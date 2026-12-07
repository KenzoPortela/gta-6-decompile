#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"

uint64_t sub_1453b2ae0(struct s_1453b2ae0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v15, v16, v20, v21, v24, v25;
    struct s_1453b2ae0_32 *v2, *v3, *v6, *v7, *v13, *v14, *v17, *v18, *v19, *v23;
    bool v22, v26;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1453b2ae0_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            v3 = v2;
            v4 = 0xffffffffffffffff;
            v5 = a2;
            v6 = NULL;
            v7 = NULL;
            for (;;) {
                v8 = v3->f0x40_64;
                v9 = a2 - v8;
                if (((v9 < v4) & (a2 >= v8)) != 1) goto continue_b4;
                if (a2 != v8) {
                    v4 = v9;
                    v7 = v3;
                    goto continue_b4;
                }
            L_b12:
                v10 = a3 + a2;
                v11 = 0xffffffffffffffff;
                v12 = v10;
                v13 = NULL;
                v14 = NULL;
                for (;;) {
                    v15 = v2->f0x40_64;
                    v16 = v15 - v10;
                    if (((v16 < v11) & (v15 >= v10)) != 1) goto continue_b14;
                    if (v15 != v10) {
                        v11 = v16;
                        v14 = v2;
                        goto continue_b14;
                    }
                L_b18:
                    if (v3 == NULL) {
                        v17 = NULL;
                    } else {
                        v17 = v3->f0x48_64 + v3->f0x40_64 == a2 ? v3 : NULL;
                    }
                    if (v2 == NULL) {
                        v18 = NULL;
                        goto L_b22;
                    }
                    v18 = v2->f0x40_64 == v10 ? v2 : NULL;
                    goto L_b22;
                continue_b14:
                    v19 = (struct s_1453b2ae0_32 *)v2->f0x20_64;
                    v2 = *(ptr_u *)((void *)v2 + (v12 >> 63 << 3) + 24);
                    v13 = (struct s_1453b2ae0_32 *)(v19 != NULL ? (v19 == v2 ? (uint64_t)v13 : (uint64_t)v19) : (uint64_t)v13);
                    if (v2 != NULL) {
                        v12 = v12 << 1;
                    } else {
                        for (;;) {
                            if (v13 == NULL) {
                                v2 = v14;
                                goto L_b18;
                            }
                            v20 = v13->f0x40_64;
                            v21 = v20 - v10;
                            v22 = ((v20 >= v10) & (v21 < v11)) != 0;
                            v11 = v22 ? v21 : v11;
                            v14 = v22 ? v13 : v14;
                            v13 = *(ptr_u *)((void *)v13 + ((uint64_t)(v13->f0x18_64 == 0) << 3) + 24);
                        }
                    }
                }
            continue_b4:
                v23 = (struct s_1453b2ae0_32 *)v3->f0x18_64;
                v3 = *(ptr_u *)((void *)v3 + (v5 >> 63 << 3) + 24);
                v6 = (struct s_1453b2ae0_32 *)(v23 != NULL ? (v23 == v3 ? (uint64_t)v6 : (uint64_t)v23) : (uint64_t)v6);
                if (v3 != NULL) {
                    v5 = v5 << 1;
                } else {
                    for (;;) {
                        if (v6 == NULL) {
                            v3 = v7;
                            goto L_b12;
                        }
                        v24 = v6->f0x40_64;
                        v25 = a2 - v24;
                        v26 = ((a2 >= v24) & (v25 < v4)) != 0;
                        v7 = v26 ? v6 : v7;
                        v4 = v26 ? v25 : v4;
                        v6 = *(ptr_u *)((void *)v6 + ((uint64_t)(v6->f0x20_64 != 0) << 3) + 24);
                    }
                }
            }
        }
        v17 = NULL;
        v18 = NULL;
    L_b22:
        v1 = sub_1407464e0(a1, v17, v18, a2, a3);
    }
    return v1;
}
