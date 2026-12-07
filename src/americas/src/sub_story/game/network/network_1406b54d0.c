#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/network/network_141497fc0.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/audio/audio_141b9c450.h"
#include "americas/src/sub_story/game/scene/scene_141dafc10.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"

void sub_1406b54d0(struct s_1406b54d0_0 *a1, uint128_t a2)
{
    void *v1, *v5;
    uint8_t v2;
    uint64_t v3, v4, v6, v10;
    struct s_1406b54d0_32 *v7;
    struct s_1406b54d0_33 *v8;
    struct s_1406b54d0_34 *v9;
    uint8_t local_2c[4];

    if ((a1->f0x12e8_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1 + 32;
    if (__builtin_expect(!!((uint8_t)sub_1406b5640(v1) != 0), 0)) {
        sub_1406b56f0(v1, a2);
        v2 = a1->f0x1300_8;
        if ((uint8_t)sub_1406b5610(v2) != 0) {
            v3 = sub_144f3a220(a1->f0xe80_32);
            if (v3 != 0) {
                v4 = sub_1441518b0(v2);
                if (v4 != 0) {
                    v5 = (void *)(v4 + 32);
                    if ((uint8_t)sub_1410ad5e0(v5, v3) == 0) {
                        sub_141817240(v5, v3, 1);
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1406b5620(a1, local_2c, 2) == 0) {
        return;
    }
    sub_1441518c0(a1);
    v6 = 64;
    do {
        v7 = (struct s_1406b54d0_32 *)sub_144f3a220(*(uint32_u *)((void *)a1 + v6));
        if (v7 == NULL) goto continue_b11;
        v8 = (struct s_1406b54d0_33 *)sub_144da10f0(v7->f0x9c_32);
        if (v8 == NULL) goto continue_b11;
        v9 = (struct s_1406b54d0_34 *)sub_144eb7510(v8->f0x650_64, 398);
        if (v9 == NULL) goto continue_b11;
        v10 = v9->f0x9f8_64;
        if (!((v10 >> 36) & 1)) {
            v9->f0x9f8_64 = v10 | 0x10000000000000;
        }
    continue_b11:
        v6 = v6 + 192;
    } while (v6 != 3904);
    return;
}

int8_t sub_1406b5610(uint8_t a1)
{
    return a1 != 255;
}

int8_t sub_1406b5620(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 4152);
    *(uint32_u *)a2 = v1;
    return v1 != 0;
}

int8_t sub_1406b5640(struct s_1406b5640_0 *a1)
{
    int32_t v1;
    uint64_t v2, v7;
    uint8_t v3, v10;
    void *v4;
    uint32_t v5, v8, v9;
    struct s_1406b5640_32 *v6;

    v1 = a1->f0xfe4_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint8_t *)((void *)a1 + v2 + 4048);
        if (v3 > 19) {
            return 0;
        }
        v4 = (void *)a1 + ((uint32_t)((uint64_t)v3 * 3) << 6);
        v5 = *(uint32_u *)(v4 + 32);
        if (__builtin_expect(!!(v5 == 0x1ffff), 1)) {
            v6 = (struct s_1406b5640_32 *)(uint64_t)v3;
            v7 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v6->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v8 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        v10 = 1;
        if (v7 != 0 || *(uint16_u *)(v4 + 38) != 0) {
            return v10;
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return 0;
}

uint64_t sub_1406b56f0(struct s_1406b56f0_0 *a1, float a2)
{
    int64_t v1, v9, v13, v19, v23, v25, v48, v50, v63, v66, v77, v80, v91;
    int32_t v2, v7, v61, v64, v76, v78;
    uint32_t v3, v5, v12, v15, v16, v21, v27, v29, v30, v31, v33, v34, v35, v36, v37, v41, v51, v53, v54,
        v65, v68, v69, v82, v84, v85, v87, v88, v90;
    void *v4, *v8, *v11, *v18, *v28, *v32, *v38, *v49, *v55, *v56, *v58, *v59, *v62, *v70, *v79, *v86,
        *v89;
    uint8_t v6, v10, v26, v42, v45, v81;
    struct s_1406b56f0_32 *v14;
    bool v17, v22;
    struct s_144edb730_0 *v20;
    struct s_1406b56f0_33 *v24;
    struct s_1406b56f0_34 *v39;
    struct s_1406b56f0_35 *v40;
    float v43, v44, v75;
    struct s_1406b56f0_36 *v46;
    struct s_1419fd800_0 *v47;
    struct s_1406b56f0_37 *v52;
    struct s_1406b56f0_38 *v57;
    struct s_1406b56f0_39 *v60;
    struct s_1406b56f0_40 *v67;
    uint128_t v71, v72, v73, v74;
    struct s_1406b56f0_41 *v83;
    uint8_t local_338[72];
    uint8_t local_2f0[32];
    uint32_t local_2cc;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[228];
    uint8_t local_158[176];

    v1 = sub_1454c6bf0(a1);
    v2 = a1->f0xfe4_32;
    v3 = v1;
    v4 = (void *)a1 + 4048;
    *(ptr_u *)&local_2f0[24] = v4;
    *(uint32_u *)&local_338[52] = (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 != 0);
    *(uint32_u *)&local_2f0[20] = v2;
    if (v2 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        memcpy(local_2f0, v4, (int64_t)v2);
        v7 = *(uint32_u *)&local_2f0[20];
        if (v7 < 1) {
            v5 = 0;
            v6 = 0;
        } else {
            *(uint32_u *)&local_338[48] = v1;
            v8 = (void *)a1 + 16;
            *(uint32_u *)&local_338[44] = 0;
            *(uint32_u *)&local_338[40] = 0;
            *(uint64_u *)&local_338[64] = 0;
            v9 = 0;
            do {
                v10 = *(uint8_t *)(local_338 + v9 + 72);
                v11 = v8 + ((uint32_t)((uint64_t)v10 * 3) << 6);
                v12 = *(uint32_u *)(v11 + 16);
                if (v12 == 0x1ffff) {
                    v13 = 0;
                } else {
                    v14 = *(ptr_u *)&g_14abb6918;
                    v15 = v12 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v13 = 0;
                    } else {
                        v17 = (v16 & 0x7fe0000) != (v12 & 0xfffe0000);
                        if (!v17) {
                            v18 = (void *)v14->f0x0_64;
                            if (__builtin_expect(!!(v18 != NULL), 1)) {
                                v19 = v15 * v14->f0x8_32;
                                if (__builtin_expect(!!((*(uint8_t *)&local_338[52] & 1) != 0), 1)) {
                                    v20 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(v18 + v19 + 156));
                                    if (v20 == NULL) {
                                        *(uint32_u *)&local_338[52] = 0;
                                    } else if ((uint8_t)sub_144edb730(v20, 105) == 0) {
                                        if ((uint8_t)sub_144edb730(v20, 62) == 0) {
                                            *(uint32_u *)&local_338[52] = 0;
                                        }
                                    }
                                }
                                v21 = *(uint32_u *)(v18 + v19 + 156);
                                v22 = v10 != 19;
                                if (__builtin_expect(!!(!v22), 1)) {
                                    if ((uint8_t)sub_144e238f0(v21) != 0) goto continue_b26;
                                    *(uint64_u *)&local_338[64] = sub_144db7b40(v21);
                                }
                                if ((uint8_t)sub_144e3fa30(v21) == 0) goto continue_b26;
                                v23 = sub_144e23920(v21);
                                if ((uint8_t)v23 == 0) goto continue_b26;
                                if (v22 || a1->f0x1014_8 == 1) {
                                    *(uint32_u *)&local_338[44] = *(uint32_u *)&local_338[44] + 1;
                                    VCALL(a1, 1)(a1, v10, 1, 1);
                                    goto continue_b26;
                                }
                                *(uint32_u *)&local_338[40] = (v23 & 0xffffffffffffff00) | 1;
                                VCALL(a1, 1)(a1, v10, 1, 1);
                                goto continue_b26;
                            }
                        }
                        if (v17) {
                            v13 = 0;
                        } else {
                            v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                        }
                    }
                }
                if (v13 != 0) {
                    VCALL(a1, 1)(a1, v10, 1, 1);
                } else if (*(uint16_u *)(v11 + 22) != 0) {
                    VCALL(a1, 1)(a1, v10, 1, 1);
                }
            continue_b26:
                v9 = v9 + 1;
            } while ((uint64_t)v7 != v9);
            if ((*(uint8_t *)&local_338[64] & 1) == 0) {
                v3 = *(uint32_u *)&local_338[48];
                v5 = *(uint32_u *)&local_338[44];
            } else {
                v24 = *(ptr_u *)&g_14abb6918;
                *(ptr_u *)&local_338[56] = a1;
                v25 = 0;
                do {
                    v26 = *(uint8_t *)(local_338 + v25 + 72);
                    if (v26 == 19) goto continue_b38;
                    v27 = *(uint32_u *)(v8 + ((uint32_t)((uint64_t)v26 * 3) << 6) + 16);
                    if (v27 == 0x1ffff) goto continue_b38;
                    v28 = (void *)v24->f0x28_64;
                    v29 = v24->f0x30_32;
                    v30 = v27 & 0x1ffff;
                    v31 = *(uint32_u *)(v28 + ((uint64_t)v30 << 2));
                    if ((~v31 & v29) != 0) goto continue_b38;
                    if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) goto continue_b38;
                    v32 = (void *)v24->f0x0_64;
                    if (v32 == NULL) goto continue_b38;
                    v33 = v24->f0x8_32;
                    *(uint64_u *)&local_338[64] = v33;
                    v34 = *(uint32_u *)(v32 + v30 * v33 + 156);
                    if ((uint8_t)sub_144db7b40(v34) != 0) goto continue_b38;
                    if ((uint8_t)sub_144e72530(v34) != 0) goto continue_b38;
                    v3 = *(uint32_u *)&local_338[48];
                    v5 = *(uint32_u *)&local_338[44];
                    v35 = *(uint32_u *)(*(uint64_u *)&local_338[56] + 3680);
                    if (v35 != 0x1ffff) {
                        v36 = v35 & 0x1ffff;
                        v37 = *(uint32_u *)(v28 + ((uint64_t)v36 << 2));
                        if ((~v37 & v29) == 0) {
                            a1 = *(ptr_u *)&local_338[56];
                            if ((v37 & 0x7fe0000) != (v35 & 0xfffe0000)) {
                                v6 = *(uint32_u *)&local_338[40];
                                goto L_b42;
                            }
                            v38 = v32 + (uint32_t)*(uint64_u *)&local_338[64] * v36;
                            VCALL(a1, 1)(a1, 19, 1, 1);
                            sub_141817240(a1, v38, 0);
                            v6 = *(uint32_u *)&local_338[40];
                            goto L_b42;
                        }
                    }
                    a1 = *(ptr_u *)&local_338[56];
                    v6 = *(uint32_u *)&local_338[40];
                    goto L_b42;
                continue_b38:
                    v25 = v25 + 1;
                } while ((uint64_t)v7 != v25);
                a1 = *(ptr_u *)&local_338[56];
                v3 = *(uint32_u *)&local_338[48];
                v5 = *(uint32_u *)&local_338[44];
            }
            v6 = *(uint32_u *)&local_338[40];
        }
    }
L_b42:
    if (v3 > a1->f0x1004_32) {
        a1->f0x1004_32 = v3;
    }
    a1->f0x1008_32 = a1->f0x1008_32 + v5;
    if (v3 != 0) {
        if ((*(uint8_t *)&local_338[52] & 1) != 0) {
            v39 = (struct s_1406b56f0_34 *)sub_144f3a220(a1->f0xe60_32);
            if (v39 != NULL) {
                v39 = (struct s_1406b56f0_34 *)sub_144edb730(sub_144fa1860(v39->f0x9c_32), 110);
                if ((uint8_t)(uint64_t)v39 != 0) {
                    v40 = (struct s_1406b56f0_35 *)a1->f0x8_64;
                    v39 = (struct s_1406b56f0_34 *)v40->f0x1250_64;
                    if (v39 != NULL && v39->f0x480_32 != 10) {
                        v39 = (struct s_1406b56f0_34 *)sub_14127f310(v40, 10);
                    }
                }
            }
            v41 = a1->f0x1004_32;
            if (__builtin_expect(!!(v41 >= *(uint32_u *)&g_1499fd104), 1)) {
                if (v3 == 1) {
                    v42 = 1;
                } else {
                    v43 = (float)(int64_t)(uint64_t)a1->f0x1008_32 / (float)(int64_t)(uint64_t)v41;
                    if (a1->f0x1014_8 != 0) {
                        v43 = v43 + *(float_u *)&g_1499fd0f4;
                    }
                    v42 = v43 >= *(float_u *)&g_1499fd0f8;
                }
            } else {
                v42 = 0;
            }
            if ((v6 & 1) != 0) {
                a1->f0x1000_f32 = a1->f0x1000_f32 + *(float_u *)&g_1499fd0f4;
            }
            if (v5 == 0) {
                v44 = a1->f0x1000_f32;
            } else {
                v44 = (float)(int64_t)(uint64_t)v5 / (float)(int64_t)(uint64_t)v3 + a1->f0x1000_f32;
            }
            v45 = (v44 >= *(float_u *)&g_1499fd0fc) | v42;
            a1->f0x1000_f32 = f32_max_x86(0.0f, f32_fma(-a2, *(float_u *)&g_1499fd100, v44));
            if ((v45 & 1) != 0) {
                v46 = (struct s_1406b56f0_36 *)sub_144f3a220(a1->f0xe60_32);
                if (v46 != NULL) {
                    v47 = (struct s_1419fd800_0 *)sub_144dd30d0(v46->f0x9c_32);
                    if (v47 != NULL) {
                        sub_1407d1e30(local_278);
                        local_2cc = 0xea3e988;
                        sub_1419fd800(v47, &local_2cc, local_278);
                        sub_1403c9020(local_158);
                        if (*(uint16_u *)&local_278[226] != 0) {
                            v48 = *(uint64_u *)&local_278[216];
                            if (v48 != 0) {
                                sub_144d9c130(v48);
                            }
                        }
                    }
                }
                v49 = (void *)a1 + 16;
                v50 = 0;
                do {
                    v51 = *(uint32_u *)(v49 + v50 * 192 + 16);
                    if (v51 == 0x1ffff) goto continue_b90;
                    v52 = *(ptr_u *)&g_14abb6918;
                    v53 = v51 & 0x1ffff;
                    v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                    if ((~v54 & v52->f0x30_32) != 0) goto continue_b90;
                    if ((v54 & 0x7fe0000) != (v51 & 0xfffe0000)) goto continue_b90;
                    v55 = (void *)v52->f0x0_64;
                    if (v55 == NULL) goto continue_b90;
                    v56 = v55 + v53 * v52->f0x8_32;
                    v57 = (struct s_1406b56f0_38 *)sub_1452da260(v56);
                    if (v57 != NULL) {
                        v57->f0x15d5_8 = v57->f0x15d5_8 & 0xfd;
                        v57->f0x15cf_8 = v57->f0x15cf_8 & 0xbf;
                        v58 = v56 + 156;
                        v59 = (void *)v57 + 4256;
                        v60 = (struct s_1406b56f0_39 *)sub_144da10f0(*(uint32_u *)v58);
                        v61 = v60->f0x1a4_32;
                        if (v61 >= 1) {
                            v62 = (void *)v60 + 424;
                            v63 = v61;
                            for (;;) {
                                v64 = *(uint32_u *)(v62 + 4);
                                if (((uint32_t)v64 & 0x7fffffff) == 0x6f175677) break;
                                if (v63 == 1) goto L_b86;
                                v62 = v62 + 16;
                                v63 = v63 - 1;
                            }
                            if (v64 >= 0) {
                                v65 = *(uint32_u *)(v62 + 8);
                                v66 = (uint64_t)v65 & 0x1ffff;
                                if (v66 != 0x1ffff) {
                                    v67 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3));
                                    if (v67 != NULL) {
                                        v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
                                        if (((v68 >> 17) & 0x3ff) == v65 >> 22) {
                                            v69 = v67->f0x30_32;
                                            if ((v68 & v69) == v69) {
                                                v70 = (void *)v67->f0x0_64;
                                                if (v70 != NULL) {
                                                    local_2a8 = *(uint128_t *)(v70 + (uint32_t)v66 * v67->f0x8_32 + 112);
                                                    sub_144dc3790(&local_2a8, &local_288);
                                                    local_2b8 = *(uint128_t *)(v56 + 112);
                                                    sub_144dc3790(&local_2b8, &local_298);
                                                    v71 = v_fsub32x4(local_298, local_288);
                                                    v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
                                                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                                    v75 = as_f32(rsqrtss((uint32_t)v74));
                                                    sub_142786360(v59, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v74)), 0, 32) & insert128(v74, as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * as_f32((uint32_t)v74), 0.5f), v75, v75) * as_f32((uint32_t)v74)), 0, 32))) + *(float_u *)&g_1499fd0ec, *(uint32_u *)&g_1499fd108);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    L_b86:
                        v57->f0x15b0_32 = 2;
                        sub_1427862e0(v59, *(uint32_u *)v58);
                        if (__builtin_expect(!!(1.0f > v57->f0x1604_f32), 1)) {
                            v57->f0x1604_64 = 0x3f8000003f800000;
                            v57->f0x17e0_64 = 0x3f8000003f800000;
                        }
                        sub_1427862c0(v59, *(uint32_u *)&g_1499fd0e8, *(uint32_u *)&g_1499fd108);
                        sub_141b9c450(v59, *(uint32_u *)&g_1499fd0f0, *(uint32_u *)&g_1499fd108);
                    }
                    VCALL(a1, 1)(a1, (uint32_t)v50, 1, 0);
                continue_b90:
                    v50 = v50 + 1;
                } while (v50 != 20);
            }
        }
    }
    if ((uint8_t)sub_1441518d0(a1->f0xe60_32, a1->f0xe66_16) == 0) {
        sub_141dafc10(a1);
        v76 = a1->f0xfe4_32;
        *(uint32_u *)&local_2f0[20] = v76;
        if (v76 != 0) {
            memcpy(local_2f0, *(uint64_u *)&local_2f0[24], (int64_t)v76);
        }
    }
    v77 = sub_144f3a220(a1->f0xe60_32);
    if (v77 == 0) {
        return v77;
    }
    v78 = *(uint32_u *)&local_2f0[20];
    if (v78 < 1) {
        return v77;
    }
    v79 = (void *)a1 + 16;
    v80 = 0;
    do {
        v81 = *(uint8_t *)(local_338 + v80 + 72);
        if (v81 > 18) break;
        v77 = (uint32_t)((uint64_t)v81 * 3) << 6;
        v82 = *(uint32_u *)(v79 + v77 + 16);
        if (v82 == 0x1ffff) goto continue_b104;
        v83 = *(ptr_u *)&g_14abb6918;
        v84 = v82 & 0x1ffff;
        v85 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2));
        if ((~v85 & v83->f0x30_32) != 0 || (v85 & 0x7fe0000) != (v82 & 0xfffe0000)) {
            v77 = v84;
            goto continue_b104;
        }
        v86 = (void *)v83->f0x0_64;
        if (v86 == NULL) {
            v77 = v84;
            goto continue_b104;
        }
        v87 = a1->f0xffc_32;
        v88 = a1->f0xe60_32;
        v89 = v86 + v84 * v83->f0x8_32;
        v90 = *(uint32_u *)(v89 + 156);
        local_2c8 = *(uint128_t *)(v89 + 112);
        v77 = sub_144151920(v88, v87, &local_2c8, v90);
        if ((uint8_t)v77 == 0) {
            v91 = sub_141498160(v90);
            v77 = VCALL(a1, 1)(a1, v81, 1, (uint32_t)v91);
        }
    continue_b104:
        v80 = v80 + 1;
    } while ((uint64_t)v78 != v80);
    return v77;
}
