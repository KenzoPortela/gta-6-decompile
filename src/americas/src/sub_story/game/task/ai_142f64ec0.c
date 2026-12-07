#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f64ec0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f64ec0(struct s_142f64ec0_0 *a1, struct s_142f64ec0_1 *a2, struct s_142f64ec0_2 *a3, struct s_142f64ec0_3 *a4)
{
    struct s_142f64ec0_32 *v1;
    uint16_t v2, v10, v15, v31, v40;
    uint32_t v3, v6, v7, v18, v19, v22;
    void *v4, *v5, *v11, *v14, *v16, *v17, *v23, *v32, *v35, *v38, *v41, *v44;
    struct s_142f64ec0_33 *v8;
    uint64_t v9, v12, v13, v21, v25, v30, v33, v34, v42, v43;
    struct s_142f64ec0_34 *v20;
    struct s_142f64ec0_35 *v24;
    struct s_142f64ec0_36 *v26;
    struct s_142f64ec0_37 *v27, *v29;
    uint8_t v28;
    int32_t v36, v37;
    int64_t v39;

    v1 = (struct s_142f64ec0_32 *)a1->f0x8_64;
    v2 = v1->f0x20_16;
    if (v2 != 0) {
        v3 = a4->f0x8_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x18_64;
            v5 = v4 + ((uint64_t)v2 << 2);
            v6 = v3;
            for (;;) {
                if (v6 != 0) {
                    v7 = *(uint32_u *)v4;
                    v8 = *(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v7 % v6) << 3));
                    for (;;) {
                        if (v8 == NULL) break;
                        if (v7 != v8->f0x0_32) goto continue_142f64f32;
                        v9 = v8->f0x8_64;
                        if (v9 == 0) break;
                        v10 = a1->f0x28_16;
                        v11 = (void *)a1->f0x20_64;
                        if (v10 != a1->f0x2a_16) {
                            v12 = v10;
                        } else {
                            v13 = (uint64_t)v10 << 3;
                            v14 = (void *)sub_144d9c140(8, v13 + 128);
                            memcpy(v14, v11, v13);
                            if (v11 != NULL) {
                                sub_144d9c130(v11);
                            }
                            a1->f0x2a_16 = v10 + 16;
                            a1->f0x20_64 = (uint64_t)v14;
                            v12 = a1->f0x28_16;
                            v9 = v8->f0x8_64;
                            v11 = v14;
                        }
                        a1->f0x28_16 = v12 + 1;
                        *(uint64_u *)(v11 + ((uint64_t)(uint16_t)v12 << 3)) = v9;
                        break;
                    continue_142f64f32:
                        v8 = (struct s_142f64ec0_33 *)v8->f0x10_64;
                    }
                }
                v4 = v4 + 4;
                if (v4 == v5) break;
                v6 = a4->f0x8_32;
            }
            v1 = (struct s_142f64ec0_32 *)a1->f0x8_64;
        }
    }
    v15 = v1->f0x10_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)v1->f0x8_64;
    v17 = v16 + ((uint64_t)v15 << 2);
    do {
        v18 = *(uint32_u *)v16;
        v19 = a2->f0x8_32;
        if (v19 != 0) {
            v20 = *(ptr_u *)(a2->f0x0_64 + ((uint64_t)(v18 % v19) << 3));
            for (;;) {
                if (v20 == NULL) break;
                if (v18 == v20->f0x0_32) {
                    v21 = v20->f0x8_64;
                    if (v21 != 0) goto L_b31;
                    break;
                }
                v20 = (struct s_142f64ec0_34 *)v20->f0x10_64;
            }
        }
        v22 = a3->f0x8_32;
        if (v22 == 0) goto continue_b39;
        v23 = (void *)a3->f0x0_64;
        v24 = *(ptr_u *)(v23 + ((uint64_t)(v18 % v22) << 3));
        for (;;) {
            if (v24 == NULL) break;
            if (v18 == v24->f0x0_32) {
                v21 = v24->f0x8_64;
                if (v21 == 0) break;
                goto L_b31;
            }
            v24 = (struct s_142f64ec0_35 *)v24->f0x10_64;
        }
        if ((int32_t)v22 < 1) goto continue_b39;
        v25 = 0;
        for (;;) {
            v26 = *(ptr_u *)(v23 + (v25 << 3));
            if (v26 == NULL) goto continue_142f650cd;
            do {
                v27 = (struct s_142f64ec0_37 *)v26->f0x8_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 5))(v27, v18)   == 0) {
                    v28 = 0;
                } else {
                    v29 = (struct s_142f64ec0_37 *)v26->f0x8_64;
                    v30 = sub_140504440(v29->f0x8_64, v29->f0x10_32, v18);
                    if (v30 == 0) {
                        v28 = 0;
                    } else {
                        v31 = a1->f0x18_16;
                        v32 = (void *)a1->f0x10_64;
                        if (v31 != a1->f0x1a_16) {
                            v33 = v31;
                        } else {
                            v34 = (uint64_t)v31 << 3;
                            v35 = (void *)sub_144d9c140(8, v34 + 128);
                            memcpy(v35, v32, v34);
                            if (v32 != NULL) {
                                sub_144d9c130(v32);
                            }
                            a1->f0x1a_16 = v31 + 16;
                            a1->f0x10_64 = (uint64_t)v35;
                            v33 = a1->f0x18_16;
                            v32 = v35;
                        }
                        a1->f0x18_16 = v33 + 1;
                        *(uint64_u *)(v32 + ((uint64_t)(uint16_t)v33 << 3)) = v30;
                        v28 = 1;
                    }
                }
                v26 = (struct s_142f64ec0_36 *)v26->f0x10_64;
                if (v26 != NULL) continue;
                v36 = a3->f0x8_32;
                v37 = v25 + 1;
                if (v37 >= v36) continue;
                v38 = (void *)a3->f0x0_64;
                v39 = (int64_t)v37 + 1;
                for (;;) {
                    v26 = *(ptr_u *)(v38 + (v39 << 3) - 8);
                    if (v26 != NULL) break;
                    if (v39 < v36) {
                        v39 = v39 + 1;
                    } else {
                        break;
                    }
                }
                v25 = v39 - 1;
            } while (((v26 == NULL) | v28) == 0);
            goto continue_b39;
        continue_142f650cd:
            v25 = v25 + 1;
            if (v22 == v25) goto continue_b39;
        }
    L_b31:
        v40 = a1->f0x18_16;
        v41 = (void *)a1->f0x10_64;
        if (v40 != a1->f0x1a_16) {
            v42 = v40;
        } else {
            v43 = (uint64_t)v40 << 3;
            v44 = (void *)sub_144d9c140(8, v43 + 128);
            memcpy(v44, v41, v43);
            if (v41 != NULL) {
                sub_144d9c130(v41);
            }
            a1->f0x1a_16 = v40 + 16;
            a1->f0x10_64 = (uint64_t)v44;
            v42 = a1->f0x18_16;
            v41 = v44;
        }
        a1->f0x18_16 = v42 + 1;
        *(uint64_u *)(v41 + ((uint64_t)(uint16_t)v42 << 3)) = v21;
    continue_b39:
        v16 = v16 + 4;
    } while (v16 != v17);
    return;
}
