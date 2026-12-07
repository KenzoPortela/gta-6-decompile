#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac630.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1455ac630(struct s_1455ac630_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v13, v14, v15, v20, v23, v24, v26, v27, v29, v34, v37, v38, v40, v41, v43, v48, v51,
        v52, v54, v55, v57, v61, v64, v65, v67, v68, v69;
    uint64_t v2, v3, v5, v6, v8, v10, v11, v12, v16, v19, v25, v30, v39, v44, v53, v58, v66, v70, v73,
        v74, v75, v76, v86, v87;
    uint8_t v4, v17, v21, v22, v31, v35, v36, v45, v49, v50, v59, v62, v63, v71, v72, v77, v80, v83;
    struct s_1455ac630_35 *v7;
    struct s_1455ac630_32 *v9, *v60;
    void *v18, *v28, *v32, *v33, *v42, *v46, *v47, *v56, *v85, *v88;
    float v78, v81, v84;
    struct s_1455ac630_33 *v79;
    struct s_1455ac630_34 *v82;
    uint64_t local_a8;
    uint8_t local_a0[96];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)local_a0 = 2;
    *(uint64_u *)&local_a0[48] = a3;
    *(ptr_u *)&local_a0[56] = a2;
    v1 = a1->f0x0_8;
    *(uint32_u *)&local_a0[8] = v1;
    v2 = v1 << 5;
    __chkstk();
    v3 = (uint64_t)&local_a8 - v2;
    *(uint64_u *)&local_a0[16] = v3;
    *(uint32_u *)&local_a0[40] = a1->f0x1_16;
    v4 = a1->f0x5_8;
    *(uint32_u *)&local_a0[24] = v4;
    *(uint64_u *)&local_a0[64] = v4;
    v5 = ((uint32_t)v4 * 52 + 15) & 0xfffffff0;
    __chkstk();
    v6 = v3 - v5;
    *(uint64_u *)&local_a0[32] = v6;
    if (__clobbered_r10 != 0) {
        *(uint64_u *)&local_a0[80] = __clobbered_r10;
        *(uint64_u *)&local_a0[88] = __clobbered_r11;
        *(uint32_u *)(__clobbered_r11 + 24) = 0;
        switch ((uint64_t)((uint32_t)a1->f0x6_8 & 3)) {
        case 0:
            v7 = (struct s_1455ac630_35 *)__clobbered_r11;
            v8 = 0;
            v9 = (void *)a1 + 6;
            v10 = v6;
            break;
        case 1:
            v7 = (struct s_1455ac630_35 *)__clobbered_r11;
            v9 = (void *)a1 + 6;
            v8 = 0;
            v11 = __clobbered_r10;
            v12 = __clobbered_r11;
            v10 = v6;
            goto L_b54;
        case 2:
            v7 = (struct s_1455ac630_35 *)__clobbered_r11;
            v9 = (void *)a1 + 6;
            v8 = 0;
            v11 = __clobbered_r10;
            v12 = __clobbered_r11;
            v10 = v6;
            v7->f0x0_32 = 3;
            goto L_b56;
        case 3:
            v7 = (struct s_1455ac630_35 *)__clobbered_r11;
            v9 = (void *)a1 + 6;
            v8 = 0;
            v11 = __clobbered_r10;
            v12 = __clobbered_r11;
            v10 = v6;
            v7->f0x0_32 = 4;
            goto L_b56;
        default:
            __unreachable();
        }
    L_b20:
        v7->f0x0_32 = 0;
        *(uint64_u *)&local_a0[72] = v8;
        v13 = v9->f0x0_8;
        v14 = (v13 >> 2) & 3;
        v15 = ((uint32_t)v9->f0x1_8 << 4) | (v13 >> 4);
        v16 = (uint32_t)((uint64_t)(v15 << 3) * 3 + 15) & 0xfffffff0;
        __chkstk();
        v10 = v10 - v16;
        v7->f0x8_32 = v15;
        v7->f0x10_64 = v10;
        v17 = v9->f0x2_8;
        if (v17 == 0) {
            v18 = (void *)v9 + 3;
            v19 = 0;
        } else {
            v20 = ((uint32_t)v9->f0x3_8 << 4) | ((uint32_t)v17 >> 4);
            if (v20 == 0) {
                v18 = (void *)v9 + 4;
                v19 = 0;
            } else {
                v21 = v17 & 0xf;
                v22 = v21 + 3;
                v23 = 0;
                v18 = (void *)v9 + 4;
                v24 = 0;
                v25 = 0;
                v26 = v20;
                do {
                    if (v23 >= v22) goto continue_b26;
                    v27 = 24 - v23;
                    for (;;) {
                        v28 = v18 + 1;
                        v29 = v23 + 8;
                        v24 = v24 | ((uint32_t)*(uint8_t *)v18 << ((uint8_t)v27 & 0x1f));
                        if (v29 < v22) {
                            v18 = v28;
                            v23 = v29;
                            v27 = v27 - 8;
                        } else {
                            v23 = v29;
                            v18 = v28;
                            break;
                        }
                    }
                continue_b26:
                    v19 = v25 + 1;
                    v30 = v10 + v25 * 24;
                    *(uint64_u *)v30 = 0x100000000;
                    *(uint32_u *)(v30 + 8) = lshr32(v24, (uint8_t)(29 - v21));
                    *(uint32_u *)(v30 + 12) = v14;
                    *(uint64_u *)(v30 + 16) = 0xffffffff00000001;
                    v23 = v23 - v22;
                    v24 = shl32(v24, v22);
                    v25 = v19;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
        }
        v31 = *(uint8_t *)v18;
        v32 = v18 + 1;
        if (v31 != 0) {
            v33 = v18 + 2;
            v34 = ((uint32_t)*(uint8_t *)v32 << 4) | ((uint32_t)v31 >> 4);
            if (v34 == 0) {
                v32 = v33;
            } else {
                v35 = v31 & 0xf;
                v36 = v35 + 3;
                v37 = 0;
                v38 = 0;
                v39 = (uint32_t)v19;
                v40 = v34;
                do {
                    if (v37 >= v36) goto continue_b35;
                    v41 = 24 - v37;
                    for (;;) {
                        v42 = v33 + 1;
                        v43 = v37 + 8;
                        v38 = v38 | ((uint32_t)*(uint8_t *)v33 << ((uint8_t)v41 & 0x1f));
                        if (v43 < v36) {
                            v33 = v42;
                            v37 = v43;
                            v41 = v41 - 8;
                        } else {
                            v37 = v43;
                            v33 = v42;
                            break;
                        }
                    }
                continue_b35:
                    v19 = v39 + 1;
                    v44 = v10 + v39 * 24;
                    *(uint64_u *)v44 = 0x100000001;
                    *(uint32_u *)(v44 + 8) = lshr32(v38, (uint8_t)(29 - v35));
                    *(uint32_u *)(v44 + 12) = v14;
                    *(uint64_u *)(v44 + 16) = 0xffffffff00000001;
                    v37 = v37 - v36;
                    v38 = shl32(v38, v36);
                    v39 = v19;
                    v40 = v40 - 1;
                } while (v40 != 0);
                v32 = v33;
            }
        }
        v45 = *(uint8_t *)v32;
        v46 = v32 + 1;
        if (v45 != 0) {
            v47 = v32 + 2;
            v48 = ((uint32_t)*(uint8_t *)v46 << 4) | ((uint32_t)v45 >> 4);
            if (v48 == 0) {
                v46 = v47;
            } else {
                v49 = v45 & 0xf;
                v50 = v49 + 3;
                v51 = 0;
                v52 = 0;
                v53 = (uint32_t)v19;
                v54 = v48;
                do {
                    if (v51 >= v50) goto continue_b43;
                    v55 = 24 - v51;
                    for (;;) {
                        v56 = v47 + 1;
                        v57 = v51 + 8;
                        v52 = v52 | ((uint32_t)*(uint8_t *)v47 << ((uint8_t)v55 & 0x1f));
                        if (v57 < v50) {
                            v47 = v56;
                            v51 = v57;
                            v55 = v55 - 8;
                        } else {
                            v51 = v57;
                            v47 = v56;
                            break;
                        }
                    }
                continue_b43:
                    v19 = v53 + 1;
                    v58 = v10 + v53 * 24;
                    *(uint64_u *)v58 = 0x100000002;
                    *(uint32_u *)(v58 + 8) = lshr32(v52, (uint8_t)(29 - v49));
                    *(uint32_u *)(v58 + 12) = v14;
                    *(uint64_u *)(v58 + 16) = 0xffffffff00000001;
                    v51 = v51 - v50;
                    v52 = shl32(v52, v50);
                    v53 = v19;
                    v54 = v54 - 1;
                } while (v54 != 0);
                v46 = v47;
            }
        }
        v59 = *(uint8_t *)v46;
        v9 = v46 + 1;
        if (v59 == 0) {
            v8 = *(uint64_u *)&local_a0[72];
            v11 = *(uint64_u *)&local_a0[80];
            v12 = *(uint64_u *)&local_a0[88];
        } else {
            v60 = v46 + 2;
            v61 = ((uint32_t)v9->f0x0_8 << 4) | ((uint32_t)v59 >> 4);
            if (v61 != 0) {
                v62 = v59 & 0xf;
                v63 = v62 + 3;
                v64 = 0;
                v65 = 0;
                v66 = (uint32_t)v19;
                v67 = v61;
                do {
                    if (v64 >= v63) goto continue_b50;
                    v68 = 24 - v64;
                    for (;;) {
                        v69 = v64 + 8;
                        v65 = v65 | ((uint32_t)v60->f0x0_8 << ((uint8_t)v68 & 0x1f));
                        if (v69 < v63) {
                            v60 = (void *)v60 + 1;
                            v64 = v69;
                            v68 = v68 - 8;
                        } else {
                            v64 = v69;
                            v60 = (void *)v60 + 1;
                            break;
                        }
                    }
                continue_b50:
                    v70 = v10 + v66 * 24;
                    *(uint64_u *)v70 = 0x100000003;
                    *(uint32_u *)(v70 + 8) = lshr32(v65, (uint8_t)(29 - v62));
                    *(uint32_u *)(v70 + 12) = v14;
                    *(uint64_u *)(v70 + 16) = 0xffffffff00000001;
                    v64 = v64 - v63;
                    v65 = shl32(v65, v63);
                    v66 = v66 + 1;
                    v67 = v67 - 1;
                } while (v67 != 0);
            }
            v8 = *(uint64_u *)&local_a0[72];
            v11 = *(uint64_u *)&local_a0[80];
            v12 = *(uint64_u *)&local_a0[88];
            v9 = v60;
        }
    L_b58:
        v8 = v8 + 1;
        if (v8 == v11) goto L_b2;
        v7 = (struct s_1455ac630_35 *)(v12 + (v8 << 5));
        *(uint32_u *)((void *)v7 + 24) = 0;
        switch ((uint64_t)((uint32_t)v9->f0x0_8 & 3)) {
        case 0:
            goto L_b20;
        case 1:
            goto L_b54;
        case 2:
            v7->f0x0_32 = 3;
            break;
        case 3:
            v7->f0x0_32 = 4;
            break;
        default:
            __unreachable();
        }
    L_b56:
        v7->f0x10_32 = 0;
        v7->f0xc_32 = ((uint32_t)v9->f0x0_8 >> 4) & 3;
        v71 = 6;
        v72 = 2;
        goto L_b57;
    L_b54:
        v7->f0x0_32 = 1;
        v7->f0xc_32 = 0;
        v7->f0x10_32 = ((uint32_t)v9->f0x0_8 >> 2) & 0x1f;
        v71 = 7;
        v72 = 1;
    L_b57:
        v7->f0x8_32 = ((uint32_t)v9->f0x1_8 << (v72 & 0x1f)) | ((uint32_t)v9->f0x0_8 >> (v71 & 0x1f));
        v9 = (void *)v9 + 2;
        goto L_b58;
    }
    v9 = (void *)a1 + 6;
L_b2:
    v73 = *(uint64_u *)&local_a0[64];
    if (v73 != 0) {
        v74 = v73 * 52;
        v75 = 0;
        do {
            v76 = v6 + v75;
            *(uint32_u *)v76 = v9->f0x0_16;
            *(uint32_u *)(v76 + 4) = (uint32_t)v9->f0x2_8 & 0xf;
            *(uint32_u *)(v76 + 8) = (uint32_t)v9->f0x2_8 >> 4;
            *(uint32_u *)(v76 + 12) = (uint32_t)v9->f0x3_8 & 0xf;
            *(uint32_u *)(v76 + 24) = (uint32_t)v9->f0x3_8 >> 4;
            *(uint32_u *)(v76 + 20) = (uint32_t)v9->f0x4_8 & 0x1f;
            *(uint32_u *)(v76 + 28) = (uint32_t)v9->f0x4_8 >> 5;
            v77 = v9->f0x5_8;
            if (v77 == 255) {
                v78 = v9->f0x6_f32;
                v79 = (void *)v9 + 10;
            } else {
                v78 = f32_fma(0.125f, (float)(int32_t)(uint32_t)v77, -3.0f);
                v79 = (void *)v9 + 6;
            }
            *(float_u *)(v76 + 16) = v78;
            v80 = v79->f0x0_8;
            if (v80 == 255) {
                v81 = v79->f0x1_f32;
                v82 = (void *)v79 + 5;
            } else {
                v81 = f32_fma(0.125f, (float)(int32_t)(uint32_t)v80, -3.0f);
                v82 = (void *)v79 + 1;
            }
            *(float_u *)(v76 + 32) = v81;
            v83 = v82->f0x0_8;
            if (v83 == 255) {
                v84 = as_f32(v82->f0x1_32);
                v85 = (void *)v82 + 5;
            } else {
                v84 = f32_fma(0.125f, (float)(int32_t)(uint32_t)v83, -3.0f);
                v85 = (void *)v82 + 1;
            }
            *(float_u *)(v76 + 36) = v84;
            *(uint32_u *)(v76 + 40) = (uint32_t)*(uint8_t *)v85 & 0x3f;
            v9 = v85 + 1;
            *(uint32_u *)(v76 + 44) = (uint32_t)*(uint8_t *)v85 >> 6;
            *(uint32_u *)(v76 + 48) = 0;
            v75 = v75 + 52;
        } while (v74 != v75);
    }
    v86 = *(uint64_u *)&local_a0[56];
    if ((uint64_t)v9 > v86 || (uint64_t)&v9->f0x3_8 < v86) {
        __trap("bp");
    }
    local_a8 = 0;
    v87 = ((uint64_t (*)(FD_ANYARGS))D3D12SerializeVersionedRootSignature)(local_a0, *(uint64_u *)&local_a0[48], &local_a8, v6);
    v88 = (void *)local_a8;
    if (v88 != NULL) {
        VCALL(v88, 2)(v88);
        v87 = (uint32_t)v87;
    }
    return v87;
}
