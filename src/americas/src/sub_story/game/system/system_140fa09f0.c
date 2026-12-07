#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa09f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac630.h"

uint64_t sub_140fa09f0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v13;
    uint64_t v2, v6, v9, v10, v12, v16, v18, v19, v25, v28, v29, v46;
    void *v3, *v4, *v11, *v14, *v15, *v17, *v20, *v32, *v47, *v50, *v55, *v59, *v60;
    struct s_140fa09f0_32 *v5, *v7, *v8;
    struct s_140fa09f0_33 *v21, *v22, *v23, *v27, *v30, *v31, *v34, *v35, *v36, *v37, *v38, *v39, *v41,
        *v42, *v43, *v44, *v45, *v49, *v52, *v53, *v54, *v56, *v57, *v58;
    uint8_t v24, v33;
    bool v26;
    struct s_140fa09f0_34 *v40;
    struct s_140fa09f0_37 *v48;
    struct s_140fa09f0_36 *v51;
    uint64_t local_48;

    if (*(uint32_u *)a2 != 0x43425844) {
        return 0x80004002;
    }
    v1 = *(uint32_u *)(a2 + 28);
    if (v1 == 0) {
        return 0x80004002;
    }
    v2 = 8;
    for (;;) {
        v3 = a2 + *(uint32_u *)(a2 + ((uint64_t)(uint32_t)v2 << 2));
        if (*(uint32_u *)v3 == 0x56495250) break;
        if (v2 - v1 == 7) {
            return 0x80004002;
        }
        v2 = v2 + 1;
    }
    v4 = v3 + 8;
    if (*(uint8_t *)v4 != 220 || *(uint8_t *)(v3 + 9) != 226) {
        return 0x80004002;
    }
    sub_140004b40(&g_1475e7740);
    v5 = *(ptr_u *)&g_1475e7760;
    v6 = *(uint32_u *)(v3 + 11);
    v7 = (struct s_140fa09f0_32 *)v5->f0x8_64;
    v8 = v5;
    while (v7->f0x19_8 == 0) {
        v9 = v7->f0x20_64;
        v8 = v9 >= v6 ? v7 : v8;
        v7 = *(ptr_u *)((void *)v7 + ((uint32_t)(v9 < v6) << 4));
    }
    if (v8->f0x19_8 != 0 || ((v8 == v5) | (v8->f0x20_64 > v6)) != 0) {
        v10 = *(uint32_u *)(v3 + 4);
        v11 = v3 + 10;
        local_48 = 0;
        v12 = sub_1455ac630(v11, v4 + v10, &local_48);
        if ((int32_t)v12 < 0) {
            v13 = v12;
            sub_144d9dab0(&g_1475e7740);
            return v13;
        }
        v14 = (void *)local_48;
        v15 = *(ptr_u *)&g_148759d00;
        v16 = VCALL(v14, 4)(v14);
        v17 = (void *)local_48;
        v18 = VCALL(v17, 3)(v17);
        v19 = VCALL(v15, 16)(v15, a1, v18, v16, &g_1461e06c8, a3);
        v20 = (void *)local_48;
        VCALL(v20, 2)(v20);
        if ((int32_t)v19 < 0) {
            v12 = (uint32_t)v19;
        } else {
            v21 = *(ptr_u *)&g_1475e7760;
            v22 = (struct s_140fa09f0_33 *)v21->f0x8_64;
            if (v22->f0x19_8 != 0) {
                v23 = v21;
                v24 = 1;
            } else {
                v23 = v21;
                for (;;) {
                    v25 = *(uint64_u *)((void *)v22 + 32);
                    v26 = v25 < v6;
                    v23 = v25 >= v6 ? v22 : v23;
                    v27 = *(ptr_u *)((void *)v22 + ((uint32_t)v26 << 4));
                    if (v27->f0x19_8 == 0) {
                        v22 = v27;
                    } else {
                        v24 = v26;
                        break;
                    }
                }
            }
            v28 = *(uint64_u *)a3;
            if (v23->f0x19_8 != 0 || *(uint64_u *)((void *)v23 + 32) > v6) {
                v29 = *(uint64_u *)&g_1475e7768;
                if (v29 != 0x555555555555555) {
                    v30 = (struct s_140fa09f0_33 *)sub_144f97130(48);
                    *(uint64_u *)((void *)v30 + 32) = v6;
                    *(uint64_u *)((void *)v30 + 40) = 0;
                    v30->f0x0_64 = (uint64_t)v21;
                    *(ptr_u *)((void *)v30 + 16) = v21;
                    *(uint16_u *)((void *)v30 + 24) = 0;
                    v30->f0x8_64 = (uint64_t)v22;
                    *(uint64_u *)&g_1475e7768 = v29 + 1;
                    if (v22 == v21) {
                        v21->f0x0_64 = (uint64_t)v30;
                        v21->f0x8_64 = (uint64_t)v30;
                        *(ptr_u *)((void *)v21 + 16) = v30;
                        v23 = v30;
                        *(uint8_t *)((void *)v30 + 24) = 1;
                        goto L_b70;
                    }
                    if (v24 != 0) {
                        *(ptr_u *)((void *)v22 + 16) = v30;
                        v31 = (void *)v21 + 16;
                        if ((uint64_t)v22 == v31->f0x0_64) {
                            v31->f0x0_64 = (uint64_t)v30;
                        } else {
                            v31 = (struct s_140fa09f0_33 *)__clobbered_rdx;
                        }
                    } else {
                        v22->f0x0_64 = (uint64_t)v30;
                        if ((uint64_t)v22 != v21->f0x0_64) {
                            v31 = v21;
                        } else {
                            v31 = v21;
                            v31->f0x0_64 = (uint64_t)v30;
                        }
                    }
                    v32 = (void *)v22 + 24;
                    if (*(uint8_t *)v32 == 0) {
                        v33 = 1;
                        v21 = (void *)v21 + 8;
                        v23 = v30;
                        goto L_b36;
                    }
                    v34 = (void *)v21 + 8;
                    v35 = (struct s_140fa09f0_33 *)v34->f0x0_64;
                    *(uint8_t *)((void *)v35 + 24) = 1;
                    v23 = v30;
                    goto L_b70;
                }
                ((void (*)(FD_ANYARGS))sub_1422158b0)(  &v23);
                v36 = (struct s_140fa09f0_33 *)__clobbered_r8;
                v37 = (struct s_140fa09f0_33 *)__clobbered_r10;
                a3 = (void *)__clobbered_rcx;
                v33 = __clobbered_rdx;
            L_b35:
                v38 = v21;
                v21 = (void *)v36 + 16;
            L_b54:
                v21->f0x0_64 = (uint64_t)v37;
                v37->f0x0_64 = (uint64_t)v22;
                v22->f0x8_64 = (uint64_t)v37;
                v39 = (struct s_140fa09f0_33 *)v37->f0x8_64;
                v40 = (struct s_140fa09f0_34 *)v39->f0x0_64;
                v21 = v38;
                v30 = v22;
                v22 = v37;
            L_b55:
                *(uint8_t *)((void *)v22 + 24) = 1;
                *(uint8_t *)((void *)v39 + 24) = 0;
                v41 = (struct s_140fa09f0_33 *)v40->f0x10_64;
                v39->f0x0_64 = (uint64_t)v41;
                if (v41->f0x19_8 == 0) {
                    v41->f0x8_64 = (uint64_t)v39;
                }
                v42 = (struct s_140fa09f0_33 *)v39->f0x8_64;
                v40->f0x8_64 = (uint64_t)v42;
                if (v21->f0x0_64 == (uint64_t)v39) {
                    v43 = v21;
                } else {
                    v44 = (void *)v42 + 16;
                    v43 = v44->f0x0_64 != (uint64_t)v39 ? v42 : v44;
                }
                v43->f0x0_64 = (uint64_t)v40;
                v40->f0x10_64 = (uint64_t)v39;
            L_b66:
                v39->f0x8_64 = (uint64_t)v40;
                v39 = v30;
            L_b67:
                v22 = (struct s_140fa09f0_33 *)v39->f0x8_64;
                v32 = (void *)v22 + 24;
                if (*(uint8_t *)v32 != 0) {
                    v45 = (struct s_140fa09f0_33 *)v21->f0x0_64;
                    *(uint8_t *)((void *)v45 + 24) = 1;
                    goto L_b70;
                }
                v30 = v39;
            L_b36:
                v39 = (struct s_140fa09f0_33 *)v22->f0x8_64;
                v40 = (struct s_140fa09f0_34 *)v39->f0x0_64;
                if ((void *)v22 == v40) {
                    v46 = *(uint64_u *)((void *)v39 + 16) + 24;
                    if (*(uint8_t *)v46 != 0) {
                        v47 = (void *)v22 + 16;
                        v37 = *(ptr_u *)v47;
                        if (v30 != v37) goto L_b55;
                        v48 = (struct s_140fa09f0_37 *)v37->f0x0_64;
                        *(ptr_u *)v47 = v48;
                        if (v48->f0x19_8 == 0) {
                            v48->f0x8_64 = (uint64_t)v22;
                            v39 = (struct s_140fa09f0_33 *)v22->f0x8_64;
                        }
                        v37->f0x8_64 = (uint64_t)v39;
                        if (v21->f0x0_64 == (uint64_t)v22) {
                            v38 = v21;
                            goto L_b54;
                        }
                        v36 = (struct s_140fa09f0_33 *)v22->f0x8_64;
                        if (v36->f0x0_64 != (uint64_t)v22) goto L_b35;
                        v38 = v21;
                        v21 = v36;
                        goto L_b54;
                    }
                    *(uint8_t *)v32 = v33;
                    *(uint8_t *)v46 = v33;
                } else {
                    if (v40->f0x18_8 != 0) {
                        v49 = (struct s_140fa09f0_33 *)v22->f0x0_64;
                        if (v30 != v49) {
                            v49 = v22;
                        } else {
                            v50 = (void *)v49 + 16;
                            v51 = *(ptr_u *)v50;
                            v22->f0x0_64 = (uint64_t)v51;
                            if (v51->f0x19_8 == 0) {
                                v51->f0x8_64 = (uint64_t)v22;
                                v39 = (struct s_140fa09f0_33 *)v22->f0x8_64;
                            }
                            v49->f0x8_64 = (uint64_t)v39;
                            if (v21->f0x0_64 == (uint64_t)v22) {
                                v52 = v21;
                            } else {
                                v53 = (struct s_140fa09f0_33 *)v22->f0x8_64;
                                v54 = (void *)v53 + 16;
                                v52 = v54->f0x0_64 != (uint64_t)v22 ? v53 : v54;
                            }
                            v52->f0x0_64 = (uint64_t)v49;
                            *(ptr_u *)v50 = v22;
                            v22->f0x8_64 = (uint64_t)v49;
                            v39 = (struct s_140fa09f0_33 *)v49->f0x8_64;
                            v30 = v22;
                        }
                        *(uint8_t *)((void *)v49 + 24) = 1;
                        *(uint8_t *)((void *)v39 + 24) = 0;
                        v55 = (void *)v39 + 16;
                        v40 = *(ptr_u *)v55;
                        v56 = (struct s_140fa09f0_33 *)v40->f0x0_64;
                        *(ptr_u *)v55 = v56;
                        if (v56->f0x19_8 == 0) {
                            v56->f0x8_64 = (uint64_t)v39;
                        }
                        v57 = (struct s_140fa09f0_33 *)v39->f0x8_64;
                        v40->f0x8_64 = (uint64_t)v57;
                        if (v21->f0x0_64 == (uint64_t)v39) {
                            v58 = v21;
                        } else {
                            v58 = (void *)v57 + ((uint32_t)(v57->f0x0_64 != (uint64_t)v39) << 4);
                        }
                        v58->f0x0_64 = (uint64_t)v40;
                        v40->f0x0_64 = (uint64_t)v39;
                        goto L_b66;
                    }
                    *(uint8_t *)v32 = v33;
                    v40->f0x18_8 = v33;
                }
                *(uint8_t *)((void *)v39 + 24) = 0;
                goto L_b67;
            }
        L_b70:
            *(uint64_u *)((void *)v23 + 40) = v28;
            v59 = *(ptr_u *)a3;
            VCALL(v59, 1)(v59);
            v12 = 0;
        }
        v13 = v12;
    } else {
        v60 = (void *)v8->f0x28_64;
        VCALL(v60, 1)(v60);
        *(uint64_u *)a3 = v8->f0x28_64;
        *(uint32_u *)&g_1475e7770 = *(uint32_u *)&g_1475e7770 + 1;
        v13 = 0;
    }
    sub_144d9dab0(&g_1475e7740);
    return v13;
}
