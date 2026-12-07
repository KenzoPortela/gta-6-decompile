#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b69740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144edf1f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

uint64_t sub_143b69740(void *a1, uint32_t a2)
{
    uint64_t r12;
    struct s_143b69740_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v11, v12, v13, v24, v25, v37, v38, v42, v43, v44, v55, v70, v71, v73,
        v76;
    struct s_143b69740_33 *v3;
    void *v7, *v9, *v10;
    bool v14, v29, v31, v57, v66;
    uint64_t v15, v16, v22, v26, v39, v40, v45, v49, v50, v59, v60, v68, v69, v72, v74, v77;
    struct s_143b69740_34 *v17;
    struct s_143b69740_35 *v18;
    float v19, v20, v28, v36, v46, v56;
    struct s_143b69740_36 *v21;
    uint128_t v23, v33, v34, v35, v48, v53, v54, v58, v62, v63;
    struct s_143b69740_37 *v27;
    struct s_143b69740_38 *v30;
    uint8_t v32, v47;
    struct s_143b69740_39 *v41;
    int32_t v51, v52, v61, v64, v65, v67;
    struct s_140cde330_0 *v75;
    struct s_140cde330_0 *v78;
    uint8_t local_e18[64];
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint8_t local_d68[26];
    uint8_t local_d4e[2];
    uint8_t local_d4c[3172];

    *(uint32_u *)&g_149271d10 = *(uint32_u *)&g_14a943788;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1 = (struct s_143b69740_32 *)sub_1454387b0(v1->f0x9c_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v2 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            v2 = 0;
        }
    }
    v3 = *(ptr_u *)&g_1499ab138;
    v4 = v3->f0xc_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint8_t *)&g_14a95dff0 = 0;
    } else {
        *(uint32_u *)&local_e18[60] = a2;
        v5 = v4 - 1;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3->f0x0_64;
            v8 = v5 & 0x1ffff;
            if (((v7 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b13;
            v9 = (void *)(*(uint64_u *)(v7 + v8 * v3->f0x8_32 + 8) & 0xfffffffffffffff0);
            if (*(uint8_t *)(v9 + 48) != 3) goto continue_b13;
            v10 = v9 + 156;
            v11 = *(uint32_u *)v10;
            if ((uint8_t)sub_144e52850(v11) != 0) goto continue_b13;
            if ((uint8_t)sub_144e23920(v11) == 0) goto continue_b13;
            if ((uint8_t)sub_1404cb550(v11) == 0) goto continue_b13;
            v12 = *(uint32_u *)(v9 + 232);
            if ((v12 & 0x380000) == 0x180000) goto continue_b13;
            v13 = ((*(uint32_u *)(v9 + 180) & 0x3e) ^ 8) | ((v12 & 0x3c0000) ^ 0x40000);
            v14 = v13 == 0;
            if (((v13 != 0) | (uint8_t)v2) != 1) goto continue_b13;
            *(uint8_t *)&local_e18[44] = v14;
            if (sub_1452c9e40(v9) != 0) goto continue_b13;
            v15 = sub_144ef6280(v11);
            if (v15 != 0 && ((*(uint8_t *)(v15 + 73) & 1) != 0 || (*(uint8_t *)(v15 + 213) & 1) != 0)) goto continue_b13;
            v16 = sub_1404cb5d0(v11);
            if ((int32_t)v16 < 3000) goto continue_b13;
            *(uint64_u *)&local_e18[48] = v16;
            v17 = (struct s_143b69740_34 *)sub_1450da490(v11);
            if (v17 != NULL && *(uint32_u *)&g_14abbef40 - v17->f0xa28_32 < 2000) goto continue_b13;
            v18 = (struct s_143b69740_35 *)sub_144e23bb0(v11);
            if (v18 != NULL && v18->f0x1d0_64 != 0) goto continue_b13;
            if ((uint8_t)sub_144e59120(v11) != 0) goto continue_b13;
            v19 = (float)(int32_t)((uint32_t)*(uint64_u *)&local_e18[48] - 3000);
            local_dc8 = *(uint128_t *)(v9 + 112);
            v20 = f32_min_x86(v19 * 0.0002f, 1.0f);
            sub_144dc3790(&local_dc8, &local_d88);
            v21 = *(ptr_u *)&g_14abbe7d8;
            v22 = (uint64_t)v6 << 5;
            v23 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a1, local_d88), 0, 0, 1, 6, 3);
            v24 = (uint32_t)(((uint64_t)v9 - v21->f0x0_64) / v21->f0x8_32) << 2;
            v25 = ((uint32_t)1 << ((uint8_t)v24 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&g_14ab75fe0 + ((uint64_t)(v24 >> 5) << 2));
            *(uint32_u *)&local_e18[56] = v25;
            if (v25 != 0) {
                v23 = v_fmul32x4(v23, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
            }
            v26 = (uint64_t)local_e18 + v22;
            *(uint8_t *)(v26 + 200) = v25 != 0;
            v27 = (struct s_143b69740_37 *)sub_144dd1230(v11);
            if (v27 != NULL) {
                v28 = v27->f0x44_f32;
                v29 = f32_unordered(v28, 1.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v28, 1.0f) && !v29), 0)) {
                    v23 = v_fmul32x4(v23, u128(0x4120000041200000, 0x4120000041200000));
                }
            }
            v30 = (struct s_143b69740_38 *)sub_1450f21c0(v11);
            v31 = v30 == NULL;
            if (__builtin_expect(!!(!v31 && v30->f0x4d8_32 != 0), 0)) {
                v23 = v_fmul32x4(v23, u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd));
            }
            if ((uint32_t)sub_1415a22c0(v9, 0) == 1) {
                v23 = v_fmul32x4(v23, u128(0x3f4000003f400000, 0x3f4000003f400000));
            }
            v32 = *(uint8_t *)&local_e18[44];
            v33 = v_fmul32x4(v23, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            *(uint32_u *)(v26 + 176) = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (__builtin_expect(!!(v31), 0)) {
                v36 = 0.0f;
            } else {
                v37 = v30->f0x4d8_32;
                if (v37 == 0) {
                    v36 = 0.0f;
                } else {
                    v36 = 0.001f * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v37);
                }
            }
            v38 = *(uint64_u *)&local_e18[48];
            *(float_u *)(v26 + 180) = v36;
            *(uint32_u *)(v26 + 184) = v38;
            *(ptr_u *)(v26 + 192) = v9;
            *(uint8_t *)(v26 + 202) = v32;
            v39 = sub_1400825f0(v9);
            v40 = v26 + 204;
            *(uint32_u *)v40 = 0;
            *(uint8_t *)(v26 + 201) = v39;
            if (((uint8_t)v39 & (uint8_t)v2) == 1 && *(uint32_u *)&local_e18[56] != 0) {
                v41 = (struct s_143b69740_39 *)sub_144edc640(*(uint32_u *)v10);
                if (v41 != NULL) {
                    *(uint32_u *)v40 = (uint32_t)sub_144edf1f0(v41->f0x8_64);
                }
            }
            v6 = v6 + 1;
        continue_b13:
            v42 = v5 - 1;
            if (__builtin_expect(!!(v5 == 0 || v6 >= 100), 0)) {
                break;
            } else {
                v5 = v42;
            }
        }
        *(uint32_u *)&local_e18[44] = v2;
        v43 = *(uint32_u *)&g_14a94378c;
        v1 = (struct s_143b69740_32 *)(uint64_t)(v43 / 100 * 100);
        v44 = v43 % 100;
        if (v44 < v6) {
            v45 = (uint64_t)local_e18 + ((uint64_t)v44 << 5);
            local_d78 = *(uint128_t *)(*(uint64_u *)(v45 + 192) + 112);
            sub_144dc3790(&local_d78, &local_db8);
            v46 = *(float_u *)(v45 + 180);
            v47 = *(uint8_t *)&local_e18[44];
            *(uint32_u *)&local_e18[48] = *(uint32_u *)(v45 + 204);
            if (v47 == 0 || *(uint8_t *)(v45 + 201) == 0) {
                v48 = local_db8;
                v49 = (uint64_t)local_d4e;
                v50 = 0;
                v51 = v44;
                v52 = 0;
                for (;;) {
                    v1 = *(ptr_u *)(v49 - 10);
                    if (v1 == NULL) goto L_b76;
                    if (*(uint8_t *)(v49 - 2) != 0 || v44 == v50 || *(uint8_t *)v49 != 0) goto continue_b61;
                    local_d98 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_d98, &local_dd8);
                    v53 = v_fsub32x4(v48, local_dd8);
                    v54 = v_fmul32x4(v53, v53);
                    if (!(1.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))))) goto continue_b61;
                    v55 = *(uint32_u *)(v49 - 18);
                    if (__builtin_expect(!!(v55 < 2001), 1)) {
                        v1 = (struct s_143b69740_32 *)(uint64_t)v55;
                        goto continue_b61;
                    }
                    v56 = *(float_u *)(v49 - 22);
                    if (__builtin_expect(!!(v46 > v56), 0)) {
                        v51 = v50;
                        v46 = v56;
                    } else {
                        v57 = f32_unordered(v56, v46);
                        if (!f32_lessgreater(v56, v46) && !v57 && v55 > *(uint32_u *)(local_e18 + ((int64_t)v51 << 5) + 184)) {
                            v51 = v50;
                            v46 = v56;
                        }
                    }
                    if (v52 >= 2 && *(int32_u *)&local_e18[48] < 1500) break;
                    v52 = v52 + 1;
                    v1 = (struct s_143b69740_32 *)(uint64_t)v55;
                continue_b61:
                    v50 = v50 + 1;
                    if (v6 == v50) goto L_b76;
                    v49 = v49 + 32;
                }
            } else {
                v58 = local_db8;
                v59 = (uint64_t)local_d4c;
                v60 = 0;
                v51 = v44;
                v61 = 0;
                for (;;) {
                    v1 = *(ptr_u *)(v59 - 12);
                    if (v1 == NULL) goto L_b76;
                    if (v44 == v60 || *(uint8_t *)(v59 - 3) == 0) goto continue_b55;
                    local_da8 = *(uint128_t *)((void *)v1 + 112);
                    sub_144dc3790(&local_da8, &local_dd8);
                    v62 = v_fsub32x4(v58, local_dd8);
                    v63 = v_fmul32x4(v62, v62);
                    if (!(3.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))) || *(uint32_u *)(v59 - 20) < 2001) goto continue_b55;
                    v64 = *(uint32_u *)v59;
                    v65 = *(uint32_u *)&local_e18[48];
                    v66 = ((v64 < 1500) & (v64 < v65)) != 0;
                    v67 = v66 ? v64 : v65;
                    v51 = v66 ? (uint32_t)v60 : (uint32_t)v51;
                    if (v61 >= 5 && v67 < 1500) break;
                    *(uint32_u *)&local_e18[48] = v67;
                    v61 = v61 + 1;
                    v1 = (struct s_143b69740_32 *)(uint64_t)(uint32_t)v67;
                continue_b55:
                    v60 = v60 + 1;
                    if (v6 == v60) goto L_b76;
                    v59 = v59 + 32;
                }
            }
            v68 = (uint64_t)local_e18 + ((int64_t)v51 << 5);
            v69 = v68 + 192;
            v1 = (struct s_143b69740_32 *)((uint64_t (*)(FD_ANYARGS))sub_143b69e90)(*(uint64_u *)v69, *(uint8_t *)(v68 + 202));
            *(uint64_u *)v69 = 0;
        }
    L_b76:
        v70 = *(uint32_u *)&local_e18[60];
        *(uint8_t *)&g_14a95dff0 = v6 != 0;
        v71 = v6 - v70;
        if (v6 <= v70) {
            return (uint64_t)v1;
        }
        v72 = v6;
        sub_143b69ea0(local_d68, local_e18 + (v72 << 5) + 176, v72);
        if (*(uint8_t *)&local_e18[44] == 0) {
            v1 = (struct s_143b69740_32 *)((uint64_t)v70 << 5);
            v73 = 0;
            v74 = (uint64_t)v1 + (uint64_t)local_d68 + 16;
            for (;;) {
                if (v73 > 9) {
                    return (uint64_t)v1;
                }
                v75 = *(ptr_u *)v74;
                if (v75 != NULL && *(uint8_t *)(v74 + 10) == 0 && *(int32_u *)(v74 + 12) <= 1499) {
                    v1 = (struct s_143b69740_32 *)((uint64_t (*)(FD_ANYARGS))sub_143b69e90)(v75, 0);
                    *(uint64_u *)v74 = 0;
                    v73 = v73 + 1;
                }
                if (v71 == 1) {
                    return (uint64_t)v1;
                }
                v74 = v74 + 32;
                v71 = v71 - 1;
            }
        }
        v1 = (struct s_143b69740_32 *)((uint64_t)v70 << 5);
        v76 = 0;
        v77 = (uint64_t)v1 + (uint64_t)local_d68 + 16;
        do {
            if (v76 > 9) {
                return (uint64_t)v1;
            }
            v78 = *(ptr_u *)v77;
            if (v78 != NULL && *(int32_u *)(v77 + 12) <= 1499) {
                v1 = (struct s_143b69740_32 *)((uint64_t (*)(FD_ANYARGS))sub_143b69e90)(v78, *(uint8_t *)(v77 + 10));
                *(uint64_u *)v77 = 0;
                v76 = v76 + 1;
            }
            v77 = v77 + 32;
            v71 = v71 - 1;
        } while (v71 != 0);
    }
    return (uint64_t)v1;
}

void sub_143b69e90(struct s_140cde330_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_140cde330(a1, 0); return;
    }
    sub_142653ce0(a1); return;
}

void sub_143b69ea0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v13, v14, v17, v34, v36, v37, v39, v44, v45, v56, v58;
    void *v2, *v3, *v5, *v8, *v11, *v16, *v18, *v19, *v23, *v24, *v25, *v26, *v29, *v32, *v33, *v40, *v47,
        *v48, *v49, *v60, *v61, *v62, *v63, *v65, *v66, *v67;
    int64_t v4, v35, v38, v42, v43, v46, v51, v52, v53, v54, v55, v57, v59;
    float v6, v7, v12, v15, v20, v21, v22, v27, v28, v30, v31, v41, v50, v64;
    uint8_t local_68[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1024), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = a2 - 32;
                v4 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 5;
                v5 = a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 6 << 5);
                if (v4 < 41) {
                    v6 = *(float_u *)v5;
                    if (!(*(float_u *)a1 > v6)) {
                        v7 = v6;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v7 = *(float_u *)v5;
                    }
                    if (!(v7 > *(float_u *)v3)) {
                        v8 = v5;
                    } else {
                        *(v256_u *)v3 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (!(*(float_u *)a1 > *(float_u *)v5)) {
                            v8 = v5;
                        } else {
                            *(v256_u *)v5 = *(v256_u *)a1;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                } else {
                    v9 = (uint64_t)(v4 + 1) >> 3;
                    v10 = v9 << 5;
                    v11 = a1 + v10;
                    v12 = *(float_u *)v11;
                    if (*(float_u *)a1 > v12) {
                        *(v256_u *)local_68 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_68;
                        v12 = *(float_u *)v11;
                    }
                    v13 = v9 << 6;
                    v14 = v13 + (uint64_t)a1;
                    if (v12 > *(float_u *)v14) {
                        *(v256_u *)v14 = *(v256_u *)v11;
                        *(v256_u *)local_68 = *(v256_u *)v14;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        if (*(float_u *)a1 > *(float_u *)v11) {
                            *(v256_u *)v11 = *(v256_u *)a1;
                            *(v256_u *)local_68 = *(v256_u *)v11;
                            *(v256_u *)a1 = *(v256_u *)local_68;
                        }
                    }
                    v15 = *(float_u *)v5;
                    v16 = v5 - v10;
                    if (*(float_u *)v16 > v15) {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v16;
                        *(v256_u *)v16 = *(v256_u *)local_68;
                        v15 = *(float_u *)v5;
                    }
                    v17 = v10 + (uint64_t)v5;
                    if (v15 > *(float_u *)v17) {
                        *(v256_u *)v17 = *(v256_u *)v5;
                        *(v256_u *)local_68 = *(v256_u *)v17;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        if (*(float_u *)v16 > *(float_u *)v5) {
                            *(v256_u *)v5 = *(v256_u *)v16;
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v16 = *(v256_u *)local_68;
                        }
                    }
                    v18 = v3 - v13;
                    v19 = v3 + (-v9 << 5);
                    v20 = *(float_u *)v19;
                    if (*(float_u *)v18 > v20) {
                        *(v256_u *)local_68 = *(v256_u *)v19;
                        *(v256_u *)v19 = *(v256_u *)v18;
                        *(v256_u *)v18 = *(v256_u *)local_68;
                        v20 = *(float_u *)v19;
                    }
                    if (v20 > *(float_u *)v3) {
                        *(v256_u *)local_68 = *(v256_u *)v3;
                        *(v256_u *)v19 = *(v256_u *)local_68;
                        *(v256_u *)v3 = *(v256_u *)v19;
                        if (*(float_u *)v18 > *(float_u *)v19) {
                            *(v256_u *)v19 = *(v256_u *)v18;
                            *(v256_u *)local_68 = *(v256_u *)v19;
                            *(v256_u *)v18 = *(v256_u *)local_68;
                        }
                    }
                    v21 = *(float_u *)v5;
                    if (!(*(float_u *)v11 > v21)) {
                        v22 = v21;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v5;
                        *(v256_u *)v5 = *(v256_u *)v11;
                        *(v256_u *)v11 = *(v256_u *)local_68;
                        v22 = *(float_u *)v5;
                    }
                    if (!(v22 > *(float_u *)v19)) {
                        v8 = v5;
                    } else {
                        *(v256_u *)local_68 = *(v256_u *)v19;
                        *(v256_u *)v5 = *(v256_u *)local_68;
                        *(v256_u *)v19 = *(v256_u *)v5;
                        if (!(*(float_u *)v11 > *(float_u *)v5)) {
                            v8 = v5;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v5;
                            *(v256_u *)v5 = *(v256_u *)v11;
                            *(v256_u *)v11 = *(v256_u *)local_68;
                            v8 = v5;
                        }
                    }
                }
                while ((uint64_t)v8 > (uint64_t)a1) {
                    v23 = v8 - 32;
                    if (f32_lessgreater(*(float_u *)v23, *(float_u *)v8)) break;
                    v8 = v23;
                }
                v24 = v5 + 32;
                while ((uint64_t)v24 < (uint64_t)a2) {
                    if (f32_lessgreater(*(float_u *)v24, *(float_u *)v8)) break;
                    v24 = v24 + 32;
                }
                v25 = v24;
                v26 = v8;
                for (;;) {
                    if ((uint64_t)v24 < (uint64_t)a2) {
                        v27 = *(float_u *)v24;
                        v28 = *(float_u *)v8;
                        if (!(v27 > v28)) {
                            if (v28 > v27) goto L_b51;
                            if (v24 != v25) {
                                *(v256_u *)local_68 = *(v256_u *)v25;
                                *(v256_u *)v25 = *(v256_u *)v24;
                                *(v256_u *)v24 = *(v256_u *)local_68;
                            }
                            v25 = v25 + 32;
                        }
                        v24 = v24 + 32;
                        continue;
                    }
                L_b51:
                    if ((uint64_t)v26 <= (uint64_t)a1) {
                        v29 = v26;
                    } else {
                        do {
                            v30 = *(float_u *)v8;
                            v29 = v26 - 32;
                            v31 = *(float_u *)v29;
                            if (!(v30 > v31)) {
                                if (v31 > v30) {
                                    v29 = v26;
                                    goto L_b61;
                                }
                                v32 = v8 - 32;
                                if (v26 == v8) {
                                    v8 = v32;
                                } else {
                                    *(v256_u *)local_68 = *(v256_u *)v32;
                                    *(v256_u *)v32 = *(v256_u *)v29;
                                    *(v256_u *)v29 = *(v256_u *)local_68;
                                    v8 = v32;
                                }
                            }
                            v26 = v29;
                        } while ((uint64_t)v26 > (uint64_t)a1);
                    }
                L_b61:
                    if (v24 == a2 && v29 == a1) break;
                    if (v29 == a1) {
                        if (v25 != v24) {
                            *(v256_u *)local_68 = *(v256_u *)v8;
                            *(v256_u *)v8 = *(v256_u *)v25;
                            *(v256_u *)v25 = *(v256_u *)local_68;
                        }
                        *(v256_u *)local_68 = *(v256_u *)v8;
                        *(v256_u *)v8 = *(v256_u *)v24;
                        *(v256_u *)v24 = *(v256_u *)local_68;
                        v24 = v24 + 32;
                        v8 = v8 + 32;
                        v25 = v25 + 32;
                        v26 = a1;
                    } else {
                        v26 = v29 - 32;
                        if (v24 == a2) {
                            v33 = v8 - 32;
                            if (v29 != v8) {
                                *(v256_u *)local_68 = *(v256_u *)v26;
                                *(v256_u *)v33 = *(v256_u *)local_68;
                                *(v256_u *)v26 = *(v256_u *)v33;
                            }
                            *(v256_u *)local_68 = *(v256_u *)v33;
                            v25 = v25 - 32;
                            *(v256_u *)v33 = *(v256_u *)v25;
                            *(v256_u *)v25 = *(v256_u *)local_68;
                            v8 = v33;
                        } else {
                            *(v256_u *)local_68 = *(v256_u *)v24;
                            *(v256_u *)v24 = *(v256_u *)v26;
                            *(v256_u *)v26 = *(v256_u *)local_68;
                            v24 = v24 + 32;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v8 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v25)) {
                    sub_143b69ea0(v25, a2, a3);
                    v2 = v8;
                    a2 = v8;
                } else {
                    sub_143b69ea0(a1, v8, a3);
                    v2 = a2;
                    a1 = v25;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1025) goto L_b1;
            } while (a3 != 0);
        }
        v34 = (v1 >> 5) - 1;
        v35 = v34 >> 1;
        v36 = (v34 << 5) + (uint64_t)a1;
        v38 = v1 >> 6;
        v37 = (v35 << 5) + (uint64_t)a1;
        for (;;) {
            v39 = v38 - 1;
            v40 = a1 + (v39 << 5);
            v41 = *(float_u *)v40;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(v40 + 16);
            *(uint128_t *)local_68 = *(uint128_u *)(v40 + 4);
            if (v38 > v35) {
                v42 = v39;
            } else {
                v43 = v39;
                do {
                    v44 = v43 << 1;
                    v42 = v44 + 1;
                    v45 = v44 + 2;
                    if (!(*(float_u *)(a1 + (v42 << 5)) > *(float_u *)(a1 + (v45 << 5)))) {
                        v42 = v45;
                    }
                    *(v256_u *)(a1 + (v43 << 5)) = *(v256_u *)(a1 + (v42 << 5));
                    v43 = v42;
                } while (v43 < v35);
            }
            if (((uint8_t)v1 & 0x20) == 0 && v42 == v35) {
                *(v256_u *)v37 = *(v256_u *)v36;
                v42 = v34;
            }
            if (v42 >= v38) {
                for (;;) {
                    v46 = (v42 - 1) >> 1;
                    v47 = a1 + (v46 << 5);
                    if (!(v41 > *(float_u *)v47)) break;
                    *(v256_u *)(a1 + (v42 << 5)) = *(v256_u *)v47;
                    if (v46 < v38) {
                        v42 = v46;
                        break;
                    }
                    v42 = v46;
                }
            }
            v48 = a1 + (v42 << 5);
            *(float_u *)v48 = v41;
            *(uint128_u *)(v48 + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(v48 + 16) = *(uint128_u *)&local_68[12];
            if (v38 > 1) {
                v38 = v39;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
            return;
        }
        for (;;) {
            v49 = a2 - 32;
            v50 = *(float_u *)v49;
            *(uint128_u *)&local_68[12] = *(uint128_u *)(a2 - 16);
            *(uint128_t *)local_68 = *(uint128_u *)(a2 - 28);
            *(v256_u *)v49 = *(v256_u *)a1;
            v51 = (uint64_t)v49 - (uint64_t)a1;
            v52 = (v51 >> 5) - 1;
            v53 = v52 >> 1;
            if (v53 < 1) {
                v54 = 0;
            } else {
                v55 = 0;
                do {
                    v56 = v55 << 1;
                    v54 = v56 + 1;
                    v57 = v56 + 2;
                    if (!(*(float_u *)(a1 + (v54 << 5)) > *(float_u *)(a1 + (v57 << 5)))) {
                        v54 = v57;
                    }
                    *(v256_u *)(a1 + (v55 << 5)) = *(v256_u *)(a1 + (v54 << 5));
                    v55 = v54;
                } while (v55 < v53);
            }
            if (((uint8_t)v51 & 0x20) == 0 && v54 == v53) {
                *(v256_u *)(a1 + (v53 << 5)) = *(v256_u *)(a1 + (v52 << 5));
                v54 = v52;
            }
            if (v54 < 1) goto continue_b106;
            for (;;) {
                v58 = v54 - 1;
                v59 = v58 >> 1;
                v60 = a1 + (v59 << 5);
                if (!(v50 > *(float_u *)v60)) break;
                *(v256_u *)(a1 + (v54 << 5)) = *(v256_u *)v60;
                if (v58 <= 1) {
                    v54 = 0;
                    break;
                }
                v54 = v59;
            }
        continue_b106:
            v61 = a1 + (v54 << 5);
            *(float_u *)v61 = v50;
            *(uint128_u *)(v61 + 4) = *(uint128_t *)local_68;
            *(uint128_u *)(v61 + 16) = *(uint128_u *)&local_68[12];
            if (v51 <= 32) {
                return;
            }
            a2 = v49;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v62 = a1 + 32;
    if (v62 == a2) {
        return;
    }
    v63 = a1;
    do {
        v64 = *(float_u *)(v63 + 32);
        *(uint128_u *)&local_68[12] = *(uint128_u *)(v63 + 48);
        *(uint128_t *)local_68 = *(uint128_u *)(v63 + 36);
        if (__builtin_expect(!!(!(*(float_u *)a1 > v64)), 0)) {
            if (!(*(float_u *)(v62 - 32) > v64)) {
                v65 = v62;
            } else {
                v66 = v62;
                for (;;) {
                    v65 = v66 - 32;
                    *(v256_u *)v66 = *(v256_u *)v65;
                    if (*(float_u *)(v66 - 64) > v64) {
                        v66 = v65;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v62, v63 + 64);
            v65 = a1;
        }
        *(float_u *)v65 = v64;
        *(uint128_u *)(v65 + 4) = *(uint128_t *)local_68;
        *(uint128_u *)(v65 + 16) = *(uint128_u *)&local_68[12];
        v67 = v62 + 32;
        v63 = v62;
        v62 = v67;
    } while (v62 != a2);
    return;
}
