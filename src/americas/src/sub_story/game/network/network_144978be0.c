#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144978be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"

void sub_144978be0(void *a1, void *a2, void *a3)
{
    struct s_144978be0_32 *v1, *v2, *v19, *v35;
    uint32_t v3, v4, v8, v9, v13, v14, v20, v21, v25, v26, v29, v31, v32, v36, v40, v41, v45, v46;
    bool v5, v10, v11, v12, v22, v27, v28, v30, v37, v42, v43, v44;
    struct s_144978be0_33 *v6, *v7, *v17, *v23, *v24, *v34, *v38, *v39, *v49;
    void *v15, *v47;
    uint64_t v16, v18, v33, v48;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x2c_32;
    v4 = v2->f0x2c_32;
    if (v4 != v3) {
        v5 = v4 < v3;
    } else {
        v6 = (struct s_144978be0_33 *)v2->f0x8_64;
        v7 = (struct s_144978be0_33 *)v1->f0x8_64;
        v8 = v6->f0x14_32;
        v9 = v7->f0x14_32;
        v10 = v8 > 3;
        if (__builtin_expect(!!(v10 || v8 == 2), 0)) {
            if (v9 <= 3 && v9 != 2) goto L_b24;
            if (v8 != 3) goto L_144978c7c;
        }
        v11 = v9 > 3;
        if (v11) goto L_b23;
        v12 = v9 == 2;
        if (v12) goto L_b23;
        if (!v10 && v8 != 2 && !v11 && !v12) {
            v13 = v2->f0x30_32;
            v14 = v1->f0x30_32;
            if ((uint8_t)(v13 == v14 ? (uint32_t)(v8 < v9) : (uint32_t)(v13 < v14)) != 0) goto L_b23;
            goto L_b24;
        }
    L_144978c7c:
        if (v8 != v9) {
            if ((int32_t)v8 < (int32_t)v9) goto L_b23;
            goto L_b24;
        }
        if (v8 != 4) {
            if (v8 != 2) goto L_b24;
            v15 = (void *)v6->f0x0_64;
            v16 = VTCALL(v15, 21)(v6, a2, v15, v8);
            v17 = (struct s_144978be0_33 *)v1->f0x8_64;
            v18 = VCALL(v17, 21)(v17);
            v2 = *(ptr_u *)a2;
            if ((uint32_t)v16 >= (uint32_t)v18) goto L_b24;
            v1 = *(ptr_u *)a1;
            goto L_b23;
        }
        v5 = v6->f0xb4_8 < v7->f0xb4_8;
    }
    if (v5) {
    L_b23:
        *(ptr_u *)a2 = v1;
        *(ptr_u *)a1 = v2;
        v2 = *(ptr_u *)a2;
    }
L_b24:
    v19 = *(ptr_u *)a3;
    v20 = v19->f0x2c_32;
    v21 = v2->f0x2c_32;
    if (v20 != v21) {
        v22 = v20 < v21;
    } else {
        v23 = (struct s_144978be0_33 *)v19->f0x8_64;
        v24 = (struct s_144978be0_33 *)v2->f0x8_64;
        v25 = v23->f0x14_32;
        v26 = v24->f0x14_32;
        v27 = v25 > 3;
        if (__builtin_expect(!!(v27 || v25 == 2), 0)) {
            if (__builtin_expect(!!(v26 <= 3 && v26 != 2), 1)) {
                return;
            }
            if (v25 != 3) goto L_144978d78;
        }
        v28 = v26 > 3;
        if (v28) {
            v29 = v20;
            goto L_b47;
        }
        v30 = v26 == 2;
        if (v30) {
            v29 = v20;
            goto L_b47;
        }
        if (!v27 && v25 != 2 && !v28 && !v30) {
            v31 = v19->f0x30_32;
            v32 = v2->f0x30_32;
            if ((uint8_t)(v31 == v32 ? (uint32_t)(v25 < v26) : (uint32_t)(v31 < v32)) != 0) {
                v29 = v20;
                goto L_b47;
            }
            return;
        }
    L_144978d78:
        if (v25 != v26) {
            if ((int32_t)v25 < (int32_t)v26) {
                v29 = v20;
                goto L_b47;
            }
            return;
        }
        if (v25 != 4) {
            if (v25 != 2) {
                return;
            }
            v33 = VCALL(v23, 21)(v23, a2, a3);
            v34 = (struct s_144978be0_33 *)v2->f0x8_64;
            if ((uint32_t)v33 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v34, 21))(v34)) {
                return;
            }
            v19 = *(ptr_u *)a3;
            v2 = *(ptr_u *)a2;
            v29 = v19->f0x2c_32;
            goto L_b47;
        }
        v22 = v23->f0xb4_8 < v24->f0xb4_8;
    }
    if (!v22) {
        return;
    }
    v29 = v20;
L_b47:
    *(ptr_u *)a3 = v2;
    *(ptr_u *)a2 = v19;
    v35 = *(ptr_u *)a1;
    v36 = v35->f0x2c_32;
    if (v29 != v36) {
        v37 = v29 < v36;
    } else {
        v38 = (struct s_144978be0_33 *)v19->f0x8_64;
        v39 = (struct s_144978be0_33 *)v35->f0x8_64;
        v41 = v39->f0x14_32;
        v40 = v38->f0x14_32;
        v42 = v40 > 3;
        if (__builtin_expect(!!(v42 || v40 == 2), 0)) {
            if (__builtin_expect(!!(v41 <= 3 && v41 != 2), 1)) {
                return;
            }
            if (v40 != 3) goto L_144978e78;
        }
        v43 = v41 > 3;
        if (v43) goto L_b71;
        v44 = v41 == 2;
        if (v44) goto L_b71;
        if (!v42 && v40 != 2 && !v43 && !v44) {
            v45 = v19->f0x30_32;
            v46 = v35->f0x30_32;
            if ((uint8_t)(v45 == v46 ? (uint32_t)(v40 < v41) : (uint32_t)(v45 < v46)) != 0) goto L_b71;
            return;
        }
    L_144978e78:
        if (v40 != v41) {
            if ((int32_t)v40 < (int32_t)v41) goto L_b71;
            return;
        }
        if (v40 != 4) {
            if (v40 != 2) {
                return;
            }
            v47 = (void *)v38->f0x0_64;
            v48 = VTCALL(v47, 21)(v38, a2, v47, v19);
            v49 = (struct s_144978be0_33 *)v35->f0x8_64;
            if ((uint32_t)v48 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v49, 21))(v49)) {
                return;
            }
            v35 = *(ptr_u *)a1;
            v19 = *(ptr_u *)a2;
            goto L_b71;
        }
        v37 = v38->f0xb4_8 < v39->f0xb4_8;
    }
    if (!v37) {
        return;
    }
L_b71:
    *(ptr_u *)a2 = v35;
    *(ptr_u *)a1 = v19;
    return;
}
