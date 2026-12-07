#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453210a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc960.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"

uint64_t sub_1453210a0(struct s_1453210a0_0 *a1)
{
    int32_t v1, v23, v36;
    void *v2, *v12, *v13, *v14, *v17, *v19, *v22, *v33, *v37, *v46, *v48;
    struct s_1453210a0_32 *v3;
    int64_t v4, v34, v40, v50;
    uint32_t v5, v8, v9, v10, v11, v15, v20, v21, v24, v27, v28, v31, v32, v35, v39, v41, v44, v45, v47;
    uint64_t v6, v16, v25, v29, v30, v42, v49;
    struct s_1453210a0_33 *v7;
    struct s_1453210a0_35 *v18;
    struct s_1453210a0_38 *v26;
    struct s_1453210a0_36 *v38;
    struct s_1453210a0_37 *v43;
    uint64_t local_60;

    v1 = a1->f0x4_32 - 1;
    if (v1 > -1) {
        v2 = (void *)a1 + 8;
        local_60 = (uint64_t)v2;
        v3 = (void *)a1 + (uint64_t)(uint32_t)v1 * 12 + 8;
        v4 = (uint64_t)(uint32_t)v1 + 1;
        for (;;) {
            v5 = v3->f0x0_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v9 = (v8 >> 17) & 0x3ff;
                    if (v9 == v5 >> 22) {
                        v10 = v7->f0x30_32;
                        v11 = v8 & v10;
                        if (v11 == v10) {
                            v12 = (void *)v7->f0x0_64;
                            if (v12 != NULL) {
                                v13 = v12 + (uint32_t)v6 * v7->f0x8_32;
                                v14 = (void *)VCALL(v13, 44)(v13, v12, v11, v9);
                                if (v14 != NULL) {
                                    if (VCALL(v14, 20)(v14, 0)   != 0) {
                                        if (*(uint16_u *)(VCALL(v14, 20)(v14, 0)   + 1084) != 0xffff) goto L_b12;
                                    }
                                    v15 = v3->f0x0_32;
                                    v16 = (uint64_t)v15 & 0x1ffff;
                                    if (v16 == 0x1ffff) {
                                        v17 = NULL;
                                        sub_1405dc900(v17, 6, a1->f0x254_32, -1.0f);
                                    } else {
                                        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                                        if (v18 == NULL) {
                                            v19 = NULL;
                                            sub_1405dc900(v19, 6, a1->f0x254_32, -1.0f);
                                        } else {
                                            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                                            v21 = v18->f0x30_32;
                                            v22 = (void *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) != 0 ? 0 : v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64);
                                            sub_1405dc900(v22, 6, a1->f0x254_32, -1.0f);
                                        }
                                    }
                                }
                            L_b12:
                                v23 = v3->f0x8_32;
                                if (v23 <= -1) goto L_b13;
                                if ((uint8_t)sub_1407caee0(v3->f0x4_32, (uint32_t)v23) == 0) goto L_b13;
                                v24 = v3->f0x0_32;
                                v25 = (uint64_t)v24 & 0x1ffff;
                                if (v25 != 0x1ffff) {
                                    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                                    if (v26 != NULL) {
                                        v27 = v26->f0x30_32;
                                        v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                                        v29 = (((v24 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0;
                                        sub_1404f0b30(a1, v29);
                                        goto L_b13;
                                    }
                                    v30 = 0;
                                } else {
                                    v30 = 0;
                                }
                                sub_1404f0b30(a1, v30);
                                goto L_b13;
                            }
                        }
                    }
                }
            }
            v31 = a1->f0x4_32;
            v32 = v31 - 1;
            if ((uint32_t)v4 != v31) {
                v33 = v2 + (uint64_t)v32 * 12;
                v3->f0x8_32 = *(uint32_u *)(v33 + 8);
                v3->f0x0_64 = *(uint64_u *)v33;
                a1->f0x4_32 = v32;
            } else {
                a1->f0x4_32 = v32;
            }
        L_b13:
            v3 = (void *)v3 - 12;
            v34 = v4 - 1;
            if (v4 < 2) break;
            v4 = v34;
        }
    }
    v35 = a1->f0x12c_32;
    v36 = v35 - 1;
    if (v36 <= -1) {
        return (uint32_t)v36;
    }
    v37 = (void *)a1 + 304;
    v38 = (void *)a1 + (uint64_t)(uint32_t)v36 * 12 + 304;
    v39 = v35;
    v40 = (uint64_t)(uint32_t)v36 + 1;
    for (;;) {
        v41 = v38->f0x0_32;
        v42 = (uint64_t)v41 & 0x1ffff;
        if (v42 != 0x1ffff) {
            v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
            if (v43 != NULL) {
                v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                if (((v44 >> 17) & 0x3ff) == v41 >> 22 && (v45 = v43->f0x30_32, (v44 & v45) == v45)) {
                    v46 = (void *)v43->f0x0_64;
                    if (v46 != NULL) {
                        sub_1405dc960(v46 + (uint32_t)v42 * v43->f0x8_32, 6, a1->f0x254_32, -1.0f);
                        a1->f0x258_32 = *(uint32_u *)&g_14abbef40;
                        v39 = a1->f0x12c_32;
                    }
                }
            }
        }
        v47 = v39 - 1;
        if ((uint32_t)v40 != v39) {
            v48 = v37 + (uint64_t)v47 * 12;
            v38->f0x8_32 = *(uint32_u *)(v48 + 8);
            v49 = *(uint64_u *)v48;
            v38->f0x0_64 = v49;
        } else {
            v49 = v39;
        }
        v38 = (void *)v38 - 12;
        v50 = v40 - 1;
        a1->f0x12c_32 = v47;
        if (v40 < 2) break;
        v39 = v47;
        v40 = v50;
    }
    return v49;
}
