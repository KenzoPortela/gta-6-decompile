#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141647dc0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_141647dc0(struct s_141647dc0_0 *a1)
{
    uint32_t v1, v2, v8, v27, v28;
    uint64_t v3, v13, v14, v15, v17, v32, v34;
    void *v4, *v7, *v9, *v10, *v29;
    float v5, v6, v11, v30, v31, v33, v35, v36, v37;
    v256_t v12, v16, v18, v19, v20, v22, v25, v26;
    uint128_t v21, v23, v24;

    v1 = a1->f0x574_32;
    if (v1 == 0) {
        v2 = a1->f0x564_32;
        if (v2 == 0) {
            return;
        }
        v3 = (uint64_t)v2 << 7;
        v4 = (void *)a1->f0x568_64;
        v5 = 0.0f;
        v6 = 3.4028235e38f;
    } else {
        v7 = (void *)a1->f0x578_64;
        sub_141648080(v7, v7 + ((uint64_t)v1 << 2), v1);
        v8 = a1->f0x574_32;
        v9 = (void *)a1->f0x578_64;
        v10 = v9 + ((uint64_t)v8 << 2);
        v11 = (*(float_u *)(v9 + ((uint64_t)(v8 >> 1) << 2)) + *(float_u *)(v9 + ((uint64_t)((v8 - 1) >> 1) << 2))) * 0.5f;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v12 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v13 = (uint64_t)v8 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = v14 - ((uint32_t)v13 & 7) + 8;
            v16 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            do {
                v18 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v12, v12));
                v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v9,   v17,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
                v25 = v_fsub32x8(concat256_128(v23, v24), v_shuffle32x8(zext256_32(as_u32(v11)), zext256_32(as_u32(v11)), 0, 0, 0, 0, 0, 0, 0, 0));
                v26 = v_fmax_x86_32x8(xor256(v25, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v25);
                __unknown("unlifted vmaskmovps mem=rw",   v9,   v17,   trunc128_256(v22),   trunc128_256(v26),   extract128_256(v22, 128),   extract128_256(v26, 128));
                v17 = v17 + 8;
            } while (v15 != v17);
        }
        sub_141648080(v9, v10, v8);
        v27 = a1->f0x564_32;
        if (v27 == 0) {
            return;
        }
        v29 = (void *)a1->f0x578_64;
        v28 = a1->f0x574_32;
        v4 = (void *)a1->f0x568_64;
        v3 = (uint64_t)v27 << 7;
        v30 = 1.0f / (*(float_u *)(v29 + ((uint64_t)(v28 >> 1) << 2)) + *(float_u *)(v29 + ((uint64_t)((v28 - 1) >> 1) << 2)));
        v31 = v30 + v30;
        v32 = 0;
        v5 = 0.0f;
        v6 = 3.4028235e38f;
        do {
            v33 = *(float_u *)(v4 + v32 + 100);
            if (!(2.0f > (v33 - v11) * v31)) goto continue_b8;
            v6 = f32_min_x86(v33, v6);
            if (__builtin_expect(!!(v33 > v5), 0)) {
                v5 = v33;
            }
        continue_b8:
            v32 = v32 + 128;
        } while (v3 != v32);
    }
    v34 = v3 + (uint64_t)v4;
    v35 = v5 - v6;
    if (__builtin_expect(!!(v35 >= 1e-6f), 1)) {
        v36 = 1.0f / v35;
        for (;;) {
            v37 = (*(float_u *)(v4 + 100) - v6) * v36;
            *(float_u *)v4 = f32_fma(*(float_u *)(v4 + 92), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v37), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v37), 0, 32))), *(float_u *)v4);
            v4 = v4 + 128;
            if ((uint64_t)v4 == v34) {
                return;
            }
        }
    }
    do {
        *(float_u *)v4 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 <= *(float_u *)(v4 + 100)) & 0x3f800000), *(float_u *)(v4 + 92), *(float_u *)v4);
        v4 = v4 + 128;
    } while ((uint64_t)v4 != v34);
    return;
}

void sub_141648080(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v15, v21, v33, v35, v36, v39, v40, v45, v53;
    void *v2, *v10, *v20, *v24, *v25, *v31, *v37, *v41, *v47, *v49, *v51, *v56, *v63, *v64, *v65, *v66,
        *v70, *v73, *v77, *v82, *v83, *v86, *v87;
    uint64_t v3, v5, v8, v9, v11, v14, v16, v17, v18, v19, v22, v26;
    float v7, v12, v13, v23, v27, v28, v29, v30, v32, v34, v38, v42, v43, v44, v46, v48, v50, v52, v54,
        v55, v57, v58, v59, v60, v61, v62, v67, v68, v71, v72, v84, v85;
    uint32_t v69, v74, v75, v76, v78, v79, v80, v81;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(float_u *)(a1 + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 3);
                            if (*(float_u *)(v10 + 4) > *(float_u *)(v10 + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(a1 + (v5 << 2)) = *(uint32_u *)(a1 + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = *(float_u *)(a1 + (v11 << 2));
                            if (!(v7 > v12)) break;
                            *(float_u *)(a1 + (v8 << 2)) = v12;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(float_u *)(a1 + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 4;
                    v13 = *(float_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v14 = (uint64_t)a2 - (uint64_t)a1;
                    v15 = v14 >> 2;
                    v16 = v15 - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = a1 + (v19 << 3);
                            if (*(float_u *)(v20 + 4) > *(float_u *)(v20 + 8)) {
                                v18 = (v19 << 1) + 1;
                            } else {
                                v18 = (v19 << 1) + 2;
                            }
                            *(uint32_u *)(a1 + (v19 << 2)) = *(uint32_u *)(a1 + (v18 << 2));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v14 & 4) == 0 && v18 == v17) {
                        *(uint32_u *)(a1 + (v17 << 2)) = *(uint32_u *)(a1 + (v15 << 2) - 4);
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b107;
                    for (;;) {
                        v21 = v18 - 1;
                        v22 = v21 >> 1;
                        v23 = *(float_u *)(a1 + (v22 << 2));
                        if (!(v13 > v23)) break;
                        *(float_u *)(a1 + (v18 << 2)) = v23;
                        if (v21 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v22;
                    }
                continue_b107:
                    *(float_u *)(a1 + (v18 << 2)) = v13;
                    if (v14 <= 4) {
                        return;
                    }
                }
            }
            v24 = a2 - 4;
            v25 = a1 + (v3 << 2);
            v26 = (int64_t)((uint64_t)v24 - (uint64_t)a1) >> 2;
            if (v26 < 41) {
                v28 = *(float_u *)a1;
                v27 = *(float_u *)v25;
                if (!(v28 > v27)) {
                    v29 = v27;
                } else {
                    *(float_u *)a1 = v27;
                    *(float_u *)v25 = v28;
                    v29 = *(float_u *)v25;
                }
                v30 = *(float_u *)v24;
                if (!(v29 > v30)) {
                    v31 = v25;
                } else {
                    *(float_u *)v24 = v29;
                    *(float_u *)v25 = v30;
                    v32 = *(float_u *)a1;
                    if (!(v32 > v30)) {
                        v31 = v25;
                    } else {
                        *(float_u *)v25 = v32;
                        *(float_u *)a1 = v30;
                        v31 = v25;
                    }
                }
            } else {
                v33 = v26 + 1;
                v34 = *(float_u *)a1;
                v35 = v33 >> 3;
                v36 = v35 << 2;
                v37 = a1 + v36;
                v38 = *(float_u *)v37;
                if (v34 > v38) {
                    *(float_u *)v37 = v34;
                    *(float_u *)a1 = v38;
                    v38 = *(float_u *)v37;
                }
                v39 = v35 << 1;
                v40 = v33 & 0xfffffffffffffff8;
                v41 = a1 + v40;
                v42 = *(float_u *)v41;
                if (v38 > v42) {
                    *(float_u *)v41 = v38;
                    *(float_u *)v37 = v42;
                    v43 = *(float_u *)a1;
                    if (v43 > v42) {
                        *(float_u *)v37 = v43;
                        *(float_u *)a1 = v42;
                    }
                }
                v44 = *(float_u *)v25;
                v45 = -v35;
                v46 = *(float_u *)(v25 - v36);
                if (v46 > v44) {
                    *(float_u *)v25 = v46;
                    *(float_u *)(v25 + (v45 << 2)) = v44;
                    v44 = *(float_u *)v25;
                }
                v47 = v25 + v36;
                v48 = *(float_u *)v47;
                if (__builtin_expect(!!(v44 > v48), 1)) {
                    *(float_u *)v47 = v44;
                    *(float_u *)v25 = v48;
                    v49 = v25 + (v45 << 2);
                    v50 = *(float_u *)v49;
                    if (v50 > v48) {
                        *(float_u *)v25 = v50;
                        *(float_u *)v49 = v48;
                    }
                }
                v51 = v24 + (v45 << 2);
                v52 = *(float_u *)v51;
                v53 = -v39;
                v54 = *(float_u *)(v24 - v40);
                if (v54 > v52) {
                    *(float_u *)v51 = v54;
                    *(float_u *)(v24 + (v53 << 2)) = v52;
                    v52 = *(float_u *)v51;
                }
                v55 = *(float_u *)v24;
                if (v52 > v55) {
                    *(float_u *)v24 = v52;
                    *(float_u *)v51 = v55;
                    v56 = v24 + (v53 << 2);
                    v57 = *(float_u *)v56;
                    if (v57 > v55) {
                        *(float_u *)v51 = v57;
                        *(float_u *)v56 = v55;
                    }
                }
                v58 = *(float_u *)v25;
                v59 = *(float_u *)v37;
                if (!(v59 > v58)) {
                    v60 = v58;
                } else {
                    *(float_u *)v25 = v59;
                    *(float_u *)v37 = v58;
                    v60 = *(float_u *)v25;
                }
                v61 = *(float_u *)v51;
                if (!(v60 > v61)) {
                    v31 = v25;
                } else {
                    *(float_u *)v51 = v60;
                    *(float_u *)v25 = v61;
                    v62 = *(float_u *)v37;
                    if (!(v62 > v61)) {
                        v31 = v25;
                    } else {
                        *(float_u *)v25 = v62;
                        *(float_u *)v37 = v61;
                        v31 = v25;
                    }
                }
            }
            while ((uint64_t)v31 > (uint64_t)a1) {
                v63 = v31 - 4;
                if (f32_lessgreater(*(float_u *)v63, *(float_u *)v31)) break;
                v31 = v63;
            }
            v64 = v25 + 4;
            while ((uint64_t)v64 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)v64, *(float_u *)v31)) break;
                v64 = v64 + 4;
            }
            v65 = v64;
            v66 = v31;
            for (;;) {
                if ((uint64_t)v64 < (uint64_t)a2) {
                    v67 = *(float_u *)v31;
                    v68 = *(float_u *)v64;
                    if (!(v68 > v67)) {
                        if (v67 > v68) goto L_b42;
                        if (v64 != v65) {
                            v69 = *(uint32_u *)v65;
                            *(float_u *)v65 = v68;
                            *(uint32_u *)v64 = v69;
                        }
                        v65 = v65 + 4;
                    }
                    v64 = v64 + 4;
                    continue;
                }
            L_b42:
                if ((uint64_t)v66 <= (uint64_t)a1) {
                    v70 = v66;
                } else {
                    do {
                        v71 = *(float_u *)v31;
                        v70 = v66 - 4;
                        v72 = *(float_u *)v70;
                        if (!(v71 > v72)) {
                            if (v72 > v71) {
                                v70 = v66;
                                goto L_b52;
                            }
                            v73 = v31 - 4;
                            if (v66 == v31) {
                                v31 = v73;
                            } else {
                                v74 = *(uint32_u *)v73;
                                *(float_u *)v73 = v72;
                                *(uint32_u *)v70 = v74;
                                v31 = v73;
                            }
                        }
                        v66 = v70;
                    } while ((uint64_t)v66 > (uint64_t)a1);
                }
            L_b52:
                if (v64 == a2 && v70 == a1) break;
                if (v70 == a1) {
                    v75 = *(uint32_u *)v31;
                    if (v65 == v64) {
                        v76 = v75;
                    } else {
                        *(uint32_u *)v31 = *(uint32_u *)v65;
                        *(uint32_u *)v65 = v75;
                        v76 = *(uint32_u *)v31;
                    }
                    *(uint32_u *)v31 = *(uint32_u *)v64;
                    *(uint32_u *)v64 = v76;
                    v64 = v64 + 4;
                    v31 = v31 + 4;
                    v65 = v65 + 4;
                    v66 = v70;
                } else {
                    v66 = v70 - 4;
                    if (v64 == a2) {
                        v77 = v31 - 4;
                        v78 = *(uint32_u *)v77;
                        if (v70 == v31) {
                            v79 = v78;
                        } else {
                            v80 = *(uint32_u *)v66;
                            *(uint32_u *)v66 = v78;
                            *(uint32_u *)v77 = v80;
                            v79 = v80;
                        }
                        v65 = v65 - 4;
                        *(uint32_u *)v77 = *(uint32_u *)v65;
                        *(uint32_u *)v65 = v79;
                        v31 = v77;
                    } else {
                        v81 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = *(uint32_u *)v66;
                        *(uint32_u *)v66 = v81;
                        v64 = v64 + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v31 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v65))) {
                sub_141648080(a1, v31, a3);
                v2 = a2;
                a1 = v65;
            } else {
                sub_141648080(v65, a2, a3);
                v2 = v31;
                a2 = v31;
                v65 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v65;
    }
    if (a1 == a2) {
        return;
    }
    v82 = a1 + 4;
    if (v82 == a2) {
        return;
    }
    v83 = a1;
    do {
        v84 = *(float_u *)(v83 + 4);
        if (!(*(float_u *)a1 > v84)) {
            v85 = *(float_u *)(v82 - 4);
            v86 = v82;
            while (v85 > v84) {
                *(float_u *)v86 = v85;
                v85 = *(float_u *)(v86 - 8);
                v86 = v86 - 4;
            }
        } else {
            sub_140301860(a1, v82, v83 + 8);
            v86 = a1;
        }
        *(float_u *)v86 = v84;
        v87 = v82 + 4;
        v83 = v82;
        v82 = v87;
    } while (v82 != a2);
    return;
}
