#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f18370.h"

void sub_1455ab4f0(struct s_1455ab4f0_0 *a1, struct s_1455ab4f0_1 *a2, void *a3, int32_t a4)
{
    uint64_t v1, v2, v4, v6, v10, v12, v13, v19, v27, v36, v48, v50, v53, v62, v69;
    v256_t v3, v8;
    void *v5, *v7, *v9, *v37;
    uint32_t v11, v14, v15, v16, v20, v21, v22, v24, v25, v26, v51, v54, v55, v57, v58, v59, v60, v61,
        v78;
    bool v17, v68, v72, v76, v80;
    uint32_t v18, v23, v52, v56;
    uint128_t v28, v29, v30, v31, v34, v40, v42, v45, v47, v63, v64, v65, v73, v77, v81, v82, v83;
    float v32, v33, v35, v38, v39, v41, v43, v44, v46, v49, v66, v67, v70, v71, v74, v75, v79;
    uint8_t local_168[32];

    if (a4 < 1) {
        return;
    }
    v1 = (uint64_t)1 << (a1->f0x718_8 & 0x3f);
    v2 = (uint64_t)(uint32_t)a4 << 2;
    v3 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
    v4 = 0;
    do {
        v5 = (void *)a2->f0xb0_64;
        v6 = (int32_t)v4;
        v7 = v5 + (v6 << 3);
        v8 = *(v256_t *)v7;
        if (eq1_256(and256(not256(v8), v3), v256(0, 0, 0, 0))) goto continue_b27;
        v9 = (void *)a2->f0x28_64;
        v10 = (uint64_t)(uint32_t)v4 << 2;
        v11 = 31 - clz32((*(uint32_u *)(v9 + v10) >> 12) & 0x7fff);
        v12 = v4 + 1;
        *(uint64_u *)local_168 = v12;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = *(uint32_u *)(v9 + v13);
        v15 = 31 - clz32((v14 >> 12) & 0x7fff);
        v16 = v14 & 0x7fff000;
        v17 = v16 == 0;
        if (__builtin_expect(!!(!v17), 0)) {
            if (v15 <= 14) {
                v18 = v4 + 2;
                v19 = (uint64_t)(uint32_t)v18 << 2;
                v20 = *(uint32_u *)(v9 + v19);
                v21 = v20 & 0x7fff000;
                v22 = v21 == 0 ? v21 : 31 - clz32((v20 >> 12) & 0x7fff);
                v23 = v4 + 3;
                v24 = *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v23 << 2));
                v25 = v24 & 0x7fff000;
                v26 = v25 == 0 ? v25 : 31 - clz32((v24 >> 12) & 0x7fff);
                v27 = v6 << 2;
                v28 = *(uint128_u *)(a2->f0x20_64 + v27);
                v29 = v28 & u128(0x70000000700000, 0x70000000700000);
                v30 = ~v_eq32x4(v29, u128(0x50000000500000, 0x50000000500000)) & v_sgt32x4(v29, 0) & v_eq32x4(v28 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000));
                if (__builtin_expect(!!((v1 & trunc64_256(v8)) != 0 || ((uint8_t)v30 & 1) != 0), 0)) {
                    v31 = 0;
                } else {
                    if (v11 > 14) {
                        v32 = 1.1754944e-38f;
                    } else {
                        v32 = *(float_u *)((void *)a1 + ((uint64_t)v11 << 2) + 1952);
                    }
                    v33 = *(float_u *)(a2->f0x68_64 + v10);
                    v34 = atan2f(v33, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + v27) << 2)));
                    if (!(v33 >= 0.0f)) {
                        v35 = 6.2831855f;
                    } else {
                        v35 = 0.0f;
                    }
                    v31 = (uint32_t)!(v32 >= 57.295776f * (as_f32((uint32_t)v34) + v35)) - 1;
                }
                v36 = *(int32_u *)local_168;
                if ((*(uint64_u *)(v5 + (v36 << 3)) & v1) == 0 && ((uint8_t)(v30 >> 32) & 1) == 0) {
                    v37 = (void *)a2->f0x68_64;
                    *(v256_u *)local_168 = zext256_128(v31);
                    v38 = *(float_u *)((void *)a1 + ((uint64_t)v15 << 2) + 1952);
                    v39 = *(float_u *)(v37 + v13);
                    v40 = atan2f(v39, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + (v36 << 2)) << 2)));
                    if (!(v39 >= 0.0f)) {
                        v41 = 6.2831855f;
                    } else {
                        v41 = 0.0f;
                    }
                    v42 = (uint32_t)!(v38 >= 57.295776f * (as_f32((uint32_t)v40) + v41)) - 1;
                    v31 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v42, v42, 0, 0, 0, 0), 0, 5, 2, 3);
                }
                if ((*(uint64_u *)(v5 + ((int64_t)v18 << 3)) & v1) == 0 && ((uint8_t)(v30 >> 64) & 1) == 0) {
                    *(v256_u *)local_168 = zext256_128(v31);
                    if (v22 > 14) {
                        v43 = 1.1754944e-38f;
                    } else {
                        v43 = *(float_u *)((void *)a1 + ((uint64_t)v22 << 2) + 1952);
                    }
                    v44 = *(float_u *)(a2->f0x68_64 + v19);
                    v45 = atan2f(v44, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + ((int64_t)v18 << 2)) << 2)));
                    if (!(v44 >= 0.0f)) {
                        v46 = 6.2831855f;
                    } else {
                        v46 = 0.0f;
                    }
                    v47 = (uint32_t)!(v43 >= 57.295776f * (as_f32((uint32_t)v45) + v46)) - 1;
                    v31 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v47, v47, 0, 0, 0, 0), 0, 1, 6, 3);
                }
                if ((*(uint64_u *)(v5 + ((int64_t)v23 << 3)) & v1) != 0 || ((uint8_t)(v30 >> 96) & 1) != 0) goto L_b26;
                *(v256_u *)local_168 = zext256_128(v31);
                if (v26 > 14) {
                    v48 = v23;
                    v49 = 1.1754944e-38f;
                    v50 = (uint32_t)v23;
                    goto L_b25;
                }
                v51 = v26;
                v48 = v23;
                v50 = (uint32_t)v23;
                v49 = *(float_u *)((void *)a1 + ((uint64_t)v51 << 2) + 1952);
                goto L_b25;
            }
        }
        v52 = v4 + 2;
        v53 = (uint64_t)(uint32_t)v52 << 2;
        v54 = *(uint32_u *)(v9 + v53);
        v55 = v17 ? v16 : v15;
        v56 = v4 + 3;
        v57 = *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v56 << 2));
        v58 = v54 & 0x7fff000;
        v59 = v58 == 0 ? v58 : 31 - clz32((v54 >> 12) & 0x7fff);
        v60 = v57 & 0x7fff000;
        v61 = v60 == 0 ? v60 : 31 - clz32((v57 >> 12) & 0x7fff);
        v62 = v6 << 2;
        v63 = *(uint128_u *)(a2->f0x20_64 + v62);
        v64 = v63 & u128(0x70000000700000, 0x70000000700000);
        v65 = ~v_eq32x4(v64, u128(0x50000000500000, 0x50000000500000)) & v_sgt32x4(v64, 0) & v_eq32x4(v63 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000));
        if (__builtin_expect(!!((v1 & trunc64_256(v8)) != 0 || ((uint8_t)v65 & 1) != 0), 1)) {
            v31 = 0;
        } else {
            if (v11 > 14) {
                v66 = 1.1754944e-38f;
            } else {
                v66 = *(float_u *)((void *)a1 + ((uint64_t)v11 << 2) + 1952);
            }
            v67 = *(float_u *)(a2->f0x68_64 + v10);
            v68 = !(v66 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v67, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + v62) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v67) & 0x40c90fdb)));
            v31 = (uint32_t)v68 - 1;
        }
        v69 = *(int32_u *)local_168;
        if ((*(uint64_u *)(v5 + (v69 << 3)) & v1) == 0 && ((uint8_t)(v65 >> 32) & 1) == 0) {
            *(v256_u *)local_168 = zext256_128(v31);
            if (__builtin_expect(!!(v55 > 14), 0)) {
                v70 = 1.1754944e-38f;
            } else {
                v70 = *(float_u *)((void *)a1 + ((uint64_t)v55 << 2) + 1952);
            }
            v71 = *(float_u *)(a2->f0x68_64 + v13);
            v72 = !(v70 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v71, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + (v69 << 2)) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v71) & 0x40c90fdb)));
            v73 = (uint32_t)v72 - 1;
            v31 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v73, v73, 0, 0, 0, 0), 0, 5, 2, 3);
        }
        if (__builtin_expect(!!((*(uint64_u *)(v5 + ((int64_t)v52 << 3)) & v1) == 0), 0)) {
            if (__builtin_expect(!!(((uint8_t)(v65 >> 64) & 1) == 0), 0)) {
                *(v256_u *)local_168 = zext256_128(v31);
                if (v59 > 14) {
                    v74 = 1.1754944e-38f;
                } else {
                    v74 = *(float_u *)((void *)a1 + ((uint64_t)v59 << 2) + 1952);
                }
                v75 = *(float_u *)(a2->f0x68_64 + v53);
                v76 = !(v74 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v75, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + ((int64_t)v52 << 2)) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v75) & 0x40c90fdb)));
                v77 = (uint32_t)v76 - 1;
                v31 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v77, v77, 0, 0, 0, 0), 0, 1, 6, 3);
            }
        }
        if (__builtin_expect(!!((*(uint64_u *)(v5 + ((int64_t)v56 << 3)) & v1) == 0 && ((uint8_t)(v65 >> 96) & 1) == 0), 0)) {
            *(v256_u *)local_168 = zext256_128(v31);
            if (v61 < 15) {
                v78 = v61;
                v48 = v56;
                v50 = (uint32_t)v56;
                v49 = *(float_u *)((void *)a1 + ((uint64_t)v78 << 2) + 1952);
            } else {
                v48 = v56;
                v49 = 1.1754944e-38f;
                v50 = (uint32_t)v56;
            }
        L_b25:
            v79 = *(float_u *)(a2->f0x68_64 + (v50 << 2));
            v80 = !(v49 >= 57.295776f * (as_f32((uint32_t)as_u128(atan2f(v79, *(uint32_u *)(a3 + ((uint64_t)*(uint32_u *)(a2->f0xc0_64 + (v48 << 2)) << 2))))) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v79) & 0x40c90fdb)));
            v81 = (uint32_t)v80 - 1;
            v31 = v_shuffle32x4(trunc128_256(*(v256_u *)local_168), v_shuffle32x4(v81, v81, 0, 0, 0, 0), 0, 1, 2, 7);
        }
    L_b26:
        __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v31,   u128(0x300000003, 0x200000002),   0,   &v82,   &v83);
        *(v256_t *)v7 = or256(and256(v3, concat256_128(v82, v83)), v8);
    continue_b27:
        v4 = v4 + 4;
    } while (v2 != v4);
    return;
}
