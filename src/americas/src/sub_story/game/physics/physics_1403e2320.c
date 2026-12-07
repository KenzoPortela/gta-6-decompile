#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0940.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fa0.h"
#include "americas/src/sub_story/game/physics/physics_1432824b0.h"
#include "americas/src/sub_story/game/physics/physics_143282600.h"
#include "americas/src/sub_story/game/physics/physics_1432826a0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/physics/physics_144eab5a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/physics/physics_145576fe0.h"
#include "americas/src/sub_story/game/physics/physics_145577020.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bc1c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc6a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145726950.h"

void sub_1403e2320(void)
{
    uint64_t v1, v2, v3, v7, v9, v12, v15, v17, v20, v21, v22, v23, v25, v26, v28, v29, v30, v36, v44,
        v45, v47, v48, v49, v51, v55, v58, v67;
    void *v4, *v24, *v52, *v53, *v59, *v64;
    uint128_t v5, v19, v37, v38, v39, v71, v73;
    uint32_t v6, v16, v34, v43, v46, v50, v54, v56, v57, v62, v63, v68, v70, v72, v74, v75;
    v256_t v8, v10, v11, v13;
    int32_t v14, v33, v42;
    uint8_t v18, v35, v65, v69;
    struct s_1403e2320_36 *v27;
    float v31, v40, v41;
    bool v32;
    struct s_1403e2320_38 *v60;
    struct s_1403e2320_37 *v61;
    struct s_1403e2320_39 *v66;
    uint8_t local_1908[40];
    uint8_t local_18e0[8];
    uint128_t local_18d8;
    uint8_t local_18c0[6148];

    __chkstk();
    sub_1432824b0();
    sub_1455bc1c0();
    *(uint32_u *)&g_1484cea64 = 0;
    *(uint32_u *)&g_1484cf074 = 0;
    *(uint32_u *)&g_1484d2084 = 0;
    *(uint32_u *)&g_1484d220c = 0;
    *(uint32_u *)&g_1484d2814 = 0;
    *(uint32_u *)&g_1484d341c = 0;
    *(uint32_u *)&g_1484d4024 = 0;
    *(uint32_u *)&g_1484d462c = 0;
    *(uint32_u *)&g_1484d4c34 = 0;
    memset(&g_1484d5238, 0, 3328);
    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 768;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = (void *)g_1484ce160 + v2;
    *(v256_u *)(g_1484ce770 + v3) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1484ce7d0 + v3) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1484ce760 + v3) = v256(0, 0, 0, 0);
    *(v256_u *)(g_1484ce7c0 + v3) = v256(0, 0, 0, 0);
    if ((uint8_t)sub_141065fa0(0xffff) != 0) {
        ((void (*)(FD_ANYARGS))sub_145726950)(v4, 384, 192);
        v5 = __clobbered_ymm3h;
    } else {
        *(v256_u *)v4 = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce180 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce1a0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce1c0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce1e0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce200 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce220 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce240 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce260 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce280 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce2a0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce2c0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce2e0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce300 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce320 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce340 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce360 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce380 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce3a0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce3c0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce3e0 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce400 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce420 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)(g_1484ce440 + v2) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        v5 = 0;
    }
    if (*(uint32_u *)&g_1484ce82c != 0) {
        memset(*(uint64_u *)&g_1484ce820, 0, (uint64_t)*(uint32_u *)&g_1484ce828 << 2);
        v5 = __clobbered_ymm3h;
    }
    v6 = *(uint32_u *)&g_1484ce838;
    if (v6 != 0) {
        v7 = *(uint64_u *)&g_1484ce830;
        v8 = concat256_128(v5, __clobbered_xmm3);
        v9 = ((uint64_t)v6 + 3) & 0xfffffffffffffffc;
        v10 = zext256_64((uint64_t)v6 - 1);
        v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        do {
            v13 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11), v_eq32x8(v8, v8));
            __unknown("unlifted vpmaskmovq mem=rw",   v7,   v12,   0,   trunc128_256(v13),   0,   extract128_256(v13, 128));
            v12 = v12 + 4;
        } while (v9 != v12);
    }
    *(uint32_u *)&g_1484ce83c = 0;
    v14 = *(uint32_u *)&g_1488cd810;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v16 = *(uint32_u *)v15;
    if (((uint8_t)v16 & 6) != 0) {
        v17 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v18 = *(uint32_u *)v15;
        } else {
            v18 = v16;
        }
        if ((v18 & 0x20) == 0) {
            v17 = 88;
        } else {
            v17 = 92;
        }
    }
    v19 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v17) * 1840);
    v20 = 4;
    do {
        *(uint64_u *)(local_1908 + v20 + 68) = 0xffffffff00000000;
        v20 = v20 + 16;
    } while (v20 != 6148);
    *(uint32_u *)&local_18c0[6144] = 0;
    if (v14 < 1) {
        v21 = 0;
    } else {
        v22 = 0;
        do {
            v23 = v22 * 976;
            v24 = (void *)g_148871f40 + v23;
            if ((uint8_t)sub_143282600(v24) == 0) goto continue_b31;
            sub_145576fe0(local_18e0, v24);
            v25 = *(uint64_u *)(g_148872280 + v23);
            v26 = 0;
            v27 = NULL;
            do {
                v28 = (int64_t)*(int32_u *)(g_1484ce040 + v26) * 752;
                v29 = *(uint64_u *)(g_1484be478 + v28);
                if (v29 != 0 && v29 == v25) {
                    v27 = (struct s_1403e2320_36 *)((*(uint8_t *)(g_1484be480 + v28) & 4) != 0 ? (int64_t)*(int16_u *)(g_1484be486 + v28) * 336 + (uint64_t)g_1484c57c0 : (uint64_t)v27);
                }
                v26 = v26 + 4;
            } while (v26 != 80);
            v30 = 0;
            for (;;) {
                if (*(uint64_u *)(g_1484c58f0 + v30) != v25) goto continue_1403e2720;
                v27 = (void *)g_1484c57c0 + v30;
            L_b27:
                v31 = v27->f0x138_f32;
                v32 = f32_unordered(v31, -1.0f);
                if (f32_lessgreater(v31, -1.0f) || v32) break;
                goto L_1403e274d;
            continue_1403e2720:
                if (v30 == 0x6cf0) {
                    if (v27 != NULL) goto L_b27;
                    goto L_1403e274d;
                }
                v30 = v30 + 336;
            }
        L_b30:
            v33 = *(uint32_u *)&local_18c0[6144];
            v34 = *(uint32_u *)local_18e0;
            v35 = (*(uint8_t *)(g_148872303 + v23) >> 2) & 1;
            *(uint32_u *)&local_18c0[6144] = v33 + 1;
            v36 = (uint64_t)local_1908 + ((int64_t)v33 << 4);
            *(uint32_u *)(v36 + 76) = v22;
            *(uint32_u *)(v36 + 72) = v34;
            *(float_u *)(v36 + 80) = v31;
            *(uint8_t *)(v36 + 84) = v35;
            goto continue_b31;
        L_1403e274d:
            v37 = v_fsub32x4(*(uint128_t *)v24, v19);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
            v41 = as_f32(rsqrtss(as_u32(v40)));
            v31 = as_f32(((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40)) ^ 0x80000000);
            goto L_b30;
        continue_b31:
            v22 = v22 + 1;
        } while (v22 != (uint32_t)v14);
        v21 = *(int32_u *)&local_18c0[6144];
    }
    qsort(local_18c0, v21, 16, sub_1432826a0);
    v42 = *(uint32_u *)&local_18c0[6144];
    v43 = *(uint32_u *)&g_1484cea64;
    if (v42 != 0) {
        v44 = (int64_t)v42 << 4;
        v45 = 0;
        do {
            v46 = v43 + 1;
            v47 = v45 + 16;
            *(uint32_u *)(g_1484cea68 + ((uint64_t)v43 << 2)) = *(uint32_u *)(local_1908 + v45 + 76);
            v45 = v47;
            v43 = v46;
        } while (v44 != v45);
        *(uint32_u *)&g_1484cea64 = v46;
        v43 = v46;
    }
    if (v43 == 0) {
        return;
    }
    v48 = 0;
    do {
        v49 = (int64_t)*(int32_u *)(g_1484cea68 + (v48 << 2)) * 976;
        v50 = *(uint32_u *)&g_1484cf074;
        v51 = (uint64_t)v50 << 5;
        v52 = (void *)g_148871f40 + v49;
        *(uint32_u *)&g_1484cf074 = v50 + 1;
        v53 = (void *)g_1484cf080 + v51;
        *(uint64_u *)v53 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v53 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_1484cf090 + v51) = 0xff7fffffff7fffff;
        *(uint64_u *)(g_1484cf090 + v51 + 8) = 0xff7fffffff7fffff;
        local_18d8 = 0;
        sub_1451cbac0(v52, v53, &local_18d8);
        sub_145576fe0(local_18c0, v52);
        v54 = *(uint32_u *)&g_1484d220c;
        *(uint32_u *)&g_1484d220c = v54 + 1;
        *(uint32_u *)(g_1484d2210 + ((uint64_t)v54 << 2)) = *(uint32_u *)local_18c0;
        v55 = sub_1455bc6a0((uint8_t)*(uint32_u *)(g_148871fbc + v49));
        v56 = *(uint32_u *)&g_1484d2084;
        *(uint32_u *)&g_1484d2084 = v56 + 1;
        *(uint8_t *)(g_1484d2088 + v56) = v55;
        v57 = *(uint32_u *)(g_1488721c4 + v49);
        v58 = (uint64_t)v57 & 0x1ffff;
        if (v58 == 0x1ffff) {
            v59 = NULL;
            v60 = NULL;
        } else {
            v61 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v57 >> 17) & 0x1f) << 3));
            if (v61 == NULL) {
                v59 = NULL;
                v60 = NULL;
            } else {
                v62 = *(uint32_u *)(v61->f0x28_64 + (v58 << 2));
                if (((v62 >> 17) & 0x3ff) != v57 >> 22) {
                    v59 = NULL;
                    v60 = NULL;
                } else {
                    v63 = v61->f0x30_32;
                    if ((v62 & v63) != v63) {
                        v59 = NULL;
                        v60 = NULL;
                    } else {
                        v64 = (void *)v61->f0x0_64;
                        if (v64 == NULL) {
                            v59 = NULL;
                            v60 = NULL;
                        } else {
                            v59 = v64 + (uint32_t)v58 * v61->f0x8_32;
                            v60 = *(ptr_u *)(v59 + 40);
                            *(ptr_u *)local_18e0 = v60;
                            if (v60 != NULL) {
                                sub_145577020(local_18e0, local_18c0);
                                if ((*(uint8_t *)(g_148871fc1 + v49) & 0x10) == 0) {
                                    v60 = NULL;
                                } else {
                                    v65 = v60->f0x138_8;
                                    if (v65 == 27) {
                                        v60 = NULL;
                                    } else if (v65 == 6) {
                                        v60 = NULL;
                                    }
                                }
                            }
                            if (*(uint8_t *)&g_148d59c28 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0 || *(uint16_u *)(v59 + 146) != 0xffff) {
                                v66 = *(ptr_u *)(v59 + 128);
                                if (v66 != NULL) {
                                    v67 = v66->f0x28_64;
                                    *(uint64_u *)local_18e0 = v67;
                                    if (v67 != 0) {
                                        sub_145577020(local_18e0, local_18c0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v68 = *(uint32_u *)&g_1484d2814;
        v69 = *(uint8_t *)&g_148d59c28;
        *(uint32_u *)&g_1484d2814 = v68 + 1;
        *(ptr_u *)(g_1484d2818 + ((uint64_t)v68 << 3)) = v59;
        v70 = *(uint32_u *)&g_1484d341c;
        *(uint32_u *)&g_1484d341c = v70 + 1;
        *(ptr_u *)(g_1484d3420 + ((uint64_t)v70 << 3)) = v60;
        if (v69 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0 || *(uint32_u *)(g_148871fc4 + v49) != 2) {
            v71 = 0xbf800000;
            goto continue_b63;
        }
        if ((uint8_t)sub_144eab5a0(v52) == 0) {
            v71 = 0xbf800000;
        } else {
            v71 = sub_140ad09c0(*(uint32_u *)(g_148871f94 + v49));
        }
    continue_b63:
        v72 = *(uint32_u *)&g_1484d4024;
        *(uint32_u *)&g_1484d4024 = v72 + 1;
        *(uint32_u *)(g_1484d4028 + ((uint64_t)v72 << 2)) = v71;
        v73 = sub_144eab380(v52);
        v74 = *(uint32_u *)&g_1484d462c;
        v48 = v48 + 1;
        *(uint32_u *)&g_1484d462c = v74 + 1;
        *(uint32_u *)(g_1484d4630 + ((uint64_t)v74 << 2)) = v73;
        v75 = *(uint32_u *)&g_1484d4c34;
        *(uint32_u *)&g_1484d4c34 = v75 + 1;
        *(uint32_u *)(g_1484d4c38 + ((uint64_t)v75 << 2)) = 0xffffffff;
    } while (v48 < *(uint32_u *)&g_1484cea64);
    return;
}
