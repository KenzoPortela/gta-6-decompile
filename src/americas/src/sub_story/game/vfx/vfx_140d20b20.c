#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140d20b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"

void sub_140d20b20(struct s_140d20b20_0 *a1)
{
    void *v1;
    uint64_t v2;

    if ((a1->f0xa8_8 & 1) == 0) {
        sub_140d20ba0(a1); return;
    }
    sub_140d20e50(a1);
    if (__builtin_expect(!!(a1->f0xb8_16 != 0), 0)) {
        v1 = (void *)a1 + 32;
        v2 = 0;
        for (;;) {
            sub_140d245e0(a1, sub_140417e80(*(uint64_u *)&g_14a9b3e18, *(uint32_u *)(a1->f0xb0_64 + (v2 << 2)), v1));
            v2 = v2 + 1;
            if (v2 >= a1->f0xb8_16) break;
        }
    }
    VCALL(a1, 10)(a1); return;
}

void sub_140d20ba0(struct s_140d20ba0_0 *a1)
{
    uint32_t v1, v5, v8, v9, v10, v11, v12, v16, v19, v20, v21, v22, v24, v28, v31, v32, v33, v34, v36,
        v40, v43, v44, v45, v46, v48, v52, v55, v56, v57, v58;
    int32_t v2, v13, v25, v37, v49;
    struct s_140d20ba0_32 *v3;
    int64_t v4, v15, v23, v27, v35, v39, v47, v51, v59;
    void *v6, *v17, *v29, *v41, *v53;
    uint64_t v7, v18, v30, v42, v54;
    struct s_140d20ba0_33 *v14;
    struct s_140d20ba0_34 *v26;
    struct s_140d20ba0_35 *v38;
    struct s_140d20ba0_36 *v50;

    v1 = a1->f0xfc_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 >= 0), 0)) {
        v3 = *(ptr_u *)&g_14a9b3f48;
        v4 = (uint64_t)(uint32_t)v2 + 1;
        v5 = v1;
        for (;;) {
            v6 = (void *)a1->f0x100_64;
            v7 = (uint64_t)v6 + (v4 << 2) - 4;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                if ((v8 ^ v9) <= 0x1ffff && (v10 = v3->f0x30_32, (v9 & v10) == v10) && v3->f0x0_64 != 0) goto continue_b6;
            }
            if ((uint32_t)v4 != v5) {
                *(uint32_u *)v7 = *(uint32_u *)(v6 + ((uint64_t)(v5 - 1) << 2));
                v5 = a1->f0xfc_32;
            }
            v11 = v5 - 1;
            a1->f0xfc_32 = v11;
            v5 = v11;
        continue_b6:
            if (v4 > 1) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v12 = a1->f0x10c_32;
    v13 = v12 - 1;
    if (v13 > -1) {
        v14 = *(ptr_u *)&g_14a9b3f48;
        v15 = (uint64_t)(uint32_t)v13 + 1;
        v16 = v12;
        for (;;) {
            v17 = (void *)a1->f0x110_64;
            v18 = (uint64_t)v17 + (v15 << 2) - 4;
            v19 = *(uint32_u *)v18;
            if (__builtin_expect(!!(v19 != 0x1ffff), 0)) {
                v20 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
                if ((v19 ^ v20) <= 0x1ffff && (v21 = v14->f0x30_32, (v20 & v21) == v21) && v14->f0x0_64 != 0) goto L_b19;
            }
            if ((uint32_t)v15 != v16) {
                *(uint32_u *)v18 = *(uint32_u *)(v17 + ((uint64_t)(v16 - 1) << 2));
                v16 = a1->f0x10c_32;
            }
            v22 = v16 - 1;
            a1->f0x10c_32 = v22;
            v16 = v22;
        L_b19:
            v23 = v15 - 1;
            if (v15 < 2) break;
            v15 = v23;
        }
    }
    v24 = a1->f0x11c_32;
    v25 = v24 - 1;
    if (v25 > -1) {
        v26 = *(ptr_u *)&g_14a9b3f48;
        v27 = (uint64_t)(uint32_t)v25 + 1;
        v28 = v24;
        for (;;) {
            v29 = (void *)a1->f0x120_64;
            v30 = (uint64_t)v29 + (v27 << 2) - 4;
            v31 = *(uint32_u *)v30;
            if (__builtin_expect(!!(v31 != 0x1ffff), 0)) {
                v32 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2));
                if ((v31 ^ v32) <= 0x1ffff && (v33 = v26->f0x30_32, (v32 & v33) == v33) && v26->f0x0_64 != 0) goto L_b29;
            }
            if ((uint32_t)v27 != v28) {
                *(uint32_u *)v30 = *(uint32_u *)(v29 + ((uint64_t)(v28 - 1) << 2));
                v28 = a1->f0x11c_32;
            }
            v34 = v28 - 1;
            a1->f0x11c_32 = v34;
            v28 = v34;
        L_b29:
            v35 = v27 - 1;
            if (v27 < 2) break;
            v27 = v35;
        }
    }
    v36 = a1->f0x12c_32;
    v37 = v36 - 1;
    if (v37 > -1) {
        v38 = *(ptr_u *)&g_14a9b3f48;
        v39 = (uint64_t)(uint32_t)v37 + 1;
        v40 = v36;
        for (;;) {
            v41 = (void *)a1->f0x130_64;
            v42 = (uint64_t)v41 + (v39 << 2) - 4;
            v43 = *(uint32_u *)v42;
            if (__builtin_expect(!!(v43 != 0x1ffff), 0)) {
                v44 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)(v43 & 0x1ffff) << 2));
                if ((v43 ^ v44) <= 0x1ffff && (v45 = v38->f0x30_32, (v44 & v45) == v45) && v38->f0x0_64 != 0) goto L_b39;
            }
            if ((uint32_t)v39 != v40) {
                *(uint32_u *)v42 = *(uint32_u *)(v41 + ((uint64_t)(v40 - 1) << 2));
                v40 = a1->f0x12c_32;
            }
            v46 = v40 - 1;
            a1->f0x12c_32 = v46;
            v40 = v46;
        L_b39:
            v47 = v39 - 1;
            if (v39 < 2) break;
            v39 = v47;
        }
    }
    v48 = a1->f0x13c_32;
    v49 = v48 - 1;
    if (v49 <= -1) {
        return;
    }
    v50 = *(ptr_u *)&g_14a9b3f48;
    v51 = (uint64_t)(uint32_t)v49 + 1;
    v52 = v48;
    for (;;) {
        v53 = (void *)a1->f0x140_64;
        v54 = (uint64_t)v53 + (v51 << 2) - 4;
        v55 = *(uint32_u *)v54;
        if (v55 != 0x1ffff) {
            v56 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)(v55 & 0x1ffff) << 2));
            if ((v55 ^ v56) <= 0x1ffff && (v57 = v50->f0x30_32, (v56 & v57) == v57) && v50->f0x0_64 != 0) goto L_b49;
        }
        if ((uint32_t)v51 != v52) {
            *(uint32_u *)v54 = *(uint32_u *)(v53 + ((uint64_t)(v52 - 1) << 2));
            v52 = a1->f0x13c_32;
        }
        v58 = v52 - 1;
        a1->f0x13c_32 = v58;
        v52 = v58;
    L_b49:
        v59 = v51 - 1;
        if (v51 < 2) break;
        v51 = v59;
    }
    return;
}

void sub_140d20e50(struct s_140d20e50_0 *a1)
{
    uint32_t v1, v5, v6, v7, v8;
    void *v2, *v9;
    struct s_140d20e50_32 *v3;
    uint64_t v4;

    v1 = a1->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x100_64;
        v3 = *(ptr_u *)&g_14a9b3f48;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2 + (v4 << 2));
            if (v5 == 0x1ffff) goto continue_140d20eb9;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v5 ^ v7) > 0x1ffff || (v8 = v3->f0x30_32, (v7 & v8) != v8)) goto continue_140d20eb9;
            v9 = (void *)v3->f0x0_64;
            if (v9 != NULL) {
                *(uint64_u *)(v9 + v6 * v3->f0x8_32 + 592) = 0;
            }
        continue_140d20eb9:
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    a1->f0xfc_32 = 0;
    a1->f0x10c_32 = 0;
    a1->f0x11c_32 = 0;
    a1->f0x12c_32 = 0;
    a1->f0x13c_32 = 0;
    return;
}
