#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

void class_14663e700::vf0(uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v12, *v13, *v24, *v28, *v29, *v30;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v19, v20, v22, v31, v32;
    uint32_t v8, v11, v17, v21, v23, v26, v27;
    struct s_14113b760_32 *v18;
    struct s_14113b760_33 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)this->f0x30_64;
    v2 = ((char *)(v1)) + 64;
    v3 = *(uint64_u *)v2;
    v4 = (int64_t)(*(uint64_u *)(((char *)(v1)) + 16) - (uint64_t)v2) >> 3;
    if (v3 != 0) {
        v5 = 0;
    } else {
        v6 = v4 - 1 + (v4 == 0);
        v5 = 0;
        for (;;) {
            if (v6 == v5) goto L_b3;
            v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
            v5 = v5 + 1;
            if (v3 != 0) break;
        }
    }
    if (__builtin_expect(!!(v5 < v4), 0)) {
        v7 = -v3 & v3;
        v8 = ((uint32_t)((v7 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v7 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v7 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v7 >> 32 != 0) << 3) + ((uint64_t)((v7 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
        local_50 = v4 - 1;
        v9 = ((v7 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v8;
        for (;;) {
            v10 = (v5 << 11) + *(uint64_u *)(((char *)(v1)) + 40) + (v9 << 5);
            v11 = *(uint32_u *)v10 & 0x1f;
            if (__builtin_expect(!!(v11 - 11 > 1), 0)) {
                if (v11 - 13 <= 1) {
                    v12 = (void *)(v10 + 24);
                    if (*(uint64_u *)v12 != 0) {
                        local_58 = v9;
                        ((fn_t)a3)(a2, v12);
                        v9 = local_58;
                    }
                }
            } else {
                v13 = (void *)(v10 + 16);
                if (*(uint64_u *)v13 != 0) {
                    local_58 = v9;
                    ((fn_t)a3)(a2, v13);
                    v9 = local_58;
                }
            }
            if (__builtin_expect(!!(v9 > 62), 0)) {
                v14 = v5 + 1;
                if (v14 >= v4) {
                    v5 = v14;
                    v9 = 63;
                    goto L_b38;
                }
                v3 = *(uint64_u *)(((char *)(v2)) + (v5 << 3) + 8);
                v5 = v14;
            } else {
                v3 = v3 & ~((uint64_t)1 << (v9 & 0x3f));
            }
            if (v3 == 0) {
                v15 = v5 + 1;
                if (__builtin_expect(!!(v15 >= v4), 1)) {
                    v5 = v15;
                    v3 = 0;
                    goto L_b38;
                }
                for (;;) {
                    v3 = *(uint64_u *)(((char *)(v1)) + (v5 << 3) + 72);
                    v5 = v5 + 1;
                    if (v3 != 0) break;
                    if (local_50 == v5) goto L_b3;
                }
            }
            v16 = -v3 & v3;
            v17 = ((uint32_t)((v16 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v16 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v16 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v16 >> 32 != 0) << 3) + ((uint64_t)((v16 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            v9 = ((v16 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v17;
        L_b38:
            if (v5 >= v4) break;
        }
    }
L_b3:
    v18 = (struct s_14113b760_32 *)this->f0x28_64;
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x58_64;
    if (v19 == 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 40, a3); return;
    }
    v20 = 0;
    for (;;) {
        v21 = *(uint32_u *)(v18->f0x50_64 + (v20 << 2));
        v22 = v21 >> 3;
        v23 = v21 & 7;
        if (v23 != 3) {
            if (__builtin_expect(!!(v23 != 1), 0)) {
                if (v23 == 4) {
                    v24 = ((char *)((void *)this)) + v22;
                    if (*(uint64_u *)v24 == 0) goto L_b9;
                    ((fn_t)a3)(a2, v24, a3, &local_48);
                    goto L_b9;
                }
                if (v23 != 2) goto L_b9;
                v25 = ((struct s_140150ab0_32 *)(((char *)((void *)this)) + v22));
                v26 = *(uint32_u *)v25 & 0x1f;
                if (v26 - 13 < 2) goto L_b48;
                if (v26 - 11 > 1) goto L_b9;
            } else {
                v25 = (struct s_14113b760_33 *)(this->f0xb0_64 + (v22 << 5));
                v27 = *(uint32_u *)v25 & 0x1f;
                if (__builtin_expect(!!(v27 - 11 > 1), 1)) {
                    if (v27 - 13 > 1) goto L_b9;
                    goto L_b48;
                }
            }
            if (v25->f0x10_64 == 0) goto L_b9;
            v28 = ((char *)((void *)v25)) + 16;
            ((fn_t)a3)(a2, v28, a3, &local_48);
            goto L_b9;
        L_b48:
            if (v25->f0x18_64 != 0) {
                v29 = ((char *)((void *)v25)) + 24;
                ((fn_t)a3)(a2, v29, a3, &local_48);
            }
        } else {
            v30 = ((char *)((void *)this)) + v22;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                local_58 = (uint64_t)v18;
                local_50 = v19;
                v32 = (uint32_t)v31 & 2;
                local_48 = v31 & 0xfffffffffffffffd;
                ((fn_t)a3)(a2, &local_48);
                v19 = local_50;
                v18 = (struct s_14113b760_32 *)local_58;
                *(uint64_u *)v30 = v32 | local_48;
            }
        }
    L_b9:
        v20 = v20 + 1;
        if (v19 == v20) {
            if (this->f0x28_64 != 0) break;
            return;
        }
    }
    ((fn_t)a3)(a2, ((char *)((void *)this)) + 40, a3); return;
}
