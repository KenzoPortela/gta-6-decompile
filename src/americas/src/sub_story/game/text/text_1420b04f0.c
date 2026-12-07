#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1420b04f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/text/text_141895090.h"

void sub_1420b04f0(void *a1, uint32_t a2)
{
    void *v1, *v2, *v8, *v9, *v15, *v16, *v22, *v23, *v29, *v30, *v36, *v37, *v43, *v44, *v50, *v51, *v57,
        *v58, *v64, *v65, *v71;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v14, v17, v19, v20, v21, v24, v26, v27, v28, v31, v33, v34,
        v35, v38, v40, v41, v42, v45, v47, v48, v49, v52, v54, v55, v56, v59, v61, v62, v63, v66, v68,
        v69, v70;
    struct s_1420b04f0_35 *v4;
    struct s_1420b04f0_36 *v11;
    struct s_1420b04f0_32 *v18;
    struct s_1420b04f0_37 *v25;
    struct s_1420b04f0_38 *v32;
    struct s_1420b04f0_39 *v39;
    struct s_1420b04f0_33 *v46;
    struct s_1420b04f0_34 *v53;
    struct s_1420b04f0_40 *v60;
    struct s_1420b04f0_41 *v67;

    v1 = a1 + (uint64_t)a2 * 48;
    v2 = v1 + 40;
    v3 = *(uint32_u *)v2;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14a9b3f48;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff && (v7 = v4->f0x30_32, (v6 & v7) == v7)) {
            v8 = (void *)v4->f0x0_64;
            if (v8 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v8 + v5 * v4->f0x8_32, 0);
                *(uint32_u *)v2 = 0x1ffff;
            }
        }
    }
    v9 = v1 + 44;
    v10 = *(uint32_u *)v9;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)&g_14a9b3f48;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v10 ^ v13) <= 0x1ffff && (v14 = v11->f0x30_32, (v13 & v14) == v14)) {
            v15 = (void *)v11->f0x0_64;
            if (v15 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v15 + v12 * v11->f0x8_32, 0);
                *(uint32_u *)v9 = 0x1ffff;
            }
        }
    }
    v16 = v1 + 48;
    v17 = *(uint32_u *)v16;
    if (v17 != 0x1ffff) {
        v18 = *(ptr_u *)&g_14a9b3f48;
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((v17 ^ v20) <= 0x1ffff && (v21 = v18->f0x30_32, (v20 & v21) == v21)) {
            v22 = (void *)v18->f0x0_64;
            if (v22 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v22 + v19 * v18->f0x8_32, 0);
                *(uint32_u *)v16 = 0x1ffff;
            }
        }
    }
    v23 = v1 + 52;
    v24 = *(uint32_u *)v23;
    if (v24 != 0x1ffff) {
        v25 = *(ptr_u *)&g_14a9b3f48;
        v26 = v24 & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        if ((v24 ^ v27) <= 0x1ffff && (v28 = v25->f0x30_32, (v27 & v28) == v28)) {
            v29 = (void *)v25->f0x0_64;
            if (v29 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v29 + v26 * v25->f0x8_32, 0);
                *(uint32_u *)v23 = 0x1ffff;
            }
        }
    }
    v30 = v1 + 56;
    v31 = *(uint32_u *)v30;
    if (v31 != 0x1ffff) {
        v32 = *(ptr_u *)&g_14a9b3f48;
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((v31 ^ v34) <= 0x1ffff && (v35 = v32->f0x30_32, (v34 & v35) == v35)) {
            v36 = (void *)v32->f0x0_64;
            if (v36 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v36 + v33 * v32->f0x8_32, 0);
                *(uint32_u *)v30 = 0x1ffff;
            }
        }
    }
    v37 = v1 + 60;
    v38 = *(uint32_u *)v37;
    if (v38 != 0x1ffff) {
        v39 = *(ptr_u *)&g_14a9b3f48;
        v40 = v38 & 0x1ffff;
        v41 = *(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2));
        if ((v38 ^ v41) <= 0x1ffff && (v42 = v39->f0x30_32, (v41 & v42) == v42)) {
            v43 = (void *)v39->f0x0_64;
            if (v43 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v43 + v40 * v39->f0x8_32, 0);
                *(uint32_u *)v37 = 0x1ffff;
            }
        }
    }
    v44 = v1 + 64;
    v45 = *(uint32_u *)v44;
    if (v45 != 0x1ffff) {
        v46 = *(ptr_u *)&g_149aa4180;
        v47 = v45 & 0x1ffff;
        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
        if ((v45 ^ v48) <= 0x1ffff) {
            v49 = v46->f0x30_32;
            if ((v48 & v49) == v49) {
                v50 = (void *)v46->f0x0_64;
                if (v50 != NULL) {
                    sub_141895090(*(uint64_u *)&g_14a9b3e18, v50 + v47 * v46->f0x8_32);
                    *(uint32_u *)v44 = 0x1ffff;
                }
            }
        }
    }
    v51 = v1 + 68;
    v52 = *(uint32_u *)v51;
    if (v52 != 0x1ffff) {
        v53 = *(ptr_u *)&g_14a9b3f48;
        v54 = v52 & 0x1ffff;
        v55 = *(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2));
        if ((v52 ^ v55) <= 0x1ffff && (v56 = v53->f0x30_32, (v55 & v56) == v56)) {
            v57 = (void *)v53->f0x0_64;
            if (v57 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v57 + v54 * v53->f0x8_32, 0);
                *(uint32_u *)v51 = 0x1ffff;
            }
        }
    }
    v58 = v1 + 72;
    v59 = *(uint32_u *)v58;
    if (v59 != 0x1ffff) {
        v60 = *(ptr_u *)&g_14a9b3f48;
        v61 = v59 & 0x1ffff;
        v62 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2));
        if ((v59 ^ v62) <= 0x1ffff && (v63 = v60->f0x30_32, (v62 & v63) == v63)) {
            v64 = (void *)v60->f0x0_64;
            if (v64 != NULL) {
                sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v64 + v61 * v60->f0x8_32, 0);
                *(uint32_u *)v58 = 0x1ffff;
            }
        }
    }
    v65 = v1 + 76;
    v66 = *(uint32_u *)v65;
    if (v66 == 0x1ffff) {
        return;
    }
    v67 = *(ptr_u *)&g_14a9b3f48;
    v68 = v66 & 0x1ffff;
    v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
    if ((v66 ^ v69) <= 0x1ffff && (v70 = v67->f0x30_32, (v69 & v70) == v70)) {
        v71 = (void *)v67->f0x0_64;
        if (v71 != NULL) {
            sub_1412e5b40(*(uint64_u *)&g_14a9b3e18, v71 + v68 * v67->f0x8_32, 0);
            *(uint32_u *)v65 = 0x1ffff;
        }
    }
    return;
}
