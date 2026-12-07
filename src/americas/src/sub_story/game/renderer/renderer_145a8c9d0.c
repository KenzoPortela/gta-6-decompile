#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/audio/audio_141d0e390.h"
#include "americas/src/sub_story/game/network/network_145f05120.h"
#include "americas/src/sub_story/game/network/network_145f05190.h"

void sub_145a8c9d0(struct s_145a8c9d0_0 *a1)
{
    struct s_145a8c9d0_0 *v1, *v16;
    struct s_145a8c9d0_32 *v2;
    uint64_t v3, v4, v9, v10, v12, v14, v15, v18, v21, v23, v24;
    struct s_145a8c9d0_36 *v5;
    struct s_145a8c9d0_37 *v6, *v7;
    void *v8, *v11, *v22, *v25;
    struct s_145a8c9d0_33 *v13;
    struct s_145a8c9d0_34 *v17;
    struct s_145a8c9d0_35 *v19;
    uint8_t v20;

    if (*(uint64_u *)&g_149a46d48 == (uint64_t)a1) {
        a1->f0x28_8 = a1->f0x28_8 & 0xfe;
        return;
    }
    for (;;) {
        if ((a1->f0x28_8 & 1) != 0) break;
        v1 = (struct s_145a8c9d0_0 *)a1->f0x38_64;
        v2 = (struct s_145a8c9d0_32 *)v1->f0x30_64;
        if ((void *)a1 != v2) {
            if (v2 == NULL) {
                a1 = v1;
            } else {
                v3 = v2->f0x28_64;
                if (((uint8_t)v3 & 1) != 0) {
                    v2->f0x28_64 = v3 & 0xfffffffffffffffe;
                    v4 = a1->f0x38_64 + 40;
                    *(uint64_u *)v4 = *(uint64_u *)v4 | 1;
                    sub_145f05190(a1->f0x38_64);
                    v1 = (struct s_145a8c9d0_0 *)a1->f0x38_64;
                    v2 = (struct s_145a8c9d0_32 *)v1->f0x30_64;
                    if (v2 == NULL) {
                        a1 = v1;
                        goto L_b11;
                    }
                    v3 = v2->f0x28_64;
                }
                v5 = (struct s_145a8c9d0_36 *)(v3 & 0xfffffffffffffffe);
                if (v5 != NULL) {
                    if ((v5->f0x28_8 & 1) != 0) {
                        v6 = (struct s_145a8c9d0_37 *)v2->f0x30_64;
                        if (v6 != NULL && (v6->f0x28_8 & 1) != 0) goto L_b36;
                        v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                        v2->f0x28_8 = v2->f0x28_8 | 1;
                        sub_145f05120(v2);
                        v1 = (struct s_145a8c9d0_0 *)a1->f0x38_64;
                        v2 = (struct s_145a8c9d0_32 *)v1->f0x30_64;
                        v5 = (struct s_145a8c9d0_36 *)(v2->f0x28_64 & 0xfffffffffffffffe);
                        goto L_b36;
                    }
                }
                v7 = (struct s_145a8c9d0_37 *)v2->f0x30_64;
                if (v7 == NULL || (v7->f0x28_8 & 1) == 0) {
                    v2->f0x28_64 = v3 | 1;
                    v8 = (void *)a1 + 56;
                    a1 = *(ptr_u *)v8;
                    goto L_b11;
                }
            L_b36:
                v2->f0x28_64 = ((uint32_t)v1->f0x28_64 & 1) | (uint64_t)v5;
                v9 = a1->f0x38_64 + 40;
                *(uint64_u *)v9 = *(uint64_u *)v9 & 0xfffffffffffffffe;
                v10 = v2->f0x30_64 + 40;
                *(uint64_u *)v10 = *(uint64_u *)v10 & 0xfffffffffffffffe;
                sub_145f05190(a1->f0x38_64);
                v11 = (void *)&g_149a46d48;
                a1 = *(ptr_u *)v11;
            }
        } else {
            v12 = v1->f0x28_64;
            v13 = (struct s_145a8c9d0_33 *)(v12 & 0xfffffffffffffffe);
            if (v13 == NULL) {
                a1 = v1;
            } else {
                v14 = v13->f0x28_64;
                if (((uint8_t)v14 & 1) != 0) {
                    v13->f0x28_64 = v14 & 0xfffffffffffffffe;
                    v15 = a1->f0x38_64 + 40;
                    *(uint64_u *)v15 = *(uint64_u *)v15 | 1;
                    sub_145f05120(a1->f0x38_64);
                    v16 = (struct s_145a8c9d0_0 *)a1->f0x38_64;
                    v12 = v16->f0x28_64;
                    v13 = (struct s_145a8c9d0_33 *)(v12 & 0xfffffffffffffffe);
                    if (v13 == NULL) {
                        a1 = v16;
                        goto L_b11;
                    }
                }
                v17 = (struct s_145a8c9d0_34 *)v13->f0x30_64;
                if (v17 != NULL) {
                    v18 = v17->f0x28_64;
                    if (((uint8_t)v18 & 1) != 0) {
                        v19 = (struct s_145a8c9d0_35 *)(v13->f0x28_64 & 0xfffffffffffffffe);
                        if (v19 == NULL) goto L_b28;
                        v20 = v19->f0x28_64;
                        goto L_b26;
                    }
                }
                v21 = v13->f0x28_64;
                v19 = (struct s_145a8c9d0_35 *)(v21 & 0xfffffffffffffffe);
                if (v19 != NULL) {
                    v20 = v19->f0x28_64;
                    if ((v20 & 1) != 0) goto L_b26;
                }
                v13->f0x28_64 = v21 | 1;
                v22 = (void *)a1 + 56;
                a1 = *(ptr_u *)v22;
                goto L_b11;
            L_b26:
                if ((v20 & 1) == 0) {
                    v18 = v17->f0x28_64;
                L_b28:
                    v17->f0x28_64 = v18 & 0xfffffffffffffffe;
                    v13->f0x28_8 = v13->f0x28_8 | 1;
                    sub_145f05190(v13);
                    v12 = *(uint64_u *)(a1->f0x38_64 + 40);
                    v13 = (struct s_145a8c9d0_33 *)(v12 & 0xfffffffffffffffe);
                    v19 = (struct s_145a8c9d0_35 *)(v13->f0x28_64 & 0xfffffffffffffffe);
                }
                v13->f0x28_64 = ((uint32_t)v12 & 1) | (uint64_t)v19;
                v23 = a1->f0x38_64 + 40;
                *(uint64_u *)v23 = *(uint64_u *)v23 & 0xfffffffffffffffe;
                v24 = (v13->f0x28_64 & 0xfffffffffffffffe) + 40;
                *(uint64_u *)v24 = *(uint64_u *)v24 & 0xfffffffffffffffe;
                sub_145f05120(a1->f0x38_64);
                v25 = (void *)&g_149a46d48;
                a1 = *(ptr_u *)v25;
            }
        }
    L_b11:
        if ((uint64_t)a1 == *(uint64_u *)&g_149a46d48) {
            a1->f0x28_8 = a1->f0x28_8 & 0xfe;
            return;
        }
    }
    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    return;
}
