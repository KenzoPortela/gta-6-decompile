#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c126e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1453dbfc0.h"

void sub_140c126e0(struct s_140c126e0_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v19, v66, v68, v69, v70, v75, v76, v78, v79, v81, v85, v87, v89;
    bool v3, v83, v86, v91, v95;
    uint64_t v5, v6, v9, v11, v21, v23, v26, v27, v28, v30, v38, v41, v42, v44, v52, v55, v57, v65, v73,
        v77, v80, v82, v84;
    void *v7, *v20, *v22, *v39, *v53, *v71, *v72;
    v256_t v8, v10, v12, v13, v14, v16, v24, v25, v29, v31, v32, v33, v35, v40, v43, v45, v46, v47, v49,
        v54, v56, v58, v59, v60, v62;
    uint128_t v15, v17, v18, v34, v36, v37, v48, v50, v51, v61, v63, v64;
    struct s_140c126e0_32 *v67;
    struct s_140c126e0_33 *v74;
    int64_t v88, v90, v92, v93, v94;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1c_32;
            v5 = (uint64_t)v4 << 2;
            if (a1->f0x1020_32 < v4) {
                v6 = v5 - 4;
                v7 = (void *)a1 + 4136;
                v8 = concat256_128(ymm4h, xmm4);
                a1->f0x1024_32 = 0;
                v9 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
                v10 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v11 = 0;
                do {
                    v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                    v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                    v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v8, v8));
                    v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
                    v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v7,   v11,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
                    __unknown("unlifted vpmaskmovd mem=rw",   v7,   v11,   trunc128_256(v16),   v18,   extract128_256(v16, 128),   v17);
                    v11 = v11 + 8;
                } while (v9 != v11);
            } else {
                v19 = a1->f0x1024_32;
                if (v19 < v4) {
                    v20 = (void *)a1 + 32;
                    v21 = (uint64_t)a1 + v5 + 32;
                    v22 = (void *)a1 + 4136;
                    if (v19 == 0) {
                        v23 = 0;
                    } else {
                        v24 = concat256_128(ymm4h, xmm4);
                        v25 = v_eq32x8(v24, v24);
                        v26 = (uint64_t)v19 + 0x3fffffffffffffff;
                        v27 = v26 & 0x3fffffffffffffff;
                        v28 = v27 - ((uint32_t)v26 & 7) + 8;
                        v29 = or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v30 = 0;
                        do {
                            v31 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v25);
                            v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
                            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v22,   v30,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
                            __unknown("unlifted vpmaskmovd mem=rw",   v22,   v30,   trunc128_256(v35),   v37,   extract128_256(v35, 128),   v36);
                            v30 = v30 + 8;
                        } while (v28 != v30);
                        v23 = a1->f0x1024_32;
                        xmm4 = trunc128_256(v25);
                        ymm4h = extract128_256(v25, 128);
                    }
                    v38 = v23 << 2;
                    if ((uint64_t)v20 + v38 != v21) {
                        v39 = v22 + v38;
                        v40 = concat256_128(ymm4h, xmm4);
                        v41 = v5 - v38 - 4;
                        v42 = ((v41 >> 2) + 8) & 0xfffffffffffffff8;
                        v43 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v44 = 0;
                        do {
                            v45 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                            v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
                            v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v_eq32x8(v40, v40));
                            v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
                            v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v39,   v44,   trunc128_256(v49),   extract128_256(v49, 128),   &v50,   &v51);
                            __unknown("unlifted vpmaskmovd mem=rw",   v39,   v44,   trunc128_256(v49),   v51,   extract128_256(v49, 128),   v50);
                            v44 = v44 + 8;
                        } while (v42 != v44);
                    }
                } else if (v4 != 0) {
                    v52 = v5 - 4;
                    v53 = (void *)a1 + 4136;
                    v54 = concat256_128(ymm4h, xmm4);
                    v55 = ((v52 >> 2) + 8) & 0xfffffffffffffff8;
                    v56 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v57 = 0;
                    do {
                        v58 = v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0);
                        v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v56)));
                        v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v_eq32x8(v54, v54));
                        v61 = ((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60));
                        v62 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v53,   v57,   trunc128_256(v62),   extract128_256(v62, 128),   &v63,   &v64);
                        __unknown("unlifted vpmaskmovd mem=rw",   v53,   v57,   trunc128_256(v62),   v64,   extract128_256(v62, 128),   v63);
                        v57 = v57 + 8;
                    } while (v55 != v57);
                }
            }
            a1->f0x1024_32 = v4;
            a1->f0x1c_32 = 0;
            sub_140465670(a1);
            if (a1->f0x1024_32 == 0) {
                return;
            }
            v65 = 0;
            do {
                v66 = *(uint32_u *)((void *)a1 + (v65 << 2) + 4136);
                if (v66 == 0x1ffff) goto continue_b34;
                v67 = *(ptr_u *)&g_149e2ff58;
                v68 = v66 & 0x1ffff;
                v69 = *(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2));
                if ((v66 ^ v69) > 0x1ffff) goto continue_b34;
                v70 = v67->f0x30_32;
                if ((v69 & v70) != v70) goto continue_b34;
                v71 = (void *)v67->f0x0_64;
                if (v71 == NULL) goto continue_b34;
                v72 = v71 + v68 * v67->f0x8_32;
                sub_1453dbfc0(v72);
                v73 = *(uint64_u *)(v72 + 168);
                if (v73 != 0) {
                    ((fn_t)v73)(((uint64_t)v72 + 23) & 0xfffffffffffffff0);
                }
                v74 = *(ptr_u *)&g_149e2ff58;
                v75 = ((uint64_t)v72 - v74->f0x0_64) / v74->f0x8_32;
                v76 = (*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) & 0xfffe0000) | v75;
                v77 = v74->f0x20_64;
                v78 = v76 < 0xfffe0000 ? v76 + 0x20000 : (v75 & 0x1ffff) | 0x20000;
                v79 = atomic_add32((uint64_t)&v74->f0x10_32, 0xffffffff);
                v80 = v78 & 0x1ffff;
                v81 = v78 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v74->f0x28_64 + (v80 << 2)) = ((uint32_t)v77 & 0x1ffff) | v81;
                    v82 = atomic_cas64((uint64_t)&v74->f0x20_64, v77, (v77 & 0xffffffff00000000) + v80 + 0x100000000);
                    v83 = v77 == v82;
                    if (v77 != v82) {
                        v77 = v83 ? v77 : v82;
                    } else {
                        break;
                    }
                }
                if (v74->f0x18_64 != 0) {
                    sub_140189080(v74, v72);
                }
            continue_b34:
                v65 = v65 + 1;
            } while (v65 < a1->f0x1024_32);
            return;
        }
        v84 = v1;
        v85 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v86 = v1 == v85;
        if (v1 != v85) {
            v1 = v86 ? v84 : (uint64_t)v85;
            continue;
        }
        v87 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v87 != 0) {
            v88 = a1->f0x10_64;
            v89 = v87;
            for (;;) {
                if (v88 < 4294967296) {
                    pause();
                    v88 = a1->f0x10_64;
                } else {
                    v90 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v88, (uint64_t)(v88 + -4294967296));
                    v91 = v88 == v90;
                    v92 = v91 ? v88 : v90;
                    if (v88 == v92) goto L_b17;
                    v88 = v92;
                }
                if (v89 == 1) break;
                v89 = v89 - 1;
            }
        }
        v93 = a1->f0x10_64;
        do {
            local_60 = v93;
            for (; v93 <= 4294967295; v93 = local_60, xmm4 = __clobbered_xmm4, ymm4h = __clobbered_ymm4h) {
                if ((uint8_t)sub_140006180((void *)a1 + 16, 1, &local_60) != 0) {
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b17;
                }
            }
            v94 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
            v95 = v93 == v94;
            v93 = v95 ? v93 : v94;
        } while (local_60 != (uint64_t)v93);
    L_b17:
        v1 = v84;
    }
}
