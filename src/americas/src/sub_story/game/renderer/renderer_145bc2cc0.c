#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc2cc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_145bc2cc0(void *a1, void *a2, void *a3)
{
    int64_t v1;
    struct s_145bc2cc0_32 *v2, *v3, *v6, *v10, *v12, *v19, *v21, *v23, *v24, *v28, *v31, *v35, *v38, *v42,
        *v43, *v46;
    int32_t v4, v5, v7, v15, v16, v20, v25, v26, v29, v36, v37, v39, v44, v45;
    void *v8, *v18, *v27, *v30, *v34, *v40;
    uint64_t v9, v11, v13, v14, v17, v22, v32;
    struct s_145bc2cc0_33 *v33;
    struct s_145bc2cc0_34 *v41;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!(v1 < 41), 0)) {
        v2 = *(ptr_u *)a2;
        v3 = *(ptr_u *)a1;
        v4 = v2->f0xc_32;
        if (v4 >= (int32_t)v3->f0xc_32) {
            v5 = v4;
        } else {
            *(ptr_u *)a2 = v3;
            *(ptr_u *)a1 = v2;
            v2 = *(ptr_u *)a2;
            v5 = v2->f0xc_32;
        }
        v6 = *(ptr_u *)a3;
        v7 = v6->f0xc_32;
        if (v7 >= v5) {
            return;
        }
        *(ptr_u *)a3 = v2;
        *(ptr_u *)a2 = v6;
        v8 = a1;
    } else {
        v9 = v1 + 1;
        v10 = *(ptr_u *)a1;
        v11 = v9 & 0xfffffffffffffff8;
        v8 = a1 + v11;
        v12 = *(ptr_u *)v8;
        v13 = v9 >> 3;
        v14 = v13 << 1;
        v15 = v12->f0xc_32;
        if (v15 < (int32_t)v10->f0xc_32) {
            *(ptr_u *)v8 = v10;
            *(ptr_u *)a1 = v12;
            v12 = *(ptr_u *)v8;
            v16 = v12->f0xc_32;
        } else {
            v16 = v15;
        }
        v17 = v13 << 4;
        v18 = a1 + v17;
        v19 = *(ptr_u *)v18;
        v20 = v19->f0xc_32;
        if (v20 < v16) {
            *(ptr_u *)v18 = v12;
            *(ptr_u *)v8 = v19;
            v21 = *(ptr_u *)a1;
            if (__builtin_expect(!!(v20 < (int32_t)v21->f0xc_32), 0)) {
                *(ptr_u *)v8 = v21;
                *(ptr_u *)a1 = v19;
            }
        }
        v22 = -v13;
        v23 = *(ptr_u *)(a2 - v11);
        v24 = *(ptr_u *)a2;
        v25 = v24->f0xc_32;
        if (v25 >= (int32_t)v23->f0xc_32) {
            v26 = v25;
        } else {
            *(ptr_u *)a2 = v23;
            *(ptr_u *)(a2 + (v22 << 3)) = v24;
            v24 = *(ptr_u *)a2;
            v26 = v24->f0xc_32;
        }
        v27 = a2 + v11;
        v28 = *(ptr_u *)v27;
        v29 = v28->f0xc_32;
        if (v29 < v26) {
            *(ptr_u *)v27 = v24;
            *(ptr_u *)a2 = v28;
            v30 = a2 + (v22 << 3);
            v31 = *(ptr_u *)v30;
            if (v29 < (int32_t)v31->f0xc_32) {
                *(ptr_u *)v30 = v28;
                *(ptr_u *)a2 = v31;
            }
        }
        v32 = -v14;
        v33 = *(ptr_u *)(a3 - v17);
        v34 = a3 + (v22 << 3);
        v35 = *(ptr_u *)v34;
        v36 = v35->f0xc_32;
        if (v36 >= (int32_t)v33->f0xc_32) {
            v37 = v36;
        } else {
            *(ptr_u *)v34 = v33;
            *(ptr_u *)(a3 + (v32 << 3)) = v35;
            v35 = *(ptr_u *)v34;
            v37 = v35->f0xc_32;
        }
        v38 = *(ptr_u *)a3;
        v39 = v38->f0xc_32;
        if (v39 < v37) {
            *(ptr_u *)a3 = v35;
            *(ptr_u *)v34 = v38;
            v40 = a3 + (v32 << 3);
            v41 = *(ptr_u *)v40;
            if (v39 < (int32_t)v41->f0xc_32) {
                *(ptr_u *)v40 = v38;
                *(ptr_u *)v34 = v41;
            }
        }
        v42 = *(ptr_u *)a2;
        v43 = *(ptr_u *)v8;
        v44 = v42->f0xc_32;
        if (v44 < (int32_t)v43->f0xc_32) {
            *(ptr_u *)v8 = v42;
            *(ptr_u *)a2 = v43;
            v42 = *(ptr_u *)a2;
            v45 = v42->f0xc_32;
        } else {
            v45 = v44;
        }
        v6 = *(ptr_u *)v34;
        v7 = v6->f0xc_32;
        if (v7 >= v45) {
            return;
        }
        *(ptr_u *)a2 = v6;
        *(ptr_u *)v34 = v42;
    }
    v46 = *(ptr_u *)v8;
    if (v7 < (int32_t)v46->f0xc_32) {
        *(ptr_u *)a2 = v46;
        *(ptr_u *)v8 = v6;
    }
    return;
}
