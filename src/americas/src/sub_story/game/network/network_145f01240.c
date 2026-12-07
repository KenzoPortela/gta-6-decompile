#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f01240.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t sub_145f01240(struct s_145f01240_0 *a1, struct s_145f01240_1 *a2, void *a3)
{
    void *v1, *v33;
    uint32_t v2, v6, v12, v22, v26, v27, v28, v29, v31, v35, v40;
    struct s_145f01240_32 *v3, *v7, *v8, *v9, *v10, *v13, *v16, *v19, *v23;
    uint64_t v4, v5, v14, v15, v17, v18, v20, v21, v24, v25, v30, v34;
    int32_t v11, v32;
    uint128_t v36, v37, v38, v39;
    uint32_t local_3c;

    if ((*(uint8_t *)a3 & 0x40) != 0) {
        return 0xc00000;
    }
    v1 = (void *)a1->f0x38_64;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1, a2->f0x10_32);
    if (__builtin_expect(!!((int32_t)a2->f0x10_32 >= 5), 0)) {
        v3 = (struct s_145f01240_32 *)a2->f0x20_64;
        v4 = VCALL(v3, 4)(v3);
        v5 = sub_1406fedb0((uint32_t)v4);
        v6 = ((v3->f0x46_8 & 2) == 0 ? (uint32_t)v3->f0x44_8 : 1) * (uint32_t)v5;
        if (v6 > 1) {
            v7 = (struct s_145f01240_32 *)a2->f0x20_64;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7, v6)   >= 200) {
                v8 = (struct s_145f01240_32 *)a2->f0x20_64;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8)   < 203) goto L_b32;
            }
            v9 = (struct s_145f01240_32 *)a2->f0x20_64;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9)   != 66) goto L_b3;
        L_b32:
            v10 = (struct s_145f01240_32 *)a2->f0x20_64;
            v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10);
            if (__builtin_expect(!!(v11 > 200), 1)) {
                if (v11 == 201) {
                    if (*(uint8_t *)&g_14999ac01 != 0) {
                        v12 = 0x1200000;
                    } else {
                        v13 = (struct s_145f01240_32 *)a2->f0x20_64;
                        v14 = VCALL(v13, 4)(v13);
                        v15 = sub_1406fedb0((uint32_t)v14);
                        *(uint8_t *)&g_14999ac01 = (((uint8_t)v13->f0x46_16 & 2) == 0 ? (uint32_t)v13->f0x44_8 : 1) * (uint32_t)v15 != 4;
                        v12 = 0x1200000;
                    }
                } else if (v11 != 202) {
                    v12 = 0x1000000;
                } else if (*(uint8_t *)&g_14999ac02 != 0) {
                    v12 = 0x1100000;
                } else {
                    v16 = (struct s_145f01240_32 *)a2->f0x20_64;
                    v17 = VCALL(v16, 4)(v16);
                    v18 = sub_1406fedb0((uint32_t)v17);
                    *(uint8_t *)&g_14999ac02 = (((uint8_t)v16->f0x46_16 & 2) == 0 ? (uint32_t)v16->f0x44_8 : 1) * (uint32_t)v18 != 1;
                    v12 = 0x1100000;
                }
            } else if (v11 == 66) {
                if (*(uint8_t *)&g_14999ac03 == 0) {
                    v19 = (struct s_145f01240_32 *)a2->f0x20_64;
                    v20 = VCALL(v19, 4)(v19);
                    v21 = sub_1406fedb0((uint32_t)v20);
                    *(uint8_t *)&g_14999ac03 = (((uint8_t)v19->f0x46_16 & 2) == 0 ? (uint32_t)v19->f0x44_8 : 1) * (uint32_t)v21 != 2;
                }
                v22 = v2 - 7;
                if (v22 > 4) {
                    v12 = 0x8001;
                } else {
                    v12 = *(uint32_u *)(g_14659d210 + ((uint64_t)v22 << 2));
                }
            } else if (v11 != 200) {
                v12 = 0x1000000;
            } else if (*(uint8_t *)&g_14999ac00 != 0) {
                v12 = 0x1000000;
            } else {
                v23 = (struct s_145f01240_32 *)a2->f0x20_64;
                v24 = VCALL(v23, 4)(v23);
                v25 = sub_1406fedb0((uint32_t)v24);
                *(uint8_t *)&g_14999ac00 = (((uint8_t)v23->f0x46_16 & 2) == 0 ? (uint32_t)v23->f0x44_8 : 1) * (uint32_t)v25 != 3;
                v12 = 0x1000000;
            }
            v26 = *(uint32_u *)a3;
            v27 = v2 != 6 ? v12 : v12 | 4;
            return (uint32_t)(((v26 & 1) << 1) + ((uint64_t)(v26 & 0x10) << 3)) + (((uint8_t)~v26 & 0xc) == 0 ? v27 | 0x200 : v27 + ((v26 >> 3) & 1));
        }
    }
L_b3:
    v28 = *(uint32_u *)a3;
    if (((uint8_t)v28 & 0x40) != 0) {
        return 0xc00000;
    }
    v29 = v2 - 3;
    if (__builtin_expect(!!(v29 > 9), 0)) {
        local_3c = 0x800000;
        v30 = v28 & 0xffffffb7;
        v31 = 0x800000;
        *(uint32_u *)a3 = v30;
    } else {
        switch ((uint64_t)v29) {
        case 0:
            local_3c = 4097;
            v30 = v28;
            v31 = 4097;
            break;
        case 1:
            local_3c = 4101;
            v30 = v28;
            v31 = 4101;
            break;
        case 2:
            local_3c = 1;
            v30 = v28;
            v31 = 1;
            break;
        case 3:
            local_3c = 5;
            v30 = v28;
            v31 = 5;
            break;
        case 4:
            local_3c = 8193;
            v30 = v28;
            v31 = 8193;
            break;
        case 5:
            local_3c = 8197;
            v30 = v28;
            v31 = 8197;
            break;
        case 6:
            local_3c = 257;
            v30 = v28;
            v31 = 257;
            break;
        case 7:
            local_3c = 261;
            v30 = v28;
            v31 = 261;
            break;
        case 8:
            local_3c = 0x900000;
            v30 = v28;
            v31 = 0x900000;
            break;
        case 9:
            local_3c = 0x880000;
            v30 = v28 | 8;
            v31 = 0x880000;
            *(uint32_u *)a3 = v30;
            break;
        default:
            __unreachable();
        }
    }
    v32 = a1->f0x58_32;
    if (v32 >= 0) {
        v33 = *(ptr_u *)(a1->f0x40_64 + ((int64_t)v32 << 3));
        if (v33 != NULL) {
            v34 = VCALL(v33, 1)(v33, v2, v30, 0, &local_3c);
            v31 = local_3c;
            if ((uint8_t)v34 != 0) {
                return v31;
            }
            v30 = *(uint32_u *)a3;
        }
    }
    if (v31 == 0x880000) {
        v35 = 0x880000;
        v36 = (uint32_t)v30;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_shuffle32x4(v_shlv32x4(v37, u128(0x300000003, 0x900000001)), v_lshrv32x4(v37, u128(0x300000003, 0x900000001)), 0, 1, 2, 7) & u128(0x1000000080, 0x40000000002);
        v39 = v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        return ((uint32_t)v_add32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) | (((uint32_t)v30 << 10) & 0x40000)) + v35;
    }
    if (__builtin_expect(!!(((uint8_t)~(uint32_t)v30 & 0xc) != 0), 0)) {
        v40 = v31 + ((v30 >> 3) & 1);
    } else {
        v40 = v31 + 512;
    }
    v35 = v40;
    v36 = (uint32_t)v30;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_shuffle32x4(v_shlv32x4(v37, u128(0x300000003, 0x900000001)), v_lshrv32x4(v37, u128(0x300000003, 0x900000001)), 0, 1, 2, 7) & u128(0x1000000080, 0x40000000002);
    v39 = v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    return ((uint32_t)v_add32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) | (((uint32_t)v30 << 10) & 0x40000)) + v35;
}
