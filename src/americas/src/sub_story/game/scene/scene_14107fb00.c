#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14107fb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_14107fb00(struct s_14107fb00_0 *a1, struct s_14107fb00_1 *a2, struct s_14107fb00_2 *a3)
{
    void *v1, *v2, *v10, *v16, *v21, *v26, *v32, *v37, *v42, *v48;
    struct s_14107fb00_32 *v3;
    struct s_14107fb00_33 *v4;
    uint32_t v5, v7, v9, v14, v17, v18, v20, v24, v27, v28, v31, v35, v38, v39, v46, v49, v50;
    struct s_14107fb00_34 *v6;
    uint64_t v8, v11, v12, v13, v15, v19, v22, v23, v25, v29, v33, v34, v36, v40, v43, v44, v45, v47,
        v51;
    struct s_14107fb00_35 *v30;
    uint16_t v41;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_14107fb00_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1499aa02c);
    if (a3->f0x4c_32 != 0) {
        v4 = (struct s_14107fb00_33 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_149ab147c);
        if (v4 != NULL) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (struct s_14107fb00_34 *)v4->f0x10_64;
                v7 = a3->f0x4c_32;
                v8 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                if (v3 == NULL) {
                    do {
                        if (v6->f0x0_32 != v7) goto continue_14107fc88;
                        v9 = v6->f0xc_32;
                        if (v9 == 0) goto L_b31;
                        v10 = (void *)v6->f0x10_64;
                        v11 = (uint64_t)v9 << 3;
                        v12 = 0;
                        for (;;) {
                            v13 = *(uint64_u *)(v10 + v12);
                            sub_144fd9dd0(&local_48, sub_14023cb90());
                            v14 = a2->f0x4_32;
                            if (__builtin_expect(!!(v14 != a2->f0x0_32), 0)) {
                                v15 = v14;
                                v16 = (void *)a2->f0x8_64;
                            } else {
                                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                                v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                                v18 = a2->f0x4_32;
                                if (v18 != 0) {
                                    memcpy(v16, a2->f0x8_64, (uint64_t)v18 << 3);
                                }
                                v19 = a2->f0x8_64;
                                if (v19 != 0) {
                                    sub_144d9c130(v19);
                                }
                                a2->f0x8_64 = (uint64_t)v16;
                                a2->f0x0_32 = v17;
                                v15 = a2->f0x4_32;
                            }
                            a2->f0x4_32 = v15 + 1;
                            *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v13;
                            sub_144fd9d80(local_48);
                            v12 = v12 + 8;
                            if (v11 == v12) goto L_b31;
                        }
                    continue_14107fc88:
                        v6 = (void *)v6 + 24;
                        v8 = v8 - 24;
                    } while (v8 != 0);
                } else {
                    do {
                        if (v6->f0x0_32 != v7) goto continue_14107fb74;
                        v20 = v6->f0xc_32;
                        if (v20 == 0) goto L_b31;
                        v21 = (void *)v6->f0x10_64;
                        v22 = (uint64_t)v20 << 3;
                        v23 = 0;
                        for (;;) {
                            local_50 = *(uint64_u *)(v21 + v23);
                            sub_14107ff00(v3->f0x8_64, v3->f0x10_16, &local_50);
                            sub_144fd9dd0(&local_48, sub_14023cb90());
                            v24 = a2->f0x4_32;
                            if (__builtin_expect(!!(v24 != a2->f0x0_32), 0)) {
                                v25 = v24;
                                v26 = (void *)a2->f0x8_64;
                            } else {
                                v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                                v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                                v28 = a2->f0x4_32;
                                if (v28 != 0) {
                                    memcpy(v26, a2->f0x8_64, (uint64_t)v28 << 3);
                                }
                                v29 = a2->f0x8_64;
                                if (v29 != 0) {
                                    sub_144d9c130(v29);
                                }
                                a2->f0x8_64 = (uint64_t)v26;
                                a2->f0x0_32 = v27;
                                v25 = a2->f0x4_32;
                            }
                            a2->f0x4_32 = v25 + 1;
                            *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = local_50;
                            sub_144fd9d80(local_48);
                            v23 = v23 + 8;
                            if (v22 == v23) goto L_b42;
                        }
                    continue_14107fb74:
                        v6 = (void *)v6 + 24;
                        v8 = v8 - 24;
                    } while (v8 != 0);
                }
            }
        }
    }
    v30 = (struct s_14107fb00_35 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_14999e52c);
    if (v30 != NULL) {
        v31 = v30->f0xc_32;
        if (v31 != 0) {
            v32 = (void *)v30->f0x10_64;
            v33 = (uint64_t)v31 << 3;
            v34 = 0;
            do {
                local_50 = *(uint64_u *)(v32 + v34);
                if (__builtin_expect(!!(v3 != NULL), 0)) {
                    sub_14107ff00(v3->f0x8_64, v3->f0x10_16, &local_50);
                }
                sub_144fd9dd0(&local_48, sub_14023cb90());
                v35 = a2->f0x4_32;
                if (v35 != a2->f0x0_32) {
                    v36 = v35;
                    v37 = (void *)a2->f0x8_64;
                } else {
                    v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                    v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                    v39 = a2->f0x4_32;
                    if (v39 != 0) {
                        memcpy(v37, a2->f0x8_64, (uint64_t)v39 << 3);
                    }
                    v40 = a2->f0x8_64;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    a2->f0x8_64 = (uint64_t)v37;
                    a2->f0x0_32 = v38;
                    v36 = a2->f0x4_32;
                }
                a2->f0x4_32 = v36 + 1;
                *(uint64_u *)(v37 + ((uint64_t)(uint32_t)v36 << 3)) = local_50;
                sub_144fd9d80(local_48);
                v34 = v34 + 8;
            } while (v33 != v34);
        }
    }
L_b31:
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
L_b42:
    sub_144fd9dd0(&local_50, sub_14023cb90());
    v41 = v3->f0x20_16;
    if (__builtin_expect(!!(v41 == 0), 1)) {
        sub_144fd9d80(local_50);
        return;
    }
    v42 = (void *)v3->f0x18_64;
    v43 = (uint32_t)v41 << 3;
    v44 = 0;
    for (;;) {
        v45 = *(uint64_u *)(v42 + v44);
        v46 = a2->f0x4_32;
        if (v46 != a2->f0x0_32) {
            v47 = v46;
            v48 = (void *)a2->f0x8_64;
        } else {
            v49 = (v46 < 2 ? 1 : v46 >> 1) + v46;
            v48 = (void *)sub_144d9c140(8, (uint64_t)v49 << 3);
            v50 = a2->f0x4_32;
            if (v50 != 0) {
                memcpy(v48, a2->f0x8_64, (uint64_t)v50 << 3);
            }
            v51 = a2->f0x8_64;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            a2->f0x8_64 = (uint64_t)v48;
            a2->f0x0_32 = v49;
            v47 = a2->f0x4_32;
        }
        v44 = v44 + 8;
        a2->f0x4_32 = v47 + 1;
        *(uint64_u *)(v48 + ((uint64_t)(uint32_t)v47 << 3)) = v45;
        if (v43 == v44) break;
    }
    sub_144fd9d80(local_50);
    return;
}

void sub_14107ff00(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14107ff00_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)a3 + 160);
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v1 == v3->f0xa4_32) break;
        v2 = v2 + 1;
        if (a2 == v2) {
            return;
        }
    }
    *(ptr_u *)a3 = v3;
    return;
}
