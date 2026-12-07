#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e4af00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/stats/stats_14003a990.h"
#include "americas/src/sub_story/game/stats/stats_14003a9d0.h"
#include "americas/src/sub_story/game/stats/stats_14003a9f0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140395c70.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/control/control_1407612f0.h"
#include "americas/src/sub_story/game/peds/peds_141f8eba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_1456a3400.h"

void sub_144e4af00(struct s_144e4af00_0 *a1, uint32_t a2, struct s_144e4af00_2 *a3, struct s_144e4b690_1 *a4, uint64_t a5)
{
    uint32_t v1, v7, v8, v9, v11, v13, v15, v16, v19, v21, v22, v24, v25, v28, v30, v31, v33, v34, v35,
        v38, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v62, v65, v80,
        v82, v84, v90, v91, v93;
    int8_t v2, v3, v4, v6, v10, v29, v73;
    uint64_t v5, v26, v27, v56, v58, v61, v64, v66, v67, v69, v70, v75, v78, v81, v85, v87, v88, v95,
        v96;
    void *v12, *v17, *v20, *v23, *v32, *v36, *v39, *v42, *v63, *v68, *v71, *v72, *v76, *v89, *v92, *v94,
        *v97;
    uint128_t v14, v18, v37;
    struct s_144e4af00_33 *v57, *v79;
    struct s_144e4af00_35 *v59, *v83;
    struct s_144e4af00_37 *v60, *v74;
    struct s_144e4af00_40 *v77;
    struct s_144e4af00_41 *v86;
    uint8_t local_78[8];
    uint8_t local_70[17];

    if (a4 == NULL) {
        return;
    }
    sub_144e4b690(a2, a4, a3, a5);
    v1 = a3->f0xa0_32;
    v2 = *(uint8_t *)(a3->f0x0_64 + 136);
    if ((v2 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = (v1 >> 22) & 1;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = *(uint8_t *)(a3->f0x8_64 + 8);
    if (v4 > 4) {
        return;
    }
    v5 = sub_144e4b650(v4);
    v6 = v5;
    if ((a3->f0xa4_8 & 1) != 0) {
        v7 = __clobbered_rcx;
        v8 = 1;
    } else {
        if (((a2 == 86) | (a2 == 18)) != 0) {
            v7 = 3;
        } else {
            v7 = 0;
        }
        v8 = (v2 & 4) == 0 ? v7 : 2;
    }
    v9 = (v1 >> 20) & 3;
    if (v9 != 0) {
        v10 = *(uint16_u *)&g_148f02db6 != 0;
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != 0 && a3->f0x18_64 != 0), 0)) {
        v8 = (uint32_t)(v9 == 2) | 4;
    }
    *(uint32_u *)local_78 = v8;
    *(uint8_t *)&local_78[4] = v5;
    v11 = a1->f0x0_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x8_64;
        v13 = v11 - 1;
        v14 = (uint8_t)v8;
        v15 = 0;
        for (;;) {
            v16 = v15 & v13;
            v17 = v12 + (uint64_t)v16 * 528;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    v23 = v20 + (v22 << 5);
                    if (*(uint8_t *)(v23 + 4) == (uint8_t)v5 && *(uint32_u *)v23 == v8) {
                        if ((v22 | (v16 << 4)) == -1) goto break_b20;
                        goto L_b23;
                    }
                    v24 = (v21 - 1) & v21;
                    v21 = v24;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b20:
    sub_1456a3400(a1, local_70, local_78);
    if (*(uint8_t *)&local_70[16] == 1) {
        v25 = *(uint32_u *)&local_70[12];
        v26 = *(uint64_u *)local_78;
        v27 = ((v25 & 0xf) << 5) + ((uint64_t)(v25 >> 4) * 528 + *(uint64_u *)local_70);
        *(uint64_u *)(v27 + 16) = v26;
        *(uint128_u *)(v27 + 24) = 0;
        *(uint64_u *)(v27 + 40) = 0;
        v6 = v26 >> 32;
    }
L_b23:
    v28 = *(uint32_u *)local_78;
    v29 = (uint8_t)v28 & 0x7f;
    v30 = v28 >> 7;
    for (;;) {
        v31 = a1->f0x0_32;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            v32 = (void *)a1->f0x8_64;
            v33 = v31 - 1;
            v34 = v30;
            for (;;) {
                v35 = v34 & v33;
                v36 = v32 + (uint64_t)v35 * 528;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v38 != 0), 1)) {
                    v39 = v36 + 16;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        v42 = v39 + (v41 << 5);
                        if (*(uint8_t *)(v42 + 4) != v6 || *(uint32_u *)v42 != v28) goto continue_144e4b124;
                        v43 = v31 << 4;
                        v44 = v41 | (v35 << 4);
                        if (v44 == v43) {
                            v45 = v43;
                            goto break_b41;
                        }
                        v46 = v44;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v46 >> 4) * 528 + (v46 & 0xf)))) {
                                v45 = v46;
                                goto break_b41;
                            }
                            v47 = v46 + 1;
                            v46 = v47;
                        } while (v43 != v46);
                        v45 = v43;
                        goto break_b41;
                    continue_144e4b124:
                        v48 = (v40 - 1) & v40;
                        v40 = v48;
                    } while (v40 != 0);
                }
                v49 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                if (v49 != 0) break;
                v34 = v35 + 1;
            }
            v50 = a1->f0x4_32;
            if (v50 == v31 * 1392 / 100) {
                v51 = v50;
                goto continue_b77;
            }
            v52 = ctz32(v49);
            *(uint8_t *)(v36 + v52) = v29;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v53 = (v35 << 4) | v52;
            v32 = (void *)a1->f0x8_64;
            v54 = a1->f0x0_32 << 4;
            if (v53 == v54) {
                v45 = v53;
            } else {
                v45 = v53;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v45 >> 4) * 528 + (v45 & 0xf)))) break;
                    v55 = v45 + 1;
                    if (v54 == v55) {
                        v45 = v54;
                        break;
                    }
                    v45 = v55;
                }
            }
            v56 = ((v45 & 0xf) << 5) + ((uint64_t)(v45 >> 4) * 528 + (uint64_t)v32);
            *(uint64_u *)(v56 + 16) = *(uint64_u *)local_78;
            *(uint128_u *)(v56 + 24) = 0;
            *(uint64_u *)(v56 + 40) = 0;
            break;
        }
        v51 = 0;
    continue_b77:
        sub_14003a9f0(a1, v51 << 1);
    }
break_b41:
    v57 = (struct s_144e4af00_33 *)a3->f0x0_64;
    v58 = v45 >> 4;
    v59 = (struct s_144e4af00_35 *)v57->f0x68_64;
    if (__builtin_expect(!!(v59 == NULL), 0)) {
        v60 = (struct s_144e4af00_37 *)a3->f0x60_64;
        v60->f0x28_32 = 0;
        v61 = sub_144da2350(sub_144da8e10(v57->f0x78_64));
    } else {
        v60 = (struct s_144e4af00_37 *)a3->f0x60_64;
        v60->f0x28_32 = (uint32_t)((*(uint64_u *)(v59->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5);
        v61 = 0xffffffff;
    }
    v60->f0x2c_32 = v61;
    v62 = v45 & 0xf;
    v63 = (void *)a3->f0x18_64;
    if (__builtin_expect(!!(v63 != NULL), 0)) {
        v64 = *(uint64_u *)v63;
        if (v64 == 0) {
            v65 = 0xffffffff;
        } else {
            v65 = (uint32_t)((void * (*)(FD_ANYARGS))sub_144da2350)(((void * (*)(FD_ANYARGS))sub_144da8e10)(v64, 255), 255);
        }
    } else {
        v65 = 0xffffffff;
    }
    v60->f0x30_32 = v65;
    v66 = v58 * 528;
    v67 = v62 << 5;
    v68 = (void *)a3->f0x20_64;
    if (v68 == NULL) {
        v69 = 0xffffffff;
    } else {
        v70 = *(uint64_u *)v68;
        if (v70 == 0) {
            v69 = 0xffffffff;
        } else {
            v69 = sub_144da2350(sub_144da8e10(v70));
        }
    }
    v60->f0x34_32 = v69;
    v71 = v32 + v66;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v72 = (void *)*(uint64_t __seg_gs *)0x58;
        v73 = *(uint8_t *)(*(uint64_u *)v72 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v73 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v74 = (struct s_144e4af00_37 *)a3->f0x60_64;
    v75 = v67 + (uint64_t)v71;
    v76 = (void *)(v75 + 24);
    v74->f0x0_32 = *(uint32_u *)(g_1468b6ea0 + ((uint64_t)(v73 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 2));
    v77 = *(ptr_u *)(*(uint64_u *)&g_14a02cf00 + 1904);
    if (v77 == NULL) {
        v78 = *(uint64_u *)&g_148d7aa88;
    } else {
        v78 = v77->f0x148_64;
        if (v78 == 0) {
            v78 = *(uint64_u *)&g_148d7aa88;
        }
    }
    v74->f0x4_32 = (uint32_t)sub_144da2350(sub_144da8e10(v78));
    v74->f0x38_32 = a3->f0x98_32;
    v79 = (struct s_144e4af00_33 *)a3->f0x0_64;
    v80 = v79->f0x8_32;
    v74->f0x40_32 = v80;
    v74->f0x3c_32 = *(uint32_u *)(v75 + 44);
    if (__builtin_expect(!!(a3->f0x88_64 == 0), 0)) {
        v81 = a3->f0x68_64;
        if (v81 == 0) {
            v74->f0x54_32 = 0xffffffff;
            v74->f0x4c_32 = 0xffffffff;
            v82 = 0;
        } else {
            v74->f0x54_32 = (uint32_t)sub_144da2350(sub_144da8e10(v81));
            v74->f0x4c_32 = 0xffffffff;
            v82 = a3->f0x70_32 >> 2;
        }
    } else {
        v83 = (struct s_144e4af00_35 *)v79->f0x68_64;
        if (v83 == NULL) {
            v84 = *(uint32_u *)&g_148d7ab7c;
            v85 = sub_144da2350(sub_144da8e10(v79->f0x78_64));
        } else {
            v84 = (uint32_t)((*(uint64_u *)(v83->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5) | 0x80000000;
            v85 = 0;
        }
        v74->f0x44_32 = v84;
        v74->f0x48_32 = v85;
        v74->f0x54_32 = 0xffffffff;
        v74->f0x4c_32 = (uint32_t)sub_144da2350(sub_144da8e10(a3->f0x88_64));
        v82 = a3->f0x90_32 / 12;
    }
    v86 = (struct s_144e4af00_41 *)a5;
    v74->f0x50_32 = v82;
    v87 = sub_144e4b630(a3->f0x74_32, v86->f0x38_64);
    if (__builtin_expect(!!(v87 == 0), 0)) {
        v88 = 0xffffffff;
    } else {
        v88 = sub_144da2350(sub_144da8e10(v87));
    }
    v74->f0x58_32 = v88;
    sub_144e4b670(v74, 92);
    v89 = (void *)(v75 + 28);
    v90 = *(uint32_u *)v89;
    if (__builtin_expect(!!(v90 == *(uint32_u *)v76), 0)) {
        v91 = (v90 > 1 ? v90 >> 1 : 1) + v90;
        v92 = (void *)sub_144d9c140(8, (uint64_t)v91 << 3);
        v93 = *(uint32_u *)v89;
        if (v93 != 0) {
            memcpy(v92, *(uint64_u *)(v75 + 32), (uint64_t)v93 << 3);
        }
        v94 = (void *)(v75 + 32);
        v95 = *(uint64_u *)v94;
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
        *(ptr_u *)v94 = v92;
        *(uint32_u *)v76 = v91;
        v96 = *(uint32_u *)v89;
    } else {
        v96 = v90;
        v92 = *(ptr_u *)(v75 + 32);
    }
    *(uint32_u *)v89 = v96 + 1;
    *(ptr_u *)(v92 + ((uint64_t)(uint32_t)v96 << 3)) = a3;
    v97 = (void *)(v75 + 40);
    *(uint64_u *)v97 = v_add32x4((uint128_t)*(uint64_u *)v97, insert128((uint128_t)v80, (uint32_t)f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v80 * 0.015625f)) << 6, 32, 32));
    return;
}

uint64_t sub_144e4b630(uint32_t a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    return a2 + ((uint64_t)a1 << 4);
}

int8_t sub_144e4b650(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return 255;
    }
    return *(uint8_t *)(g_148f02dc8 + a1);
}

void sub_144e4b670(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2 + (uint64_t)a1 - 1;
    v2 = (void *)((uint64_t)a1 & 0xffffffffffffffc0);
    do {
        __unknown("unlifted clwb mem=read",   v2);
        v2 = v2 + 64;
    } while ((uint64_t)v2 <= v1);
    return;
}

void sub_144e4b690(uint32_t a1, struct s_144e4b690_1 *a2, struct s_144e4b690_2 *a3, struct s_144e4b690_3 *a4)
{
    uint32_t v1, v6, v7, v8, v9, v18, v27, v36, v45, v46;
    struct s_144e4b690_33 *v2;
    struct s_144e4b690_34 *v3;
    struct s_144e4b690_35 *v4;
    struct s_144e4b690_36 *v5;
    uint16_t v10, v14, v19, v23, v28, v32, v37, v41;
    void *v11, *v15, *v20, *v24, *v29, *v33, *v38, *v42;
    uint64_t v12, v16, v21, v25, v30, v34, v39, v43;
    struct s_144e4b690_37 *v13;
    struct s_144e4b690_39 *v17;
    struct s_144e4b690_40 *v22;
    struct s_144e4b690_42 *v26;
    struct s_144e4b690_43 *v31;
    struct s_144e4b690_45 *v35;
    struct s_144e4b690_46 *v40;
    struct s_144e4b690_48 *v44;

    if ((a3->f0xa4_8 & 8) == 0) {
        return;
    }
    v1 = (uint32_t)sub_14003a9d0(a1);
    v2 = (struct s_144e4b690_33 *)a2->f0x50_64;
    v3 = (struct s_144e4b690_34 *)a2->f0x58_64;
    v5 = (struct s_144e4b690_36 *)a2->f0x68_64;
    v4 = (struct s_144e4b690_35 *)a2->f0x60_64;
    v6 = ((uint32_t)*(uint8_t *)(a3->f0x0_64 + 136) & 1) << 1;
    v7 = a3->f0x74_32;
    v8 = a4->f0x14_32;
    v9 = 0;
    do {
        if (v2 != NULL) {
            v10 = v2->f0x8_16;
            if (v10 != 0) {
                v11 = (void *)v2->f0x0_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + (v12 << 3));
                    if (v13 == NULL) goto continue_b13;
                    v14 = v13->f0x36_16;
                    if (v14 == 0) goto continue_b13;
                    v15 = (void *)v13->f0x8_64;
                    v16 = 0;
                    do {
                        v17 = *(ptr_u *)(*(uint64_u *)(v15 + (v16 << 3)) + 64);
                        if (v17 == NULL) goto continue_b11;
                        v18 = (uint32_t)sub_14003a990(v17->f0x8_64);
                        if (v18 != 0) {
                            *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v16) | (v18 << 29);
                            v8 = v8 + 1;
                        }
                    continue_b11:
                        v16 = v16 + 1;
                    } while (v14 != v16);
                    v7 = v7 + (uint32_t)v16;
                continue_b13:
                    v12 = v12 + 1;
                } while (v12 != v10);
            }
        }
        if (v3 != NULL) {
            v19 = v3->f0x8_16;
            if (v19 != 0) {
                v20 = (void *)v3->f0x0_64;
                v21 = 0;
                do {
                    v22 = *(ptr_u *)(v20 + (v21 << 3));
                    if (v22 == NULL) goto continue_b25;
                    v23 = v22->f0x36_16;
                    if (v23 == 0) goto continue_b25;
                    v24 = (void *)v22->f0x8_64;
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(*(uint64_u *)(v24 + (v25 << 3)) + 64);
                        if (v26 == NULL) goto continue_b23;
                        v27 = (uint32_t)sub_14003a990(v26->f0x8_64);
                        if (v27 != 0) {
                            *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v25) | (v27 << 29);
                            v8 = v8 + 1;
                        }
                    continue_b23:
                        v25 = v25 + 1;
                    } while (v23 != v25);
                    v7 = v7 + (uint32_t)v25;
                continue_b25:
                    v21 = v21 + 1;
                } while (v21 != v19);
            }
        }
        if (v4 != NULL) {
            v28 = v4->f0x8_16;
            if (v28 != 0) {
                v29 = (void *)v4->f0x0_64;
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v29 + (v30 << 3));
                    if (v31 == NULL) goto continue_b37;
                    v32 = v31->f0x36_16;
                    if (v32 == 0) goto continue_b37;
                    v33 = (void *)v31->f0x8_64;
                    v34 = 0;
                    do {
                        v35 = *(ptr_u *)(*(uint64_u *)(v33 + (v34 << 3)) + 64);
                        if (v35 == NULL) goto continue_b35;
                        v36 = (uint32_t)sub_14003a990(v35->f0x8_64);
                        if (v36 != 0) {
                            *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v34) | (v36 << 29);
                            v8 = v8 + 1;
                        }
                    continue_b35:
                        v34 = v34 + 1;
                    } while (v32 != v34);
                    v7 = v7 + (uint32_t)v34;
                continue_b37:
                    v30 = v30 + 1;
                } while (v30 != v28);
            }
        }
        if (v5 == NULL) goto continue_b50;
        v37 = v5->f0x8_16;
        if (v37 == 0) goto continue_b50;
        v38 = (void *)v5->f0x0_64;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(v38 + (v39 << 3));
            if (v40 == NULL) goto continue_b49;
            v41 = v40->f0x36_16;
            if (v41 == 0) goto continue_b49;
            v42 = (void *)v40->f0x8_64;
            v43 = 0;
            do {
                v44 = *(ptr_u *)(*(uint64_u *)(v42 + (v43 << 3)) + 64);
                if (v44 == NULL) goto continue_b47;
                v45 = (uint32_t)sub_14003a990(v44->f0x8_64);
                if (v45 != 0) {
                    *(uint32_u *)(a4->f0x68_64 + ((uint64_t)v8 << 2)) = (uint32_t)(v7 + v43) | (v45 << 29);
                    v8 = v8 + 1;
                }
            continue_b47:
                v43 = v43 + 1;
            } while (v41 != v43);
            v7 = v7 + (uint32_t)v43;
        continue_b49:
            v39 = v39 + 1;
        } while (v39 != v37);
    continue_b50:
        v46 = v9 + 1;
        v7 = v7 + v6;
        v9 = v46;
    } while (v9 != v1);
    a4->f0x14_32 = v8;
    return;
}
