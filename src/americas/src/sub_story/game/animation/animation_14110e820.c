#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110e820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1453dbfc0.h"

int8_t sub_14110e820(void)
{
    sub_14110e830();
    return 1;
}

void sub_14110e830(void)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2, v4, v18, v62, v64, v65, v66, v71, v72, v74, v75, v77, v81, v83, v85;
    bool v3, v79, v82, v87, v91;
    uint64_t v5, v6, v8, v10, v19, v20, v23, v24, v25, v27, v35, v36, v38, v39, v41, v49, v51, v53, v61,
        v69, v73, v76, v78, v80;
    v256_t v7, v9, v11, v12, v13, v15, v21, v22, v26, v28, v29, v30, v32, v37, v40, v42, v43, v44, v46,
        v50, v52, v54, v55, v56, v58;
    uint128_t v14, v16, v17, v31, v33, v34, v45, v47, v48, v57, v59, v60;
    struct s_14110e830_32 *v63;
    void *v67, *v68;
    struct s_14110e830_33 *v70;
    int64_t v84, v86, v88, v89, v90;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_149ce2718;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149ce2718, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149ce2734;
            v5 = (uint64_t)v4 << 2;
            if (*(uint32_u *)&g_149ce3738 < v4) {
                v6 = v5 - 4;
                v7 = concat256_128(ymm4h, xmm4);
                *(uint32_u *)&g_149ce373c = 0;
                v8 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
                v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v10 = 0;
                do {
                    v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                    v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                    v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v7, v7));
                    v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                    v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   &g_149ce2718,   v10,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                    __unknown("unlifted vpmaskmovd mem=rw",   &g_149ce2718,   v10,   trunc128_256(v15),   v17,   extract128_256(v15, 128),   v16);
                    v10 = v10 + 8;
                } while (v8 != v10);
            } else {
                v18 = *(uint32_u *)&g_149ce373c;
                if (v18 < v4) {
                    v19 = v5 + (uint64_t)&g_149ce2738;
                    if (v18 == 0) {
                        v20 = 0;
                    } else {
                        v21 = concat256_128(ymm4h, xmm4);
                        v22 = v_eq32x8(v21, v21);
                        v23 = (uint64_t)v18 + 0x3fffffffffffffff;
                        v24 = v23 & 0x3fffffffffffffff;
                        v25 = v24 - ((uint32_t)v23 & 7) + 8;
                        v26 = or256(v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v27 = 0;
                        do {
                            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                            v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v22);
                            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   &g_149ce2718,   v27,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
                            __unknown("unlifted vpmaskmovd mem=rw",   &g_149ce2718,   v27,   trunc128_256(v32),   v34,   extract128_256(v32, 128),   v33);
                            v27 = v27 + 8;
                        } while (v25 != v27);
                        v20 = *(uint32_u *)&g_149ce373c;
                        xmm4 = trunc128_256(v22);
                        ymm4h = extract128_256(v22, 128);
                    }
                    v35 = v20 << 2;
                    if (v35 + (uint64_t)&g_149ce2738 != v19) {
                        v36 = v35 + (uint64_t)g_149ce3740;
                        v37 = concat256_128(ymm4h, xmm4);
                        v38 = v5 - v35 - 4;
                        v39 = ((v38 >> 2) + 8) & 0xfffffffffffffff8;
                        v40 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v41 = 0;
                        do {
                            v42 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                            v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v_eq32x8(v37, v37));
                            v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
                            v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v36,   v41,   trunc128_256(v46),   extract128_256(v46, 128),   &v47,   &v48);
                            __unknown("unlifted vpmaskmovd mem=rw",   v36,   v41,   trunc128_256(v46),   v48,   extract128_256(v46, 128),   v47);
                            v41 = v41 + 8;
                        } while (v39 != v41);
                    }
                } else if (v4 != 0) {
                    v49 = v5 - 4;
                    v50 = concat256_128(ymm4h, xmm4);
                    v51 = ((v49 >> 2) + 8) & 0xfffffffffffffff8;
                    v52 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v53 = 0;
                    do {
                        v54 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                        v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                        v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v_eq32x8(v50, v50));
                        v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
                        v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   &g_149ce2718,   v53,   trunc128_256(v58),   extract128_256(v58, 128),   &v59,   &v60);
                        __unknown("unlifted vpmaskmovd mem=rw",   &g_149ce2718,   v53,   trunc128_256(v58),   v60,   extract128_256(v58, 128),   v59);
                        v53 = v53 + 8;
                    } while (v51 != v53);
                }
            }
            *(uint32_u *)&g_149ce373c = v4;
            *(uint32_u *)&g_149ce2734 = 0;
            sub_140465670(&g_149ce2718);
            if (*(uint32_u *)&g_149ce373c == 0) {
                return;
            }
            v61 = 0;
            do {
                v62 = *(uint32_u *)(g_149ce3740 + (v61 << 2));
                if (v62 == 0x1ffff) goto continue_b34;
                v63 = *(ptr_u *)&g_149e2ff58;
                v64 = v62 & 0x1ffff;
                v65 = *(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2));
                if ((v62 ^ v65) > 0x1ffff) goto continue_b34;
                v66 = v63->f0x30_32;
                if ((v65 & v66) != v66) goto continue_b34;
                v67 = (void *)v63->f0x0_64;
                if (v67 == NULL) goto continue_b34;
                v68 = v67 + v64 * v63->f0x8_32;
                sub_1453dbfc0(v68);
                v69 = *(uint64_u *)(v68 + 168);
                if (v69 != 0) {
                    ((fn_t)v69)(((uint64_t)v68 + 23) & 0xfffffffffffffff0);
                }
                v70 = *(ptr_u *)&g_149e2ff58;
                v71 = ((uint64_t)v68 - v70->f0x0_64) / v70->f0x8_32;
                v72 = (*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & 0xfffe0000) | v71;
                v73 = v70->f0x20_64;
                v74 = v72 < 0xfffe0000 ? v72 + 0x20000 : (v71 & 0x1ffff) | 0x20000;
                v75 = atomic_add32((uint64_t)&v70->f0x10_32, 0xffffffff);
                v76 = v74 & 0x1ffff;
                v77 = v74 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v70->f0x28_64 + (v76 << 2)) = ((uint32_t)v73 & 0x1ffff) | v77;
                    v78 = atomic_cas64((uint64_t)&v70->f0x20_64, v73, (v73 & 0xffffffff00000000) + v76 + 0x100000000);
                    v79 = v73 == v78;
                    if (v73 != v78) {
                        v73 = v79 ? v73 : v78;
                    } else {
                        break;
                    }
                }
                if (v70->f0x18_64 != 0) {
                    sub_140189080(v70, v68);
                }
            continue_b34:
                v61 = v61 + 1;
            } while (v61 < *(uint32_u *)&g_149ce373c);
            return;
        }
        v80 = v1;
        v81 = atomic_cas32((uint64_t)&g_149ce2718, v1, v1 + 0x10000);
        v82 = v1 == v81;
        if (v1 != v81) {
            v1 = v82 ? v80 : (uint64_t)v81;
            continue;
        }
        v83 = ((uint32_t)*(uint64_u *)&g_149ce2728 >> 7) & 0xffffff;
        if (v83 != 0) {
            v84 = *(uint64_u *)&g_149ce2728;
            v85 = v83;
            for (;;) {
                if (v84 < 4294967296) {
                    pause();
                    v84 = *(uint64_u *)&g_149ce2728;
                } else {
                    v86 = atomic_cas64((uint64_t)&g_149ce2728, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                    v87 = v84 == v86;
                    v88 = v87 ? v84 : v86;
                    if (v84 == v88) goto L_b17;
                    v84 = v88;
                }
                if (v85 == 1) break;
                v85 = v85 - 1;
            }
        }
        v89 = *(uint64_u *)&g_149ce2728;
        do {
            local_60 = v89;
            for (; v89 <= 4294967295; v89 = local_60, xmm4 = __clobbered_xmm4, ymm4h = __clobbered_ymm4h) {
                if ((uint8_t)sub_140006180(&g_149ce2728, 1, &local_60) != 0) {
                    xmm4 = __clobbered_xmm4;
                    ymm4h = __clobbered_ymm4h;
                    goto L_b17;
                }
            }
            v90 = atomic_cas64((uint64_t)&g_149ce2728, (uint64_t)v89, (uint64_t)(v89 + -4294967296));
            v91 = v89 == v90;
            v89 = v91 ? v89 : v90;
        } while (local_60 != (uint64_t)v89);
    L_b17:
        v1 = v80;
    }
}
