#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140b68a70(struct s_140b68a70_0 *a1, void *a2, int32_t a3, float a4)
{
    uint32_t v1, v4, v5, v7, v10, v11, v12, v15, v16, v17, v20, v21, v23, v28, v29;
    uint64_t v2, v8, v13, v18, v24, v25, v27, v30;
    struct s_140b68a70_34 *v3;
    struct s_140b68a70_32 *v6, *v22;
    struct s_140b68a70_35 *v9;
    struct s_140b68a70_36 *v14;
    struct s_140b68a70_37 *v19;
    struct s_140b68a70_33 *v26;

    sub_140004b40(&g_148ef8320);
    if (a3 == -1) {
        v1 = a1->f0x104_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5 && (uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                        v6 = (void *)a1 + 260;
                        goto L_b5;
                    }
                }
            }
        }
        v7 = a1->f0x118_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) == v11 && (uint32_t)v8 * v9->f0x8_32 + v9->f0x0_64 == (uint64_t)a2) {
                        v6 = (void *)a1 + 280;
                        goto L_b5;
                    }
                }
            }
        }
        v12 = a1->f0x12c_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 != 0x1ffff) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
            if (v14 != NULL) {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                if (((v15 >> 17) & 0x3ff) == v12 >> 22) {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) == v16 && (uint32_t)v13 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)a2) {
                        v6 = (void *)a1 + 300;
                        goto L_b5;
                    }
                }
            }
        }
        v17 = a1->f0x140_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (v18 == 0x1ffff) {
            v6 = NULL;
            sub_144d9dab0(&g_148ef8320);
            return (void *)v6;
        }
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            v6 = NULL;
            sub_144d9dab0(&g_148ef8320);
            return (void *)v6;
        }
        v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
        if (((v20 >> 17) & 0x3ff) != v17 >> 22) {
            v6 = NULL;
            sub_144d9dab0(&g_148ef8320);
            return (void *)v6;
        }
        v21 = v19->f0x30_32;
        if ((v20 & v21) != v21 || (uint32_t)v18 * v19->f0x8_32 + v19->f0x0_64 != (uint64_t)a2) {
            v6 = NULL;
            sub_144d9dab0(&g_148ef8320);
            return (void *)v6;
        }
        v6 = (void *)a1 + 320;
    } else {
        v22 = (void *)a1 + 260 + (int64_t)a3 * 20;
        v23 = *(uint32_u *)v22;
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) {
            v25 = 0;
            v6 = v25 == (uint64_t)a2 ? v22 : NULL;
        } else {
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                v27 = 0;
                v6 = v27 == (uint64_t)a2 ? v22 : NULL;
            } else {
                v28 = v26->f0x30_32;
                v29 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                v30 = (((v23 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64 : 0;
                v6 = v30 == (uint64_t)a2 ? v22 : NULL;
            }
        }
    }
L_b5:
    if (!(a4 > 0.0f) || v6 == NULL) {
        sub_144d9dab0(&g_148ef8320);
        return (void *)v6;
    }
    if (!((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v6->f0x8_32) * 0.001f > a4)) {
        sub_144d9dab0(&g_148ef8320);
        return (void *)v6;
    }
    v6 = NULL;
    sub_144d9dab0(&g_148ef8320);
    return (void *)v6;
}
