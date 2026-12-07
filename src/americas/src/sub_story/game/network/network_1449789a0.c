#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449789a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"

void sub_1449789a0(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v25;
    uint64_t v5, v22, v39;
    void *v6, *v21, *v26;
    struct s_1449789a0_32 *v7;
    struct s_1449789a0_33 *v8;
    uint32_t v9, v10, v14, v15, v19, v20, v28, v29, v32, v33, v37, v38;
    bool v11, v16, v17, v18, v34, v35, v36;
    struct s_1449789a0_34 *v12;
    struct s_1449789a0_35 *v13, *v23;
    struct s_1449789a0_36 *v24;
    struct s_1449789a0_37 *v27;
    struct s_1449789a0_38 *v30;
    struct s_1449789a0_39 *v31, *v40;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (__builtin_expect(!!(v2 <= a2), 0)) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 2;
            v6 = a1 + (v4 << 4);
            v7 = *(ptr_u *)(v6 + 8);
            v8 = *(ptr_u *)(v6 + 16);
            v9 = v7->f0x2c_32;
            v10 = v8->f0x2c_32;
            if (v10 != v9) {
                v11 = v10 < v9;
            } else {
                v12 = (struct s_1449789a0_34 *)v8->f0x8_64;
                v13 = (struct s_1449789a0_35 *)v7->f0x8_64;
                v14 = v12->f0x14_32;
                v15 = v13->f0x14_32;
                v16 = v14 > 3;
                if (__builtin_expect(!!(v16 || v14 == 2), 0)) {
                    if (v15 <= 3 && v15 != 2) goto continue_b22;
                    if (v14 != 3) goto L_144978a64;
                }
                v17 = v15 > 3;
                if (v17) {
                    v11 = 1;
                    goto L_b20;
                }
                v18 = v15 == 2;
                if (v18) {
                    v11 = 1;
                    goto L_b20;
                }
                if (!v16 && v14 != 2 && !v17 && !v18) {
                    v19 = v8->f0x30_32;
                    v20 = v7->f0x30_32;
                    if ((uint8_t)(v19 == v20 ? (uint32_t)(v14 < v15) : (uint32_t)(v19 < v20)) != 0) {
                        v11 = 1;
                        goto L_b20;
                    }
                    goto continue_b22;
                }
            L_144978a64:
                if (__builtin_expect(!!(v14 != v15), 0)) {
                    if ((int32_t)v14 >= (int32_t)v15) goto continue_b22;
                    v11 = 1;
                } else if (v14 == 4) {
                    if (v12->f0xb4_8 >= v13->f0xb4_8) goto continue_b22;
                    v11 = 1;
                } else {
                    if (v14 != 2) goto continue_b22;
                    v21 = (void *)v12->f0x0_64;
                    local_48 = a3;
                    v22 = VTCALL(v21, 21)(v12, v13, a3, v15);
                    v23 = (struct s_1449789a0_35 *)v7->f0x8_64;
                    local_4c = v22;
                    v11 = (uint32_t)v22 < ((uint32_t (*)(FD_ANYARGS))VCALL(v23, 21))(v23);
                }
            }
        L_b20:
            if (v11) {
                v3 = v5 + 1;
            }
        continue_b22:
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)(a1 + (v3 << 3));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint64_u *)(a1 + (v2 << 3)) = *(uint64_u *)(a1 + (a3 << 3) - 8);
        v3 = v1;
    }
    while (v3 > a2) {
        v24 = *(ptr_u *)a4;
        v25 = (v3 - 1) >> 1;
        v26 = a1 + (v25 << 3);
        v27 = *(ptr_u *)v26;
        v28 = v24->f0x2c_32;
        v29 = v27->f0x2c_32;
        if (v29 != v28) {
            if (v29 < v28) goto continue_b44;
        } else {
            v30 = (struct s_1449789a0_38 *)v27->f0x8_64;
            v31 = (struct s_1449789a0_39 *)v24->f0x8_64;
            v32 = v30->f0x14_32;
            v33 = v31->f0x14_32;
            v34 = v32 > 3;
            if (__builtin_expect(!!(v34 || v32 == 2), 0)) {
                if (__builtin_expect(!!(v33 <= 3 && v33 != 2), 1)) {
                    *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
                    return;
                }
                if (v32 != 3) goto L_144978b7c;
            }
            v35 = v33 > 3;
            if (v35) goto continue_b44;
            v36 = v33 == 2;
            if (v36) goto continue_b44;
            if (!v34 && v32 != 2 && !v35 && !v36) {
                v37 = v27->f0x30_32;
                v38 = v24->f0x30_32;
                if ((uint8_t)(v37 == v38 ? (uint32_t)(v32 < v33) : (uint32_t)(v37 < v38)) != 0) goto continue_b44;
                *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
                return;
            }
        L_144978b7c:
            if (v32 != v33) {
                if ((int32_t)v32 < (int32_t)v33) goto continue_b44;
            } else if (v32 == 4) {
                if (v30->f0xb4_8 < v31->f0xb4_8) goto continue_b44;
            } else if (v32 == 2) {
                v39 = VCALL(v30, 21)(v30, v32, v31, v33);
                v40 = (struct s_1449789a0_39 *)v24->f0x8_64;
                if ((uint32_t)v39 < ((uint32_t (*)(FD_ANYARGS))VCALL(v40, 21))(v40)) {
                    v27 = *(ptr_u *)v26;
                    goto continue_b44;
                }
            }
        }
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
        return;
    continue_b44:
        *(ptr_u *)(a1 + (v3 << 3)) = v27;
        v3 = v25;
    }
    *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)a4;
    return;
}
