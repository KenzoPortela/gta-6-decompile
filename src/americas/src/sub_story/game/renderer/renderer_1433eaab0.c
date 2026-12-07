#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433eaab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410107b0.h"
#include "americas/src/sub_story/game/scene/scene_141010d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"
#include "americas/src/sub_story/game/peds/peds_1455b05b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145acca10.h"

struct s_1433eaab0_0 *sub_1433eaab0(struct s_1433eaab0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 0xfffffff003fffff;
    a1->f0xc_32 = 0;
    a1->f0x10_32 = a3;
    a1->f0x14_8 = a1->f0x14_8 & 0xfc;
    return a1;
}

void sub_1433eaae0(uint64_t a1)
{
    struct s_1433eaae0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1433eaae0_33 *v5;
    void *v6;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000052;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 82) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145acca10(v5, a1 + 112); return;
    }
    return;
}

int8_t sub_1433eabd0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v13;
    uint128_t v2, v6;
    void *v5, *v8;
    struct s_1433eabd0_32 *v12;

    if (a1 == 0) {
        return 0 & 1;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (v10 << 4)) != a3) goto continue_1433eac2a;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0 & 1;
                }
                v12 = *(ptr_u *)(a2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                return v12->f0x14_8 & 1;
            continue_1433eac2a:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0 & 1;
}

int8_t sub_1433eac80(uint64_t a1, uint64_t a2)
{
    struct s_1433eac80_32 *v1;

    if (a2 == 0) {
        if (a1 == 0) {
            return 0;
        }
        v1 = (struct s_1433eac80_32 *)sub_1455b05b0(a1);
    } else {
        v1 = (struct s_1433eac80_32 *)sub_145464e40(a2);
    }
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xc1_8 == 4;
}

void sub_1433eacc0(struct s_1433eacc0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v18, v19, v21, v23, v24, v25, v27, v33, v36,
        v38, v41, v43, v44, v45, v46, v48, v51, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65,
        v67, v68, v70, v87, v88, v92, v93;
    void *v3, *v8, *v11, *v20, *v22, *v35, *v37, *v39, *v42, *v49, *v52, *v64, *v81, *v82, *v84, *v85,
        *v86, *v90;
    uint128_t v5, v9, v50, v91;
    uint64_t v15, v28, v29, v30, v31, v34, v58, v66, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v83, v89;
    struct s_1433eacc0_32 *v16;
    struct s_1433eacc0_34 *v26;
    bool v32;
    struct s_1433eacc0_35 *v40;
    uint8_t v47;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = a1->f0x2940_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x2948_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (v13 << 4)) != v2) goto continue_1433ead46;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b10;
                    v15 = ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 24;
                    v16 = *(ptr_u *)v15;
                    v16->f0xc_32 = *(uint32_u *)&g_14abbef40;
                    v16->f0x14_8 = v16->f0x14_8 & 0xfd;
                    *(uint32_u *)(*(uint64_u *)v15 + 16) = a3;
                    return;
                continue_1433ead46:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    if ((int32_t)a3 <= 1 && a1->f0x2958_8 != 0) {
        return;
    }
    v18 = *(uint32_u *)a2;
    v19 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v18 % *(uint32_u *)&g_14abcc550) << 2));
    if (v19 == -1) {
        return;
    }
    v20 = *(ptr_u *)&g_14abcc538;
    v21 = v19;
    for (;;) {
        v22 = v20 + (uint64_t)v21 * 12;
        if (*(uint32_u *)v22 == v18) break;
        v23 = *(uint32_u *)(v22 + 8);
        if (v23 == -1) {
            return;
        }
        v21 = v23;
    }
    v24 = *(uint32_u *)(v22 + 4);
    if (v24 == -1) {
        return;
    }
    v25 = v24 & 0x3fffff;
    if (v25 == 0x3fffff) {
        return;
    }
    v26 = *(ptr_u *)&g_14875e4c8;
    if (v26->f0xc_32 == v26->f0x10_32) {
        return;
    }
    v27 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v25;
    v28 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v28 == 0xfffffe) break;
        v29 = (uint64_t)(uint32_t)v28 << 2;
        v30 = (*(uint32_u *)(v26->f0x28_64 + v29) & 0xffffff) | (v28 & 0xffffffff00000000);
        v31 = atomic_cas64((uint64_t)&v26->f0x20_64, v28, v30);
        v32 = v28 == v31;
        if (__builtin_expect(!!(v28 != v31), 1)) {
            v28 = v32 ? v28 : v31;
        } else {
            v33 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v34 = v26->f0x28_64 + v29;
            *(uint32_u *)v34 = *(uint32_u *)v34 | v26->f0x30_32;
            v35 = (void *)v26->f0x0_64;
            if (v35 == NULL) break;
            v36 = v26->f0x8_32;
            local_70 = (uint64_t)a1;
            v37 = v35 + v36 * (uint32_t)v28;
            if (__builtin_expect(!!(v26->f0x18_64 != 0), 0)) {
                sub_14004c030(v26, v37);
                a3 = (uint32_t)a3;
            }
            sub_1433eaab0(v37, *(uint32_u *)a2, a3);
            v38 = *(uint32_u *)&g_14abbef40;
            local_68 = (uint64_t)v37;
            *(uint32_u *)(v37 + 12) = v38;
            *(uint32_u *)(v37 + 4) = v27;
            v39 = v37 + 8;
            sub_1451d0a60(&local_5c, v27, *(uint32_u *)&g_14abcc4c4);
            sub_144fefc40(v39, local_5c, (__clobbered_r8 & 0xffffffffffff0000) | 25);
            for (;;) {
                v40 = (struct s_1433eacc0_35 *)local_70;
                do {
                    v41 = v40->f0x2940_32;
                    v42 = (void *)v40->f0x2948_64;
                    if (__builtin_expect(!!(v41 == 0), 0)) {
                        v43 = 0;
                        v44 = 0;
                    } else {
                        v46 = v41 - 1;
                        v45 = *(uint32_u *)a2;
                        v47 = (uint8_t)v45 & 0x7f;
                        v48 = (v45 >> 7) & v46;
                        for (;;) {
                            v49 = v42 + (uint64_t)v48 * 272;
                            v50 = *(uint128_t *)v49;
                            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v51 != 0), 0)) {
                                v52 = v49 + 16;
                                v53 = (uint16_t)v51;
                                do {
                                    v54 = ctz32(v53);
                                    if (*(uint32_u *)(v52 + (v54 << 4)) != v45) goto continue_1433eaf8d;
                                    v55 = v41 << 4;
                                    v56 = v54 | (v48 << 4);
                                    if (v56 == v55) {
                                        return;
                                    }
                                    v57 = v55 - 1;
                                    v58 = v56;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)((uint32_t)v58 >> 4) * 272 + ((uint32_t)v58 & 0xf)))) {
                                            return;
                                        }
                                        if (v57 != (uint32_t)v58) {
                                            v58 = (uint32_t)(v58 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    return;
                                continue_1433eaf8d:
                                    v59 = (v53 - 1) & v53;
                                    v53 = v59;
                                } while (v53 != 0);
                            }
                            v60 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            if (v60 != 0) break;
                            v48 = (v48 + 1) & v46;
                        }
                        v61 = v40->f0x2944_32;
                        if (v61 != v41 * 1392 / 100) {
                            v62 = ctz32(v60);
                            *(uint8_t *)(v49 + v62) = v47;
                            v40->f0x2944_32 = v40->f0x2944_32 + 1;
                            v63 = (v48 << 4) | v62;
                            v64 = (void *)v40->f0x2948_64;
                            v65 = v40->f0x2940_32 << 4;
                            if (v63 != v65) {
                                v66 = local_68;
                                v67 = v63;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v67 >> 4) * 272 + (v67 & 0xf)))) break;
                                    v68 = v67 + 1;
                                    if (v65 == v68) {
                                        v67 = v65;
                                        break;
                                    }
                                    v67 = v68;
                                }
                            } else {
                                v67 = v63;
                                v66 = local_68;
                            }
                            v69 = ((v67 & 0xf) << 4) + ((uint64_t)v64 + (uint64_t)(v67 >> 4) * 272);
                            *(uint32_u *)(v69 + 16) = *(uint32_u *)a2;
                            *(uint64_u *)(v69 + 24) = v66;
                            return;
                        }
                        v43 = v61;
                        v44 = v41;
                    }
                    v70 = v43 << 1;
                    v71 = mulhi_u64((uint64_t)(v70 < 17 ? 16 : v70) * 100 + 86, 0x2f149902f149903) - 1;
                    v72 = (v71 >> 1) | v71;
                    v73 = (v72 >> 2) | v72;
                    v74 = (v73 >> 4) | v73;
                    v75 = (v74 >> 8) | v74;
                    v76 = ((v75 >> 16) | v75) + 1;
                    v77 = (v76 >> 4) * 272;
                    v78 = sub_144d9c140(16, v77);
                    v40 = (struct s_1433eacc0_35 *)local_70;
                    v40->f0x2948_64 = v78;
                    v40->f0x2940_32 = (uint32_t)(v76 >> 4);
                    v79 = 0;
                    do {
                        *(uint64_u *)(v78 + v79) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v78 + v79) + 8) = 0x8080808080808080;
                        v79 = v79 + 272;
                    } while (v77 != v79);
                    if (v44 == 0) continue;
                    v80 = (uint64_t)v44 * 272 + (uint64_t)v42;
                    v81 = v42;
                    do {
                        v82 = v81 + 16;
                        v83 = 0;
                        do {
                            v84 = v81 + v83;
                            if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b47;
                            v85 = (void *)v40->f0x2948_64;
                            v86 = v82 + (v83 << 4);
                            v87 = *(uint32_u *)v86;
                            v88 = v40->f0x2940_32 - 1;
                            v89 = (v87 >> 7) & v88;
                            for (;;) {
                                v90 = v85 + v89 * 272;
                                v91 = *(uint128_t *)v90;
                                v92 = movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0));
                                if (v92 != 0) break;
                                v89 = ((uint32_t)v89 + 1) & v88;
                            }
                            v93 = ctz32(v92);
                            *(uint8_t *)(v90 + v93) = (uint8_t)v87 & 0x7f;
                            *(uint128_u *)(v90 + (v93 << 4) + 16) = *(uint128_u *)v86;
                            *(uint8_t *)v84 = 128;
                        continue_b47:
                            v83 = v83 + 1;
                        } while (v83 != 16);
                        v81 = v81 + 272;
                    } while ((uint64_t)v81 != v80);
                } while (v42 == NULL);
                sub_144d9c130(v42);
            }
        }
    }
    __trap("bp");
}
