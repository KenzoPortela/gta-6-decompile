#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bd1980.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3700.h"
#include "americas/src/sub_story/game/script/script_141fcb220.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/animation/animation_145540ef0.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"

void sub_142bd1980(struct s_142bd1980_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_147be02b0;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147be02b8;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (uint64_t)v12 * 40) != a2) goto continue_142bd19e9;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    *(uint128_u *)a1 = 0;
                    return;
                }
                a1->f0x0_64 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40 + 24;
                a1->f0x8_32 = 3;
                return;
            continue_142bd19e9:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint128_u *)a1 = 0;
    return;
}

void sub_142bd1a40(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v9, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v55, v56, v61, v72,
        v75, v80, v81, v82, v83, v90, v94, v96, v97;
    uint8_t v2, v60;
    void *v5, *v7, *v8, *v12, *v18, *v21, *v27, *v48, *v50, *v51, *v62, *v63, *v64, *v66, *v68, *v69,
        *v73, *v74, *v76, *v77, *v79, *v84, *v85, *v88, *v91, *v92, *v93, *v95, *v98;
    uint32_t v6, v10, v11, v13, v14, v15, v16, v17, v20, v22, v23, v24, v25, v26, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v38, v52, v53, v54, v58, v65, v67, v70, v71, v78, v86, v87, v89;
    uint128_t v19, v57;
    uint16_t v59;
    uint32_t local_110;
    uint8_t local_10c[60];
    uint8_t local_d0[32];
    uint8_t local_b0[56];

    if (a1 == 0) {
        return;
    }
    v1 = a3;
    *(ptr_u *)&local_b0[8] = a2 + ((uint64_t)a1 << 3);
    *(uint32_u *)&local_10c[16] = a3;
    v2 = (uint8_t)a3 & 0x7f;
    *(uint32_u *)&local_10c[32] = a3 >> 7;
    *(uint32_u *)&local_10c[28] = (v1 & 0xffffffffffffff00) | v2;
    do {
        v3 = *(uint64_u *)a2;
        *(ptr_u *)&local_b0[16] = a2;
        v4 = sub_140694620(v3, 1);
        *(uint64_u *)&local_10c[44] = v4;
        if (v4 == 0) goto continue_b4;
        v5 = *(ptr_u *)(*(uint64_u *)&local_10c[44] + 16);
        v6 = *(uint32_u *)v5;
        if (v6 <= 7) goto continue_b4;
        v7 = v5 + ((uint64_t)(v6 & 7) << 3);
        v8 = v7 + 4;
        *(ptr_u *)&local_b0[32] = v7 + (v6 & 0xfffffff8) + 4;
        do {
            v9 = *(uint64_u *)v8;
            sub_142b9ff20(local_10c, v9);
            v10 = *(uint32_u *)local_10c;
            if ((~v10 & 0x3fffff) == 0) goto continue_b74;
            if ((uint8_t)sub_141fcb220(local_10c) == 0) goto continue_b74;
            v11 = *(uint32_u *)&g_149251184;
            *(ptr_u *)&local_b0[24] = v8;
            local_110 = 0xfffffff;
            sub_1451d0a60(local_d0, v10, v11);
            sub_144fefc40(&local_110, *(uint32_u *)local_d0, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            sub_144f16940(&local_110, local_d0);
            if (__builtin_expect(!!((~*(uint32_u *)local_d0 & 0xfffffff) != 0), 1)) {
                *(uint32_u *)&local_d0[16] = 0;
                *(uint64_u *)&local_d0[24] = 0;
                *(uint32_u *)local_b0 = 0xfffffff;
                sub_144fefc00(local_b0, &local_110);
                *(uint64_u *)&local_d0[8] = *(uint64_u *)(*(uint64_u *)&local_10c[44] + 8);
                *(uint64_u *)&local_d0[24] = v9;
                for (;;) {
                    v12 = *(ptr_u *)&g_149251230;
                    v13 = *(uint32_u *)&g_149251228;
                    *(ptr_u *)&local_10c[4] = v12;
                    if (v13 == 0) {
                        v14 = 0;
                        v15 = 0;
                    } else {
                        v16 = v13 - 1;
                        v17 = v16 & *(uint32_u *)&local_10c[32];
                        for (;;) {
                            v18 = v12 + (uint64_t)v17 * 400;
                            v19 = *(uint128_t *)v18;
                            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v20 != 0), 1)) {
                                v21 = v18 + 16;
                                v22 = (uint16_t)v20;
                                do {
                                    v23 = ctz32(v22);
                                    if (*(uint32_u *)(v21 + (uint64_t)v23 * 24) != (uint32_t)v1) goto continue_142bd1c57;
                                    v24 = v13 << 4;
                                    v25 = v23 | (v17 << 4);
                                    if (v25 == v24) {
                                        v26 = v24;
                                        v27 = *(ptr_u *)&local_10c[4];
                                        goto break_b68;
                                    }
                                    v27 = *(ptr_u *)&local_10c[4];
                                    v28 = v25;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                                            v26 = v28;
                                            goto break_b68;
                                        }
                                        v29 = v28 + 1;
                                        v28 = v29;
                                    } while (v24 != v28);
                                    v26 = v24;
                                    goto break_b68;
                                continue_142bd1c57:
                                    v30 = (v22 - 1) & v22;
                                    v22 = v30;
                                } while (v22 != 0);
                            }
                            v31 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                            if (v31 != 0) break;
                            v17 = (v17 + 1) & v16;
                            v12 = *(ptr_u *)&local_10c[4];
                        }
                        v32 = *(uint32_u *)&g_14925122c;
                        if (v32 != v13 * 1392 / 100) {
                            v33 = ctz32(v31);
                            *(uint8_t *)(v18 + v33) = *(uint32_u *)&local_10c[28];
                            *(uint32_u *)&g_14925122c = *(uint32_u *)&g_14925122c + 1;
                            v27 = *(ptr_u *)&g_149251230;
                            v35 = *(uint32_u *)&g_149251228 << 4;
                            v34 = (v17 << 4) | v33;
                            if (v34 == v35) {
                                v26 = v34;
                            } else {
                                v26 = v34;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                                    v36 = v26 + 1;
                                    if (v35 == v36) {
                                        v26 = v35;
                                        break;
                                    }
                                    v26 = v36;
                                }
                            }
                            v37 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v27 + (uint64_t)(v26 & 0xf) * 24;
                            *(uint32_u *)(v37 + 16) = v1;
                            *(uint128_u *)(v37 + 24) = 0;
                            break;
                        }
                        v14 = v32;
                        v15 = v13;
                    }
                    v38 = v14 << 1;
                    v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                    v40 = (v39 >> 1) | v39;
                    v41 = (v40 >> 2) | v40;
                    v42 = (v41 >> 4) | v41;
                    v43 = (v42 >> 8) | v42;
                    v44 = ((v43 >> 16) | v43) + 1;
                    v45 = (v44 >> 4) * 400;
                    v46 = sub_144d9c140(16, v45);
                    *(uint64_u *)&g_149251230 = v46;
                    *(uint32_u *)&g_149251228 = (uint32_t)(v44 >> 4);
                    v47 = 0;
                    do {
                        *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
                        v47 = v47 + 400;
                    } while (v45 != v47);
                    if (v15 != 0) {
                        v48 = *(ptr_u *)&local_10c[4];
                        *(ptr_u *)&local_b0[40] = v48 + (uint64_t)v15 * 400;
                        do {
                            *(ptr_u *)&local_10c[20] = v48;
                            *(ptr_u *)&local_b0[48] = v48 + 16;
                            v49 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v48 + v49))) goto continue_b28;
                                v50 = *(ptr_u *)&local_b0[48];
                                *(uint64_u *)&local_10c[52] = v49;
                                v52 = *(uint32_u *)&g_149251228;
                                v51 = v50 + v49 * 24;
                                v53 = *(uint32_u *)v51;
                                v54 = (v52 - 1) & (v53 >> 7);
                                *(uint32_u *)&local_10c[36] = ((uint64_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 & 0x7f);
                                v55 = v52;
                                do {
                                    v56 = *(uint64_u *)&g_149251230 + (uint64_t)v54 * 400;
                                    v57 = *(uint128_t *)v56;
                                    v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                    if (__builtin_expect(!!(v58 == 0), 0)) {
                                        v59 = v58;
                                        goto continue_b52;
                                    }
                                    v60 = *(uint32_u *)&local_10c[36];
                                    v61 = ctz32(v58);
                                    *(uint32_u *)&local_10c[40] = v58;
                                    v62 = (void *)(v56 + v61 * 24);
                                    *(uint8_t *)(v56 + v61) = v60;
                                    *(uint32_u *)(v62 + 16) = *(uint32_u *)v51;
                                    v63 = v62 + 24;
                                    *(uint128_u *)v63 = 0;
                                    v64 = v51 + 12;
                                    v65 = *(uint32_u *)v64;
                                    v66 = v51 + 8;
                                    v67 = *(uint32_u *)v66;
                                    if (__builtin_expect(!!(((v67 != 0) | (v65 == 0)) != 1), 1)) {
                                        v68 = (void *)sub_144d9c140(8, ((uint64_t)v65 << 3) + ((uint64_t)v65 << 5));
                                        v69 = v62 + 32;
                                        *(ptr_u *)v69 = v68;
                                        if (v68 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v63 = v65;
                                        v70 = *(uint32_u *)v64;
                                        if (v70 == 0) {
                                            v71 = 0;
                                            v48 = *(ptr_u *)&local_10c[20];
                                        } else {
                                            v72 = ((uint64_t)v70 << 3) + ((uint64_t)v70 << 5);
                                            v73 = (void *)(*(uint64_u *)(v51 + 16) + 32);
                                            v74 = v73;
                                            v75 = v72;
                                            do {
                                                if (v68 != NULL) {
                                                    *(v256_u *)v68 = *(v256_u *)(v74 - 32);
                                                    sub_1451fb610(v68 + 32, v74);
                                                }
                                                v68 = v68 + 40;
                                                v74 = v74 + 40;
                                                v75 = v75 - 40;
                                            } while (v75 != 0);
                                            v48 = *(ptr_u *)&local_10c[20];
                                            do {
                                                sub_144fefc30(v73);
                                                v73 = v73 + 40;
                                                v72 = v72 - 40;
                                            } while (v72 != 0);
                                            v71 = *(uint32_u *)v64;
                                            v68 = *(ptr_u *)v69;
                                        }
                                        v49 = *(uint64_u *)&local_10c[52];
                                        *(uint32_u *)v66 = 0;
                                        *(uint32_u *)v63 = *(uint32_u *)v66;
                                        *(uint32_u *)(v62 + 28) = v71;
                                        *(uint32_u *)v64 = 0;
                                        if (v68 != NULL) {
                                            sub_144d9c130(v68);
                                        }
                                    } else {
                                        *(uint32_u *)v63 = v67;
                                        *(uint32_u *)(v62 + 28) = v65;
                                        v48 = *(ptr_u *)&local_10c[20];
                                        v49 = *(uint64_u *)&local_10c[52];
                                        *(uint32_u *)v64 = 0;
                                    }
                                    v76 = v62 + 32;
                                    *(uint64_u *)v76 = 0;
                                    v77 = v51 + 16;
                                    *(uint64_u *)v77 = 0;
                                    *(uint64_u *)v76 = *(uint64_u *)v77;
                                    *(uint32_u *)v66 = 0;
                                    *(uint8_t *)(v48 + v49) = 128;
                                    v78 = *(uint32_u *)v64;
                                    if (v78 != 0) {
                                        v79 = (void *)32;
                                        v80 = ((uint64_t)v78 << 3) + ((uint64_t)v78 << 5);
                                        do {
                                            sub_144fefc30(v79);
                                            v79 = v79 + 40;
                                            v80 = v80 - 40;
                                        } while (v80 != 0);
                                        v81 = *(uint64_u *)v77;
                                        *(uint32_u *)v64 = 0;
                                        if (v81 != 0) {
                                            sub_144d9c130(v81);
                                        }
                                    }
                                    *(uint32_u *)v66 = 0;
                                    *(uint64_u *)v77 = 0;
                                    v55 = *(uint32_u *)&g_149251228;
                                    v59 = *(uint32_u *)&local_10c[40];
                                continue_b52:
                                    v54 = (v54 + 1) & (uint32_t)(v55 - 1);
                                } while (v59 == 0);
                            continue_b28:
                                v49 = v49 + 1;
                            } while (v49 != 16);
                            v48 = v48 + 400;
                        } while ((uint64_t)v48 != *(uint64_u *)&local_b0[40]);
                    }
                    v82 = *(uint64_u *)&local_10c[4];
                    v1 = *(uint32_u *)&local_10c[16];
                    if (v82 != 0) {
                        sub_144d9c130(v82);
                    }
                }
            break_b68:
                v83 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v27 + (uint64_t)(v26 & 0xf) * 24;
                v84 = (void *)(v83 + 24);
                v85 = (void *)(v83 + 28);
                v86 = *(uint32_u *)v85;
                if (__builtin_expect(!!(v86 == *(uint32_u *)v84), 0)) {
                    v87 = (v86 < 2 ? 1 : v86 >> 1) + v86;
                    v88 = (void *)sub_144d9c140(8, ((uint64_t)v87 << 3) + ((uint64_t)v87 << 5));
                    v89 = *(uint32_u *)v85;
                    if (v89 != 0) {
                        v90 = ((uint64_t)v89 << 3) + ((uint64_t)v89 << 5);
                        v91 = (void *)(*(uint64_u *)(v83 + 32) + 32);
                        v92 = v88;
                        v93 = v91;
                        v94 = v90;
                        do {
                            if (v92 != NULL) {
                                *(v256_u *)v92 = *(v256_u *)(v93 - 32);
                                sub_1451fb610(v92 + 32, v93);
                            }
                            v92 = v92 + 40;
                            v93 = v93 + 40;
                            v94 = v94 - 40;
                        } while (v94 != 0);
                        v1 = *(uint32_u *)&local_10c[16];
                        do {
                            sub_144fefc30(v91);
                            v91 = v91 + 40;
                            v90 = v90 - 40;
                        } while (v90 != 0);
                    }
                    v95 = (void *)(v83 + 32);
                    v96 = *(uint64_u *)v95;
                    if (v96 != 0) {
                        sub_144d9c130(v96);
                    }
                    *(ptr_u *)v95 = v88;
                    *(uint32_u *)v84 = v87;
                    v97 = *(uint32_u *)v85;
                } else {
                    v97 = v86;
                    v88 = *(ptr_u *)(v83 + 32);
                }
                *(uint32_u *)v85 = v97 + 1;
                if (v88 != NULL) {
                    v98 = v88 + (uint64_t)(uint32_t)v97 * 40;
                    *(v256_u *)v98 = *(v256_u *)local_d0;
                    sub_1451fb610(v98 + 32, local_b0);
                }
                sub_144fefc30(local_b0);
            }
            sub_144fefc30(&local_110);
            v8 = *(ptr_u *)&local_b0[24];
        continue_b74:
            v8 = v8 + 8;
        } while ((uint64_t)v8 != *(uint64_u *)&local_b0[32]);
    continue_b4:
        a2 = (void *)(*(uint64_u *)&local_b0[16] + 8);
    } while ((uint64_t)a2 != *(uint64_u *)&local_b0[8]);
    return;
}

void sub_142bd2200(void)
{
    uint64_t v1, v4, v5;
    struct s_142bd2200_32 *v2;
    uint32_t v3;

    if (*(uint8_t *)&g_149251220 == 0) {
        v1 = *(uint64_u *)&g_149251190;
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = *(uint32_u *)&g_149251188;
        v4 = sub_144fc21d0(*(int8_t *)&g_14925119f > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_149251190, 0);
        v5 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(&g_1492511b0, (uint32_t)v5, 8);
        sub_14554f280(&g_1492511f8, (uint32_t)v5);
        *(uint32_u *)&g_149251188 = v5;
        *(uint8_t *)&g_149251220 = 1;
    }
    return;
}

void sub_142bd22a0(uint32_t a1)
{
    uint32_t v1, v12;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13;
    uint64_t v3, v5, v14;

    if (a1 != 4) {
        return;
    }
    v1 = *(uint32_u *)&g_149251228;
    if (v1 == 0) {
        *(uint32_u *)&g_14925122c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_149251230;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b12;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 24;
            v8 = v7 + 8;
            v9 = v7 + 16;
            v10 = *(ptr_u *)v9;
            v11 = v7 + 12;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                v13 = v10 + 32;
                v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
                do {
                    sub_144fefc30(v13);
                    v13 = v13 + 40;
                    v14 = v14 - 40;
                } while (v14 != 0);
                v10 = *(ptr_u *)v9;
            }
            *(uint32_u *)v11 = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v8 = 0;
            *(uint64_u *)v9 = 0;
        continue_b12:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 400;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_14925122c = 0;
    return;
}

int8_t sub_142bd2380(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140694620(a1, 0);
        v1 = v2 != 0;
    }
    return v1;
}

int8_t sub_142bd23a0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9;
    void *v2, *v4;
    uint32_t local_14;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_149251208 + ((a1 % *(uint32_u *)&g_149251210) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492511f8;
    v3 = v1;
    for (;;) {
        v4 = v2 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 12);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_149251180, &local_14, ((*(uint32_u *)&g_149251184 & 0x3f) << 22) | v7);
            v8 = local_14;
            *(uint32_u *)a2 = v8;
            v9 = ~v8;
            return (v9 & 0xfffffff) != 0;
        }
    }
    return 0;
}

void sub_142bd2450(struct s_142bd1980_0 *a1, uint64_t a2)
{
    sub_142bd1980(a1, a2); return;
}
