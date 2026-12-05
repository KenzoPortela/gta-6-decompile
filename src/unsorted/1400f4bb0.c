#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f4bb0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006add0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f4b50.h"
#include "unsorted/140752a40.h"
#include "unsorted/14207bf20.h"
#include "unsorted/143b6ff70.h"
#include "unsorted/144f857b0.h"
#include "unsorted/14517d7a0.h"
#include "unsorted/1452a1d80.h"
#include "unsorted/145316d80.h"
#include "unsorted/1453807b0.h"
#include "unsorted/1454e3820.h"
#include "unsorted/1455c4d00.h"

int8_t sub_1400f4bb0(struct s_1400f4bb0_0 *a1, struct s_1400f4bb0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v29, v31, v32, v35,
        v36, v37, v38, v39, v41, v42, v43, v44, v46, v47, v48;
    uint16_t v2;
    struct s_145316d80_1 *v3;
    void *v5, *v22;
    uint64_t v8, v11, v12, v13, v30, v33, v40, v45, v49;
    struct s_1400f4bb0_32 *v9;
    struct s_1400f4bb0_34 *v19;
    struct s_1400f4bb0_35 *v20;
    struct s_1400f4bb0_36 *v21;
    uint8_t v28;
    uint128_t v34;
    float v50;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[17];

    if ((uint8_t)sub_144f85f50((void *)a1 + 208, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (sub_14517d7a0(a1->f0x110_32, a1->f0x118_64, v1, v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1455c4d00(a1->f0x138_32, a1->f0x140_64, v1, v2) != 0) {
        return 0;
    }
    v3 = (struct s_145316d80_1 *)sub_1452a1d80(a2);
    if (v3 != NULL) {
        if (a1->f0x104_32 == a1->f0x100_32) {
            return 0;
        }
        local_75 = 0;
        v4 = a1->f0x124_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x128_64;
            v6 = a2->f0x0_32;
            if (v6 != 0x7fffffff) {
                v7 = a2->f0x4_32;
                v8 = (uint64_t)v4 << 3;
                for (;;) {
                    v9 = *(ptr_u *)(v5 + v8 - 8);
                    v10 = v9->f0x40_32;
                    if (((v10 != v6) | (v10 == 0x7fffffff)) == 0 && v9->f0x44_32 == v7) break;
                    if (v8 == 8) goto L_b21;
                    v8 = v8 - 8;
                }
            } else {
                v8 = (uint64_t)v4 << 3;
                for (;;) {
                    v9 = *(ptr_u *)(v5 + v8 - 8);
                    if (v9->f0x40_32 == 0x7fffffff) break;
                    if (v8 == 8) goto L_b21;
                    v8 = v8 - 8;
                }
            }
            sub_14207bf20(v9);
            v11 = (uint64_t)v5 + v8 - 8;
            v12 = a1->f0x124_32 - 1;
            v13 = (v12 << 3) + a1->f0x128_64;
            if (v13 != v11) {
                *(uint64_u *)v11 = *(uint64_u *)v13;
                v12 = a1->f0x124_32 - 1;
            }
            a1->f0x124_32 = v12;
            goto L_b27;
        }
    L_b21:
        v9 = (struct s_1400f4bb0_32 *)sub_145316d80(a1, v3, &local_75, __noarg);
        if (v9 == NULL) {
            if (local_75 == 1) {
                a1->f0x171_8 = 1;
                return 1;
            }
            v14 = a1->f0x138_32 * 1392 / 100;
            if (a1->f0x13c_32 == v14) {
                v9 = (struct s_1400f4bb0_32 *)(uint64_t)v14;
                return 1;
            }
            v15 = a2->f0x0_32;
            v16 = v15 == 0x7fffffff ? v15 : a2->f0x4_16 | (v15 << 16);
            local_74 = v16;
            ((int32_t (*)(FD_ANYARGS))sub_1454e3820)((void *)a1 + 312, local_70, &local_74,   &v9);
            if (*(uint8_t *)&local_70[16] != 1) {
                return 1;
            }
            v17 = *(uint32_u *)&local_70[12];
            v9 = (struct s_1400f4bb0_32 *)(uint64_t)(v17 & 0xf);
            *(uint32_u *)((uint64_t)(v17 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)v9 << 2) + 16) = v16;
            return 1;
        }
    L_b27:
        v18 = a1->f0x104_32;
        if (((v18 != 0) | a1->f0x174_8) == 0 && v9->f0x4c_32 != 0) {
            v19 = *(ptr_u *)(v9->f0x50_64 + 8);
            if (v19 != NULL && v19->f0x24_32 != 0) {
                v20 = *(ptr_u *)v19->f0x28_64;
                if (v20 != NULL) {
                    v21 = (struct s_1400f4bb0_36 *)v20->f0x50_64;
                    if (v21 != NULL) {
                        a1->f0x173_8 = (uint8_t)sub_1453807b0(v21->f0x58_32) ^ 1;
                        a1->f0x174_8 = 1;
                    }
                }
            }
        }
        v22 = (void *)a1->f0x108_64;
        a1->f0x104_32 = v18 + 1;
        *(ptr_u *)(v22 + ((uint64_t)v18 << 3)) = v9;
        v23 = a2->f0x0_32;
        v24 = v23 == 0x7fffffff ? v23 : a2->f0x4_16 | (v23 << 16);
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = (uint8_t)v27 & 0x7f;
        v29 = a1->f0x110_32;
        if (v29 == 0) {
            __trap("bp");
        }
        v30 = a1->f0x118_64;
        v31 = v29 - 1;
        v32 = (v27 >> 7) & v31;
        for (;;) {
            v33 = v30 + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = (uint16_t)v35;
                for (;;) {
                    v37 = ctz32(v36);
                    if (*(uint32_u *)(v33 + 16 + (v37 << 4)) == v24) {
                        v38 = v29 << 4;
                        v39 = v37 | (v32 << 4);
                        if (v39 == v38) goto break_b51;
                        v40 = v39;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v40 & 0xf) + ((uint64_t)((uint32_t)v40 >> 4) * 272 + v30)))) goto break_b51;
                            if (v38 - 1 == (uint32_t)v40) goto break_b51;
                            v40 = (uint32_t)(v40 + 1);
                        }
                    }
                    v41 = (v36 - 1) & v36;
                    if (v41 == 0) break;
                    v36 = v41;
                }
            }
            v42 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
            if (v42 == 0) goto continue_1400f4e7a;
            if (a1->f0x114_32 == v29 * 1392 / 100) {
                __trap("bp");
            }
            v43 = ctz32(v42);
            *(uint8_t *)(v33 + v43) = v28;
            a1->f0x114_32 = a1->f0x114_32 + 1;
            v44 = (v32 << 4) | v43;
            v45 = a1->f0x118_64;
            v46 = a1->f0x110_32 << 4;
            if (v44 == v46) {
                v47 = v44;
            } else {
                v47 = v44;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v47 & 0xf) + ((uint64_t)(v47 >> 4) * 272 + v45)))) break;
                    v48 = v47 + 1;
                    if (v46 == v48) {
                        v47 = v46;
                        break;
                    }
                    v47 = v48;
                }
            }
            v49 = ((v47 & 0xf) << 4) + (v45 + (uint64_t)(v47 >> 4) * 272);
            *(uint32_u *)(v49 + 16) = v24;
            *(ptr_u *)(v49 + 24) = v9;
            break;
        continue_1400f4e7a:
            v32 = (v32 + 1) & v31;
        }
    break_b51:
        sub_1400f4b50(v9, 1);
        ((uint64_t (*)(FD_ANYARGS))sub_144f86050)(v9,   &v9);
        return 1;
    }
    if (a1->f0x188_8 == 0) {
        v50 = a1->f0xec_f32;
        if (v50 == 0.0f) {
            return 0;
        }
    }
    sub_140752a40(a2);
    a1->f0x172_8 = 1;
    return 0;
}
