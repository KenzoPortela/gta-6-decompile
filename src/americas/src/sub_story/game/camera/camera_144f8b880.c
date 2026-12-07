#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8b880.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"

int32_t sub_144f8b880(struct s_144f8b8f0_0 *a1, struct s_144f8b8f0_1 *a2, struct s_144f8b8f0_0 *a3, struct s_144f8b8f0_1 *a4)
{
    uint64_t v1;

    v1 = sub_144f8b8f0(a1, a2, a3);
    if ((uint8_t)v1 == 0) {
        v1 = sub_144f8b8f0(a1, a2, a4);
        if ((uint8_t)v1 == 0) {
            v1 = sub_144f8b8f0(a3, a4, a1);
            if ((uint8_t)v1 == 0) {
                return sub_144f8b8f0(a3, a4, a2);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_144f8b8f0(struct s_144f8b8f0_0 *a1, struct s_144f8b8f0_1 *a2, struct s_144f8b8f0_2 *a3)
{
    uint64_t rbx;
    struct s_144f8b8f0_32 *v1, *v18, *v29, *v35;
    uint32_t v2, v6, v9, v11, v15, v21, v22, v31, v32, v36, v41, v42, v50, v51, v55;
    uint64_t v3, v4, v7, v8, v12, v13, v16, v17, v23, v25, v28, v30, v33, v34, v37, v44, v47, v49, v52,
        v53, v56;
    struct s_144f8b8f0_33 *v5, *v14, *v19, *v38, *v48, *v54;
    struct s_144f8b8f0_34 *v10, *v39;
    uint8_t v20, v40;
    void *v24, *v43;
    struct s_144f8b8f0_35 *v26;
    struct s_144e05fa0_0 *v27;
    struct s_144f8b8f0_36 *v45;
    struct s_144e05fa0_0 *v46;

    v1 = (struct s_144f8b8f0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = *(uint64_u *)(v1->f0x0_64 + 240);
    if (v3 != (uint64_t)sub_144e05fe0) {
        v4 = ((fn_t)v3)(v1, v2);
    } else {
        v4 = sub_144e05fe0(v1, v2);
    }
    v5 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
    v6 = a3->f0x8_32;
    v7 = *(uint64_u *)(v5->f0x0_64 + 240);
    if (__builtin_expect(!!(v7 != (uint64_t)sub_144e05fe0), 0)) {
        v8 = ((fn_t)v7)(v5, v6);
    } else {
        v8 = sub_144e05fe0(v5, v6);
    }
    v9 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v4 == (uint32_t)v8) {
        return v9;
    }
    v10 = (struct s_144f8b8f0_34 *)a2->f0x0_64;
    v11 = a2->f0x8_32;
    v12 = *(uint64_u *)(v10->f0x0_64 + 240);
    if (v12 != (uint64_t)sub_144e05fe0) {
        v13 = ((fn_t)v12)(v10, v11);
    } else {
        v13 = sub_144e05fe0(v10, v11);
    }
    v14 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
    v15 = a3->f0x8_32;
    v16 = *(uint64_u *)(v14->f0x0_64 + 240);
    if (v16 != (uint64_t)sub_144e05fe0) {
        v17 = ((fn_t)v16)(v14, v15);
    } else {
        v17 = sub_144e05fe0(v14, v15);
    }
    if ((uint32_t)v13 == (uint32_t)v17) {
        return v9;
    }
    v18 = (struct s_144f8b8f0_32 *)a1->f0x0_64;
    v19 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
    if (v18 == NULL) {
        v20 = 0;
    } else {
        v20 = (void *)v18 == v19;
    }
    if (v20 == 0) {
        return 0;
    }
    v21 = a3->f0x8_32;
    if (v21 == (uint32_t)sub_144e05fa0(v19->f0x8_64)) {
        return 0;
    }
    v22 = a1->f0x8_32;
    v23 = sub_144e05fa0(v18->f0x8_64);
    if (v22 != (uint32_t)v23) {
        v24 = (void *)v19->f0x0_64;
        v25 = *(uint64_u *)(v24 + 224);
        if (__builtin_expect(!!(v25 != (uint64_t)sub_144e3bfa0), 0)) {
            v26 = (struct s_144f8b8f0_35 *)((fn_t)v25)(v19);
            v19 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
            if (v26 == NULL) {
                v27 = (struct s_144e05fa0_0 *)v19->f0x8_64;
                if (v27 == NULL) {
                    return 0;
                }
                v28 = VCALL(v19, 30)(v19, a3->f0x8_32);
                v29 = (struct s_144f8b8f0_32 *)a1->f0x0_64;
                v30 = VCALL(v29, 30)(v29, a1->f0x8_32);
                v31 = v28;
                goto L_b21;
            }
            v24 = (void *)v19->f0x0_64;
            v32 = a3->f0x8_32;
        } else {
            v32 = v21;
            v26 = (void *)v19 + 16;
        }
        v33 = *(uint64_u *)(v24 + 240);
        if (__builtin_expect(!!(v33 != (uint64_t)sub_144e05fe0), 0)) {
            v34 = ((fn_t)v33)(v19, v32);
        } else {
            v34 = sub_144e05fe0(v19, v32);
        }
        v35 = (struct s_144f8b8f0_32 *)a1->f0x0_64;
        v36 = a1->f0x8_32;
        v37 = *(uint64_u *)(v35->f0x0_64 + 240);
        if (__builtin_expect(!!(v37 != (uint64_t)sub_144e05fe0), 0)) {
            v30 = ((fn_t)v37)(v35, v36);
        } else {
            v30 = sub_144e05fe0(v35, v36);
        }
        v31 = v34;
        v27 = (struct s_144e05fa0_0 *)v26->f0x8_64;
    L_b21:
        v23 = sub_144e06070(v27, (uint32_t)v30, v31);
        if ((uint8_t)v23 == 0) {
            return 0;
        }
    }
    v38 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
    v39 = (struct s_144f8b8f0_34 *)a2->f0x0_64;
    if (v38 == NULL) {
        v40 = 0;
    } else {
        v40 = (void *)v38 == v39;
    }
    if (__builtin_expect(!!(v40 == 0), 0)) {
        return 0;
    }
    v41 = a2->f0x8_32;
    if (v41 == (uint32_t)sub_144e05fa0(v39->f0x8_64)) {
        return 0;
    }
    v42 = a3->f0x8_32;
    if (v42 == (uint32_t)sub_144e05fa0(v38->f0x8_64)) {
        return ((uint64_t)v42 & 0xffffffffffffff00) | 1;
    }
    v43 = (void *)v39->f0x0_64;
    v44 = *(uint64_u *)(v43 + 224);
    if (__builtin_expect(!!(v44 != (uint64_t)sub_144e3bfa0), 0)) {
        v45 = (struct s_144f8b8f0_36 *)((fn_t)v44)(v39);
        v39 = (struct s_144f8b8f0_34 *)a2->f0x0_64;
        if (v45 == NULL) {
            v46 = (struct s_144e05fa0_0 *)v39->f0x8_64;
            if (v46 == NULL) {
                return 0;
            }
            v47 = VCALL(v39, 30)(v39, a2->f0x8_32);
            v48 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
            v49 = VCALL(v48, 30)(v48, a3->f0x8_32);
            v50 = v47;
            return sub_144e06070(v46, (uint32_t)v49, v50);
        }
        v51 = a2->f0x8_32;
        v43 = (void *)v39->f0x0_64;
    } else {
        v51 = v41;
        v45 = (void *)v39 + 16;
    }
    v52 = *(uint64_u *)(v43 + 240);
    if (__builtin_expect(!!(v52 != (uint64_t)sub_144e05fe0), 0)) {
        v53 = ((fn_t)v52)(v39, v51);
    } else {
        v53 = sub_144e05fe0(v39, v51);
    }
    v54 = (struct s_144f8b8f0_33 *)a3->f0x0_64;
    v55 = a3->f0x8_32;
    v56 = *(uint64_u *)(v54->f0x0_64 + 240);
    if (v56 != (uint64_t)sub_144e05fe0) {
        v49 = ((fn_t)v56)(v54, v55);
    } else {
        v49 = sub_144e05fe0(v54, v55);
    }
    v50 = v53;
    v46 = (struct s_144e05fa0_0 *)v45->f0x8_64;
    return sub_144e06070(v46, (uint32_t)v49, v50);
}
