#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fec00.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/network/network_1414d7930.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_145f1a3a0.h"

int32_t sub_1420fec00(struct s_1420fec00_0 *a1, struct s_1420fec00_1 *a2, uint64_t a3)
{
    struct s_1420fec00_32 *v1, *v2, *v3, *v8, *v16, *v37, *v38, *v47, *v48, *v55, *v56;
    int32_t v4, v74;
    uint64_t v5, v10, v14, v15, v21, v24, v25, v26, v27, v28, v30, v33, v34, v35, v39, v41, v50, v58,
        v76;
    void *v6, *v11, *v32, *v42, *v51, *v59, *v64, *v66, *v71, *v72;
    uint8_t v7, v52, v53, v79, v80, v82, v83;
    uint32_t v9, v12, v13, v17, v18, v19, v20, v23, v40, v43, v44, v46, v49, v54, v57, v60, v61, v62,
        v75, v77;
    struct s_1420fec00_0 *v22;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v31;
    struct s_1420fec00_33 *v36;
    float v45, v63;
    struct s_14503e5b0_0 *v65;
    struct s_14503e5c0_0 *v67;
    struct s_1420fec00_35 *v68;
    struct s_1420fec00_36 *v69;
    struct s_1420fec00_34 *v70;
    struct s_14503e5c0_0 *v73;
    struct s_1420fec00_38 *v78, *v81;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_ac[4];
    uint8_t local_a8[40];
    uint64_t local_80;

    v1 = (struct s_1420fec00_32 *)a2->f0x418_64;
    v2 = (void *)a2 + 80;
    v3 = v1 == NULL ? v2 : v1;
    v3->f0x29_8 = 0;
    v4 = v3->f0x4c_32;
    if ((int32_t)v3->f0x50_32 <= v4) {
        sub_1407d5f90(v3);
        v5 = v3->f0x4c_32;
        v1 = (struct s_1420fec00_32 *)a2->f0x418_64;
        a3 = (uint32_t)a3;
    } else {
        v5 = (uint32_t)v4;
    }
    v6 = (void *)v3->f0x60_64;
    v3->f0x4c_32 = v5 + 1;
    v7 = *(uint8_t *)(v6 + (uint32_t)v5);
    if (v7 == 255) {
        v8 = v1 == NULL ? v2 : v1;
        v8->f0x29_8 = 0;
        v9 = v8->f0x4c_32;
        if ((int32_t)(v8->f0x50_32 - v9) > 1) {
            v10 = v9;
        } else {
            sub_1407d6ce0(v8, 2);
            v10 = v8->f0x4c_32;
            v1 = (struct s_1420fec00_32 *)a2->f0x418_64;
        }
        v11 = (void *)v8->f0x60_64;
        v12 = *(uint8_t *)(v11 + (uint32_t)(v10 + 1));
        v13 = *(uint8_t *)(v11 + (uint32_t)v10);
        v8->f0x4c_32 = (uint32_t)v10 + 2;
        v14 = (v12 << 8) | v13;
        a3 = (uint32_t)a3;
    } else {
        v14 = v7;
    }
    v15 = a1->f0x30_64;
    v16 = v1 == NULL ? v2 : v1;
    v17 = v16->f0x54_32;
    v18 = v16->f0x4c_32;
    v19 = v16->f0x50_32;
    v20 = v15 + v14;
    v21 = v15 - v20;
    if (v15 > v20) {
        local_c8 = (uint64_t)a2;
        local_b8 = (uint64_t)a1;
        local_cc = a3;
        sub_141f69bc0((uint64_t)v20 * 40 + a1->f0x28_64, v21);
        v22 = (struct s_1420fec00_0 *)local_b8;
        if (v22->f0x38_64 >> 1 <= v20) {
            v23 = v17;
            a3 = local_cc;
            a2 = (struct s_1420fec00_1 *)local_c8;
        } else {
            sub_145f1a3a0((void *)a1 + 40, v20);
            v22 = (struct s_1420fec00_0 *)local_b8;
            v23 = v17;
            a3 = local_cc;
            a2 = (struct s_1420fec00_1 *)local_c8;
        }
    } else {
        v24 = a1->f0x38_64;
        if (v24 < v20) {
            v25 = (v20 >> 2) + (uint64_t)v20;
            if (v24 == v25) {
                v22 = a1;
                v23 = v17;
            } else {
                local_c8 = (uint64_t)a2;
                v26 = a1->f0x28_64;
                local_bc = v17;
                local_b8 = (uint64_t)a1;
                local_cc = a3;
                v27 = (v25 + 3) & 0xfffffffffffffffc;
                v28 = (v27 << 3) + (v27 << 5);
                if (v26 != 0) {
                    v29 = *(ptr_u *)&g_14abcc310;
                    v30 = v29->vt->vf11__purecall(v29, v26, v28);
                } else {
                    v31 = *(ptr_u *)&g_14abcc310;
                    *(uint32_u *)local_a8 = 259;
                    v30 = v31->vt->vf10__purecall(v31, v28, local_a8);
                }
                v22 = (struct s_1420fec00_0 *)local_b8;
                a3 = local_cc;
                a2 = (struct s_1420fec00_1 *)local_c8;
                v22->f0x28_64 = v30;
                v23 = local_bc;
                v22->f0x38_64 = v27;
            }
        } else {
            v22 = a1;
            v23 = v17;
        }
    }
    v22->f0x30_64 = v20;
    if (v15 < v20) {
        v32 = (void *)(v15 * 40 + a1->f0x28_64);
        v33 = v20 - v15;
        for (;;) {
            if (v32 != NULL) {
                *(uint128_u *)(v32 + 24) = 0;
            }
            v32 = v32 + 40;
            v34 = v33 - 1;
            if (v33 == 1) break;
            v33 = v34;
        }
    }
    if ((uint32_t)v14 == 0) {
        return v23 - v19 + v18;
    }
    local_bc = v23;
    local_b8 = (uint64_t)v22;
    local_cc = a3;
    v35 = (uint32_t)v14;
    v36 = (void *)a1 + 40;
    for (;;) {
        v37 = (struct s_1420fec00_32 *)a2->f0x418_64;
        *(uint64_u *)&local_a8[16] = v35;
        v38 = v37 == NULL ? v2 : v37;
        v39 = (uint64_t)(uint32_t)v15 * 40 + v36->f0x0_64;
        v38->f0x29_8 = 0;
        v40 = v38->f0x4c_32;
        if ((int32_t)(v38->f0x50_32 - v40) < 2) {
            local_c8 = (uint64_t)a2;
            sub_1407d6ce0(v38, 2);
            v41 = v38->f0x4c_32;
            a3 = local_cc;
            a2 = (struct s_1420fec00_1 *)local_c8;
        } else {
            v41 = v40;
        }
        v42 = (void *)v38->f0x60_64;
        v43 = *(uint8_t *)(v42 + (uint32_t)v41);
        v44 = *(uint8_t *)(v42 + (uint32_t)(v41 + 1));
        v38->f0x4c_32 = (uint32_t)v41 + 2;
        *(uint32_u *)local_ac = (v44 << 8) | v43;
        if ((uint32_t)a3 != 83) {
            v45 = 3.0f;
            v46 = 0;
        } else {
            v47 = (struct s_1420fec00_32 *)a2->f0x418_64;
            *(ptr_u *)&local_a8[32] = v36;
            v48 = v47 == NULL ? v2 : v47;
            v48->f0x29_8 = 0;
            v49 = v48->f0x4c_32;
            if ((int32_t)(v48->f0x50_32 - v49) < 2) {
                local_c8 = (uint64_t)a2;
                sub_1407d6ce0(v48, 2);
                v50 = v48->f0x4c_32;
                a2 = (struct s_1420fec00_1 *)local_c8;
            } else {
                v50 = v49;
            }
            v51 = (void *)v48->f0x60_64;
            v52 = *(uint8_t *)(v51 + (uint32_t)v50);
            v53 = *(uint8_t *)(v51 + (uint32_t)(v50 + 1));
            v48->f0x4c_32 = (uint32_t)v50 + 2;
            if ((v52 & 0x20) == 0) {
                v54 = v52;
                v45 = 3.0f;
            } else {
                v55 = (struct s_1420fec00_32 *)a2->f0x418_64;
                *(uint32_u *)&local_a8[28] = v52;
                v56 = v55 == NULL ? v2 : v55;
                v56->f0x29_8 = 0;
                v57 = v56->f0x4c_32;
                if ((int32_t)(v56->f0x50_32 - v57) < 2) {
                    local_c8 = (uint64_t)a2;
                    sub_1407d6ce0(v56, 2);
                    v58 = v56->f0x4c_32;
                    a2 = (struct s_1420fec00_1 *)local_c8;
                } else {
                    v58 = v57;
                }
                v59 = (void *)v56->f0x60_64;
                v60 = *(uint8_t *)(v59 + (uint32_t)v58);
                v61 = *(uint8_t *)(v59 + (uint32_t)(v58 + 1));
                v56->f0x4c_32 = (uint32_t)v58 + 2;
                v54 = *(uint32_u *)&local_a8[28];
                v45 = (float)(int32_t)((v61 << 8) | v60) * 0.00390625f;
            }
            v62 = ((uint32_t)v53 << 8) | v54;
            if (((uint8_t)v62 & 8) != 0) {
                *(uint64_u *)&local_a8[8] = 0;
                local_80 = (uint64_t)local_a8;
                sub_1414d7d10(&local_80, a2, 83);
                v63 = (float)(int32_t)(uint32_t)*(uint16_u *)local_ac;
                v64 = (void *)(v39 + 16);
                *(uint32_u *)v64 = *(uint32_u *)local_a8;
                *(float_u *)(v39 + 12) = v45;
                *(float_u *)v39 = v63;
                v65 = *(ptr_u *)&local_a8[8];
                if (v65 != NULL) {
                    sub_14503e5b0(v65);
                }
                v66 = (void *)(v39 + 24);
                v67 = *(ptr_u *)v66;
                if (v67 != NULL) {
                    sub_14503e5c0(v67);
                }
                v68 = *(ptr_u *)&local_a8[8];
                *(ptr_u *)v66 = v68;
                if (v68 == NULL) {
                    *(uint32_u *)v64 = *(uint32_u *)local_a8;
                } else {
                    v69 = (struct s_1420fec00_36 *)v68->f0x18_64;
                    if (v69 != NULL && v69->f0x1c_16 != 0) {
                        *(uint32_u *)v64 = *(uint32_u *)(v69->f0x20_64 + 4);
                    }
                    sub_14503e5c0(v68);
                }
                v46 = v62;
                v70 = *(ptr_u *)v66;
                v71 = (void *)local_b8;
                v36 = *(ptr_u *)&local_a8[32];
                a3 = local_cc;
                v23 = local_bc;
                goto L_b18;
            }
            a3 = 83;
            v46 = v62;
            v36 = *(ptr_u *)&local_a8[32];
        }
        sub_1407d5de0(a2, local_a8, a3);
        *(uint32_u *)(v39 + 16) = *(uint32_u *)local_a8;
        *(float_u *)(v39 + 12) = v45;
        v72 = (void *)(v39 + 24);
        v73 = *(ptr_u *)v72;
        if (v73 != NULL) {
            sub_14503e5c0(v73);
        }
        v74 = *(uint16_u *)local_ac;
        a3 = local_cc;
        v71 = (void *)local_b8;
        *(uint64_u *)v72 = 0;
        v23 = local_bc;
        *(float_u *)v39 = (float)v74;
        v70 = NULL;
    L_b18:
        *(uint32_u *)(v39 + 4) = 0x3d4ccccd;
        v75 = v46 & 0x3f8;
        v76 = *(uint64_u *)&local_a8[16];
        *(uint32_u *)(v39 + 8) = (((uint8_t)~v46 & 6) == 0 ? 6 : v46 & 7) | v75;
        if (v70 != NULL) {
            v77 = v70->f0x40_32;
            if (v70->f0x10_64 != 0) {
                v78 = *(ptr_u *)v71;
                v79 = v78->f0x18_8 | 1;
                v80 = v79;
                v78->f0x18_8 = v79;
                v76 = *(uint64_u *)&local_a8[16];
                if (v77 != -1) {
                    v78->f0x18_8 = v80 | 4;
                }
            } else {
                v76 = *(uint64_u *)&local_a8[16];
                if (v77 != -1) {
                    v81 = *(ptr_u *)v71;
                    v82 = v81->f0x18_8 | 1;
                    v81->f0x18_8 = v82;
                    v83 = v82;
                    v81->f0x18_8 = v83 | 4;
                }
            }
        }
        v15 = v15 + 1;
        v35 = v76 - 1;
        if (v76 == 1) break;
    }
    return v23 - v19 + v18;
}
