#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2200.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419963a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

void sub_1445d2200(void *a1, void *a2)
{
    struct s_1445d2200_32 *v1;
    uint64_t v2, v3, v5, v6, v10, v11, v12, v13, v15, v18, v23;
    void *v4, *v7, *v9, *v16, *v25, *v26, *v29, *v30, *v31;
    struct s_1445d2200_33 *v8, *v19;
    struct s_1445d2200_34 *v14;
    struct s_14503e5c0_0 *v17, *v24;
    uint32_t v20, v27, v32;
    struct class_14663bde0 *v21;
    struct s_14503e5b0_0 *v22;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v33;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 == NULL) {
        return;
    }
    sub_140d074e0(&local_48, a2);
    v1 = *(ptr_u *)a1;
    v2 = local_48;
    if (v1 != NULL) {
        v3 = v2 & 0xfffffffffffffffc;
        v4 = (void *)(v3 + 12);
        v5 = sub_1454c8ab0(v4, *(uint64_u *)v3 & 0x7fffffffffffffff);
        v6 = v5 & v1->f0x8_64;
        v7 = (void *)v1 + (v6 << 5);
        v8 = v7 + 16;
        if (v8->f0x0_64 != -2) {
            if (*(uint64_u *)(v7 + 24) == v6) {
                local_50 = v2;
                v9 = (void *)v1 + 16;
                local_58 = (uint64_t)a1;
                v10 = v6;
                v11 = v6;
                v12 = 0xffffffffffffffff;
                for (;;) {
                    if (v11 != v6) {
                        v13 = v8->f0x0_64;
                    } else {
                        v14 = (struct s_1445d2200_34 *)(v8->f0x10_64 & 0xfffffffffffffffc);
                        v15 = strcmp((void *)v14 + 12, v4);
                        v13 = v8->f0x0_64;
                        if ((uint32_t)v15 == 0) break;
                    }
                    if (v13 == -1) {
                        v2 = local_50;
                        goto L_b28;
                    }
                    v8 = v9 + (v13 << 5);
                    v11 = *(uint64_u *)((void *)v8 + 8);
                    v12 = v10;
                    v10 = v13;
                }
                if (v6 != v10) {
                    v16 = (void *)local_58;
                    *(uint64_u *)(v9 + (v12 << 5)) = v13;
                } else {
                    v16 = (void *)local_58;
                    if (v13 != -1) {
                        v17 = (struct s_14503e5c0_0 *)v8->f0x18_64;
                        v18 = v13 << 5;
                        if (v17 != NULL) {
                            sub_14503e5c0(v17);
                            v14 = (struct s_1445d2200_34 *)(v8->f0x10_64 & 0xfffffffffffffffc);
                        }
                        v19 = v9 + v18;
                        v20 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                        if (v20 == 1) {
                            v21 = *(ptr_u *)&g_14abcc310;
                            v21->vt->vf12__purecall(v21, v14);
                        }
                        v8->f0x0_64 = 0xfffffffffffffffe;
                        *(uint128_u *)v8 = *(uint128_u *)v19;
                        sub_141996a30((void *)v8 + 16, (void *)v19 + 16);
                        v22 = (struct s_14503e5b0_0 *)v19->f0x18_64;
                        if (v22 == NULL) {
                            v23 = 0;
                        } else {
                            sub_14503e5b0(v22);
                            v23 = v19->f0x18_64;
                        }
                        v8->f0x18_64 = v23;
                        v8 = v19;
                    }
                }
                v24 = (struct s_14503e5c0_0 *)v8->f0x18_64;
                if (v24 != NULL) {
                    sub_14503e5c0(v24);
                }
                v25 = (void *)(v8->f0x10_64 & 0xfffffffffffffffc);
                v26 = v25 + 8;
                v27 = atomic_add32((uint64_t)v26, 0xffffffff);
                if (v27 == 1) {
                    v28 = *(ptr_u *)&g_14abcc310;
                    v28->vt->vf12__purecall(v28, v25);
                }
                v8->f0x0_64 = 0xfffffffffffffffe;
                v29 = *(ptr_u *)v16;
                *(uint64_u *)v29 = *(uint64_u *)v29 - 1;
                v2 = local_48;
            }
        }
    }
L_b28:
    v30 = (void *)(v2 & 0xfffffffffffffffc);
    v31 = v30 + 8;
    v32 = atomic_add32((uint64_t)v31, 0xffffffff);
    if (v32 == 1) {
        v33 = *(ptr_u *)&g_14abcc310;
        v33->vt->vf12__purecall(v33, v30);
    }
    return;
}
