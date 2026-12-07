#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453bf950.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_1453bfe70.h"

__regs_t class_146636e50__vf9(struct class_146636e50 *self, struct s_1453bf950_1 *a2, struct s_1453bf950_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r11;
    uint128_t xmm1;
    uint128_t xmm0;
    void *v1, *v10, *v61;
    uint8_t v2, v11, v13, v14, v18, v24, v31, v36, v38, v43, v51, v52, v54, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v80;
    uint64_t v3, v6, v7, v12, v19, v20, v21, v22, v26, v27, v28, v29, v30, v32, v33, v34, v37, v39, v62,
        v63, v64, v78, v79, v91;
    uint32_t v4, v5, v8, v9, v15, v16, v17, v23, v25, v35, v40, v41, v42, v44, v45, v46, v47, v48, v49,
        v50, v53, v55, v59, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v96;
    bool v56;
    struct s_1453bf950_1 *v57;
    int32_t v58, v60, v93, v94, v95;
    float v97;
    uint8_t local_70[48];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    v1 = (void *)self->f0x10_64;
    v2 = self->f0x18_8;
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    *(ptr_u *)local_70 = v1;
    *(uint64_u *)&local_70[8] = 0xffffffffffffffff;
    *(ptr_u *)&local_70[32] = a2;
    if (a2->f0x34_8 == 0) {
        v4 = *(uint32_u *)(g_14617e0c8 + ((uint64_t)((v2 & 2) == 0) << 2));
        a2->f0x30_32 = v4;
        a2->f0x14_64 = 0;
        v5 = a2->f0x0_32;
        if (v5 != 0) {
            a2->f0x1c_32 = (v5 >> 7) & 0xf;
            v6 = v5 & 7;
            v7 = v5 >> 11;
            v8 = (v5 >> 3) & 0xf;
        } else {
            a2->f0x1c_32 = (uint32_t)*(uint8_t *)v1 >> 4;
            v6 = 0;
            v7 = 1;
            v8 = (uint32_t)*(uint8_t *)v1 & 0xf;
        }
        *(uint32_u *)&local_70[24] = v6;
        *(uint64_u *)&local_70[16] = v7;
        a2->f0xc_64 = 0;
        a2->f0x20_32 = v8;
        a2->f0x2c_32 = 0;
        a2->f0x24_64 = 0;
        a2->f0x34_8 = 1;
        v3 = 0;
        xmm0 = v4;
    } else {
        v9 = a2->f0x0_32;
        v7 = v9 >> 11;
        *(uint64_u *)&local_70[16] = v7;
        v6 = v9 & 7;
    }
    v10 = v1 + v7;
    v11 = *(uint8_t *)v10;
    v12 = (v3 & 0xffffffffffffff00) | v11;
    if (__builtin_expect(!!(((uint32_t)v11 >> ((uint32_t)((uint8_t)v6 ^ 7) & 0x1f)) & 1), 0)) {
        if ((uint32_t)v6 > 6) {
            v7 = v7 + 1;
            *(uint64_u *)&local_70[16] = v7;
            v13 = *(uint8_t *)(v10 + 1);
            v14 = 0;
            v15 = 1;
            v16 = v13;
            v12 = (v3 & 0xffffffffffffff00) | v13;
            r11 = v7;
        } else {
            v17 = v6 + 1;
            if (v17 == 7) {
                v7 = v7 + 1;
                *(uint64_u *)&local_70[16] = v7;
                v14 = 7;
                v15 = 0;
                v16 = v11;
                v12 = (v3 & 0xffffffffffffff00) | *(uint8_t *)(v10 + 1);
                r11 = v7;
            } else {
                v14 = v17;
                v15 = (uint32_t)v6 + 2;
                v16 = v11;
            }
        }
        v18 = v14 ^ 7;
        v19 = v15;
        if ((v16 >> ((uint32_t)v18 & 0x1f)) & 1) {
            v20 = *(int32_u *)(g_1467694f4 + (v19 << 2)) + (uint64_t)g_1467694f4;
            switch (v19) {
            case 0:
                v21 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 >> 4);
                v22 = 4;
                v12 = (v21 & 0xffffffffffffff00) | *(uint8_t *)(v1 + v7);
                v23 = v22 + 1;
                *(uint32_u *)&local_70[24] = v23;
                v24 = v21;
                v25 = (uint32_t)v22 ^ 7;
                v26 = v23;
                goto L_b23;
            case 1:
                v27 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 >> 3);
                v28 = 5;
                v29 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 0xf);
                break;
            case 2:
                v30 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 >> 2);
                v28 = 6;
                v29 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 0xf);
                break;
            case 3:
                v7 = v7 + 1;
                *(uint32_u *)&local_70[24] = 0;
                *(uint64_u *)&local_70[16] = v7;
                v24 = ((uint8_t)v12 >> 1) & 0xf;
                v25 = 0;
                v26 = 0;
                goto L_b23;
            case 4:
                v7 = v7 + 1;
                *(uint64_u *)&local_70[16] = v7;
                v29 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 0xf);
                v28 = 0;
                break;
            case 5:
                v31 = *(uint8_t *)(v1 + v7 + 1);
                v7 = v7 + 1;
                *(uint64_u *)&local_70[16] = v7;
                v32 = (v12 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v12 << 1) | (v31 >> 7));
                v33 = 1;
                v34 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 & 0xf);
                v12 = (v34 & 0xffffffffffffff00) | *(uint8_t *)(v1 + v7);
                v35 = v33 + 1;
                *(uint32_u *)&local_70[24] = v35;
                v24 = v34;
                v25 = (uint32_t)v33 ^ 7;
                v26 = v35;
                goto L_b23;
            case 6:
                v36 = *(uint8_t *)(v1 + v7 + 1);
                v7 = v7 + 1;
                *(uint64_u *)&local_70[16] = v7;
                v37 = (v12 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v12 << 2) | (v36 >> 6));
                v28 = 2;
                v29 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 & 0xf);
                break;
            case 7:
                v38 = *(uint8_t *)(v1 + v7 + 1);
                v7 = v7 + 1;
                *(uint64_u *)&local_70[16] = v7;
                v39 = (v12 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v12 << 3) | (v38 >> 5));
                v28 = 3;
                v29 = (v39 & 0xffffffffffffff00) | ((uint8_t)v39 & 0xf);
                break;
            default:
                __indirect_jump(__undef64(),   v1,   v7,   v12,   a2,   v20,   g_1467694f4,   v18,   r11,   a3);
            }
            v12 = (v29 & 0xffffffffffffff00) | *(uint8_t *)(v1 + v7);
            v40 = v28 + 1;
            *(uint32_u *)&local_70[24] = v40;
            v24 = v29;
            v25 = (uint32_t)v28 ^ 7;
            v26 = v40;
        L_b23:
            v41 = (uint32_t)v24 + 2;
            if (((uint32_t)(uint8_t)v12 >> (v25 & 0x1f)) & 1) {
                v42 = (uint32_t)sub_1453bfe70(local_70, v41);
                v43 = v24 & 0x1f;
                v44 = shl32(2, v43);
                v45 = shl32(0xfffffffc, v43);
                v46 = v42 & v44;
                v47 = (v46 != 0 ? v45 : v46) | v42;
                v48 = (uint32_t)sub_1453bfe70(local_70, v41);
                v49 = v44 & v48;
                v50 = (v49 != 0 ? v45 : v49) | v48;
            } else {
                v51 = *(uint8_t *)(v1 + v7);
                *(uint32_u *)&local_70[24] = v26 + 1;
                if ((uint32_t)v26 == 7) {
                    *(uint32_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[16] = v7 + 1;
                }
                v52 = (uint8_t)v26 ^ 7;
                v53 = (uint32_t)sub_1453bfe70(local_70, v41);
                v54 = v24 & 0x1f;
                v55 = (shl32(0xfffffffc, v54) & ((int32_t)(lshr32(v53, v54) << 30) >> 31)) | v53;
                v56 = ((uint32_t)v51 >> ((uint32_t)v52 & 0x1f)) & 1;
                v47 = v56 ? 0 : v55;
                v50 = v56 ? v55 : 0;
            }
            v57 = *(ptr_u *)&local_70[32];
            v58 = v47 + v57->f0xc_32;
            v59 = v50 + v57->f0x10_32;
            v57->f0xc_32 = v58;
            v57->f0x10_32 = v59;
            a3->f0x0_f32 = (float)v58 * a2->f0x30_f32;
            v60 = v59;
            v61 = (void *)a2 + 48;
            v62 = 4;
            v63 = 1;
        } else {
            *(ptr_u *)&local_70[40] = a3;
            v64 = *(int32_u *)(g_146769514 + (v19 << 2)) + (uint64_t)g_146769514;
            switch (v19) {
            case 0:
                *(uint32_u *)&local_70[24] = 4;
                v65 = (uint8_t)v12 >> 4;
                break;
            case 1:
                *(uint32_u *)&local_70[24] = 5;
                v66 = (uint8_t)v12 >> 3;
                v65 = v66 & 0xf;
                break;
            case 2:
                *(uint32_u *)&local_70[24] = 6;
                v67 = (uint8_t)v12 >> 2;
                v65 = v67 & 0xf;
                break;
            case 3:
                *(uint32_u *)&local_70[24] = 7;
                v68 = (uint8_t)v12 >> 1;
                v65 = v68 & 0xf;
                break;
            case 4:
                *(uint32_u *)&local_70[24] = 0;
                v65 = (uint8_t)v12 & 0xf;
                *(uint64_u *)&local_70[16] = v7 + 1;
                break;
            case 5:
                v69 = *(uint8_t *)(v1 + v7 + 1);
                *(uint32_u *)&local_70[24] = 1;
                v70 = (uint8_t)v12 << 1;
                v71 = v69 >> 7;
                v65 = (v70 | v71) & 0xf;
                *(uint64_u *)&local_70[16] = v7 + 1;
                break;
            case 6:
                v72 = *(uint8_t *)(v1 + v7 + 1);
                *(uint32_u *)&local_70[24] = 2;
                v73 = (uint8_t)v12 << 2;
                v74 = v72 >> 6;
                v65 = (v73 | v74) & 0xf;
                *(uint64_u *)&local_70[16] = v7 + 1;
                break;
            case 7:
                v75 = *(uint8_t *)(v1 + v7 + 1);
                *(uint32_u *)&local_70[24] = 3;
                v76 = (uint8_t)v12 << 3;
                v77 = v75 >> 5;
                v65 = (v76 | v77) & 0xf;
                *(uint64_u *)&local_70[16] = v7 + 1;
                break;
            default:
                __indirect_jump(__undef64(),   v1,   v7,   v12,   a2,   v64,   g_146769514,   v18,   r11,   a3);
            }
            v78 = (uint64_t)v65 + 2;
            v79 = sub_1453bfe70(local_70, v78);
            v80 = v65 & 0x1f;
            v81 = shl32(2, v80);
            v82 = shl32(0xfffffffc, v80);
            v83 = v81 & (uint32_t)v79;
            v84 = (v83 != 0 ? v82 : v83) | (uint32_t)v79;
            v85 = (uint32_t)sub_1453bfe70(local_70, v78);
            v86 = v85 & v81;
            v87 = (v86 != 0 ? v82 : v86) | v85;
            v88 = (uint32_t)sub_1453bfe70(local_70, v78);
            v89 = v88 & v81;
            v90 = (v89 != 0 ? v82 : v89) | v88;
            v91 = sub_1453bfe70(local_70, v78);
            v57 = *(ptr_u *)&local_70[32];
            v92 = v81 & (uint32_t)v91;
            a3 = *(ptr_u *)&local_70[40];
            v93 = v84 + v57->f0xc_32;
            v94 = v87 + v57->f0x10_32;
            v95 = v90 + v93;
            v96 = ((v92 != 0 ? v82 : v92) | (uint32_t)v91) + v94;
            v57->f0xc_32 = v95;
            v57->f0x10_32 = v96;
            a3->f0x4_f32 = (float)v94 * a2->f0x30_f32;
            a3->f0x0_f32 = (float)v93 * a2->f0x30_f32;
            a3->f0x8_f32 = (float)v95 * a2->f0x30_f32;
            v60 = v96;
            v61 = (void *)a2 + 48;
            v62 = 12;
            v63 = 2;
        }
        v97 = (float)v60 * *(float_u *)v61;
        *(float_u *)((void *)a3 + v62) = v97;
        v7 = *(uint64_u *)&local_70[16];
        v6 = *(uint32_u *)&local_70[24];
        xmm0 = insert128(xmm1, as_u32(v97), 0, 32);
    } else {
        v57 = a2;
        v63 = 0;
    }
    v57->f0x0_32 = ((uint32_t)v6 & 7) | (uint32_t)((((v57->f0x1c_32 & 0xf) << 7) | ((uint32_t)v7 << 11)) + ((uint64_t)(v57->f0x20_32 & 0xf) << 3));
    return __regs(  v63,   xmm0);
}
