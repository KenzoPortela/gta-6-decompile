#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2940.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6650.h"

void sub_1457c2940(void *a1, void *a2, void *a3)
{
    int64_t v1;
    struct s_1457c2940_32 *v2, *v3, *v6, *v8, *v10, *v13, *v20, *v22, *v24, *v25, *v29, *v32, *v36, *v39,
        *v43, *v44, *v47, *v49;
    uint32_t v4, v5, v7, v16, v17, v21, v26, v27, v30, v37, v38, v40, v45, v46, v48;
    uint64_t v9, v11, v14, v15, v18, v23, v33;
    void *v12, *v19, *v28, *v31, *v35, *v41;
    struct s_1457c2940_33 *v34;
    struct s_1457c2940_34 *v42;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!(v1 < 41), 0)) {
        v2 = *(ptr_u *)a1;
        v3 = *(ptr_u *)a2;
        v4 = v3->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v4, v2->f0xc_32) != 0), 0)) {
            *(ptr_u *)a2 = v2;
            *(ptr_u *)a1 = v3;
            v3 = *(ptr_u *)a2;
            v5 = v3->f0xc_32;
        } else {
            v5 = v4;
        }
        v6 = *(ptr_u *)a3;
        v7 = v6->f0xc_32;
        if ((uint8_t)sub_1417b6650(v7, v5) != 0) {
            *(ptr_u *)a3 = v3;
            *(ptr_u *)a2 = v6;
            v8 = *(ptr_u *)a1;
            if ((uint8_t)sub_1417b6650(v7, v8->f0xc_32) != 0) {
                *(ptr_u *)a2 = v8;
                *(ptr_u *)a1 = v6;
            }
        }
    } else {
        v9 = v1 + 1;
        v10 = *(ptr_u *)a1;
        v11 = v9 & 0xfffffffffffffff8;
        v12 = a1 + v11;
        v13 = *(ptr_u *)v12;
        v14 = v9 >> 3;
        v15 = v14 << 1;
        v16 = v13->f0xc_32;
        if ((uint8_t)sub_1417b6650(v16, v10->f0xc_32) != 0) {
            *(ptr_u *)v12 = v10;
            *(ptr_u *)a1 = v13;
            v13 = *(ptr_u *)v12;
            v17 = v13->f0xc_32;
        } else {
            v17 = v16;
        }
        v18 = v14 << 4;
        v19 = a1 + v18;
        v20 = *(ptr_u *)v19;
        v21 = v20->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v21, v17) != 0), 0)) {
            *(ptr_u *)v19 = v13;
            *(ptr_u *)v12 = v20;
            v22 = *(ptr_u *)a1;
            if ((uint8_t)sub_1417b6650(v21, v22->f0xc_32) != 0) {
                *(ptr_u *)v12 = v22;
                *(ptr_u *)a1 = v20;
            }
        }
        v23 = -v14;
        v24 = *(ptr_u *)a2;
        v25 = *(ptr_u *)(a2 - v11);
        v26 = v24->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v26, v25->f0xc_32) != 0), 0)) {
            *(ptr_u *)a2 = v25;
            *(ptr_u *)(a2 + (v23 << 3)) = v24;
            v24 = *(ptr_u *)a2;
            v27 = v24->f0xc_32;
        } else {
            v27 = v26;
        }
        v28 = a2 + v11;
        v29 = *(ptr_u *)v28;
        v30 = v29->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v30, v27) != 0), 0)) {
            *(ptr_u *)v28 = v24;
            *(ptr_u *)a2 = v29;
            v31 = a2 + (v23 << 3);
            v32 = *(ptr_u *)v31;
            if (__builtin_expect(!!((uint8_t)sub_1417b6650(v30, v32->f0xc_32) != 0), 0)) {
                *(ptr_u *)a2 = v32;
                *(ptr_u *)v31 = v29;
            }
        }
        v33 = -v15;
        v34 = *(ptr_u *)(a3 - v18);
        v35 = a3 + (v23 << 3);
        v36 = *(ptr_u *)v35;
        v37 = v36->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v37, v34->f0xc_32) != 0), 0)) {
            *(ptr_u *)v35 = v34;
            *(ptr_u *)(a3 + (v33 << 3)) = v36;
            v36 = *(ptr_u *)v35;
            v38 = v36->f0xc_32;
        } else {
            v38 = v37;
        }
        v39 = *(ptr_u *)a3;
        v40 = v39->f0xc_32;
        if ((uint8_t)sub_1417b6650(v40, v38) != 0) {
            *(ptr_u *)a3 = v36;
            *(ptr_u *)v35 = v39;
            v41 = a3 + (v33 << 3);
            v42 = *(ptr_u *)v41;
            if (__builtin_expect(!!((uint8_t)sub_1417b6650(v40, v42->f0xc_32) != 0), 0)) {
                *(ptr_u *)v35 = v42;
                *(ptr_u *)v41 = v39;
            }
        }
        v43 = *(ptr_u *)a2;
        v44 = *(ptr_u *)v12;
        v45 = v43->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v45, v44->f0xc_32) != 0), 0)) {
            *(ptr_u *)a2 = v44;
            *(ptr_u *)v12 = v43;
            v43 = *(ptr_u *)a2;
            v46 = v43->f0xc_32;
        } else {
            v46 = v45;
        }
        v47 = *(ptr_u *)v35;
        v48 = v47->f0xc_32;
        if (__builtin_expect(!!((uint8_t)sub_1417b6650(v48, v46) != 0), 0)) {
            *(ptr_u *)v35 = v43;
            *(ptr_u *)a2 = v47;
            v49 = *(ptr_u *)v12;
            if ((uint8_t)sub_1417b6650(v48, v49->f0xc_32) != 0) {
                *(ptr_u *)a2 = v49;
                *(ptr_u *)v12 = v47;
            }
        }
    }
    return;
}
