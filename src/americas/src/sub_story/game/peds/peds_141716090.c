#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141716090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/peds/peds_14053cd50.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_140ace090.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/network/network_1412bd150.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f912b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fc10.h"
#include "americas/src/sub_story/game/peds/peds_1427884b0.h"
#include "americas/src/sub_story/game/peds/peds_142788520.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1457b8c20.h"

struct s_1406dbf50_0 *sub_141716090(struct s_141716090_0 *a1, struct s_141716090_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v8, v18, v32, v33;
    int32_t v2;
    uint32_t v3, v7, v10, v14, v15, v16, v19, v21, v23, v25, v27, v30, v31, v35, v39, v40;
    void *v4, *v11, *v12, *v13, *v38;
    struct s_1406dbf50_0 *v5;
    bool v6;
    struct s_141716090_32 *v9;
    struct s_141716090_33 *v17;
    struct s_141716090_37 *v20, *v36;
    struct s_141716090_38 *v22;
    uint64_t v24;
    struct s_141716090_39 *v26;
    struct s_141716090_40 *v28;
    struct s_141716090_34 *v29;
    struct s_141716090_35 *v34;
    uint128_t v37, v41;
    uint128_t local_48;

    v1 = a5;
    v2 = a1->f0xc_32;
    v3 = v2 + 1;
    a1->f0xc_32 = v3;
    v4 = (void *)a1 + (int64_t)v2 * 352;
    v5 = v4 + 16;
    v6 = a2 == NULL;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(v4 + 256) = v7;
    v11 = v4 + 260;
    *(uint64_u *)v11 = 0x1ffff0001ffff;
    *(uint16_u *)(v4 + 220) = 4;
    v12 = v4 + 212;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfe) | v1;
    v13 = v4 + 208;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 & 0xfeff39ff;
    v15 = *(uint32_u *)&g_147895468 + 1;
    *(uint32_u *)&g_147895468 = v15;
    *(uint32_u *)(v4 + 228) = v15;
    *(uint32_u *)(v4 + 308) = 0x42c80000;
    if (__builtin_expect(!!(v6), 1)) {
        v16 = v14 & 0xfefb19ff;
    } else {
        v17 = (struct s_141716090_33 *)sub_144fff0e0(a2->f0x9c_32);
        if (v17 == NULL) {
        } else {
            v17->f0x12_16 = v2;
        }
        v18 = a2->f0x30_8;
        if (__builtin_expect(!!(v18 != 2), 1)) {
            if (__builtin_expect(!!(v18 != 3), 0)) {
                if (__builtin_expect(!!(v18 != 4), 0)) {
                    v16 = *(uint32_u *)v13;
                } else {
                    v19 = *(uint32_u *)v13 | 0x200;
                    *(uint32_u *)v13 = v19;
                    v20 = (struct s_141716090_37 *)a2->f0x20_64;
                    if (v20 == NULL) {
                        v21 = 0;
                    } else {
                        v21 = v20->f0x53_32 & 0x400;
                    }
                    v16 = (v19 & 0xfffffbff) | v21;
                }
            } else {
                v22 = *(ptr_u *)&g_14abb6918;
                v23 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                *(uint32_u *)v11 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                v24 = ((int32_t (*)(FD_ANYARGS))sub_144da28f0)(a2->f0x9c_32, __noarg);
                v25 = ((uint32_t)(uint8_t)v24 << 13) | (*(uint32_u *)v13 & 0xffffdfff);
                *(uint32_u *)v13 = v25;
                v26 = (struct s_141716090_39 *)sub_144e63cf0(a2->f0x20_64, a2->f0x9c_32);
                if (v26 == NULL) {
                    v16 = v25 & 0xfffbff7f;
                } else {
                    v27 = (v25 & 0xfffbffff) | ((uint32_t)(v26->f0xc_8 == 4) << 18);
                    *(uint32_u *)v13 = v27;
                    v16 = (v27 & 0xffffff7f) | ((uint32_t)(v26->f0xc_8 == 2) << 7);
                }
                *(uint32_u *)v13 = v16;
                v28 = (struct s_141716090_40 *)sub_144fab120(a2->f0x9c_32);
                if (v28 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_1457b8c20(*(uint32_u *)v28->f0x1a0_64) != 0), 0)) {
                        v16 = v16 | 0x1000000;
                    }
                }
            }
        } else {
            v29 = *(ptr_u *)&g_14abbe8c8;
            v30 = (uint32_t)(((uint64_t)a2 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
            *(uint32_u *)(v4 + 264) = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
            v16 = *(uint32_u *)v13 & 0xfffbdfff;
        }
    }
    v31 = v16 & 0xfffeffff;
    *(uint32_u *)(v4 + 268) = 0x461c4000;
    *(uint32_u *)v13 = v31;
    *(uint32_u *)(v4 + 304) = 0x461c4000;
    v32 = *(uint8_t *)v12 & 0xf9;
    v33 = v32;
    *(uint8_t *)v12 = v32;
    v34 = (struct s_141716090_35 *)sub_140830ac0(*(uint32_u *)(v4 + 264));
    if (__builtin_expect(!!(v34 == NULL || *(uint8_t *)(v34->f0x20_64 + 520) != 1), 1)) {
        if (v6) {
            v35 = v31;
        } else {
            v36 = (struct s_141716090_37 *)a2->f0x20_64;
            v37 = v_fsub32x4(*(uint128_t *)((void *)v36 + 64), *(uint128_u *)((void *)v36 + 48));
            *(uint128_t *)(v4 + 160) = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v35 = v31;
        }
    } else {
        sub_142788520(&local_48, v34);
        *(uint128_t *)(v4 + 160) = local_48;
        v33 = *(uint8_t *)v12;
        v35 = *(uint32_u *)v13;
    }
    *(uint64_u *)(v4 + 248) = 0;
    *(uint8_t *)v12 = v33 & 7;
    v38 = v4 + 213;
    *(uint8_t *)v38 = *(uint8_t *)v38 & 0x80;
    *(uint32_u *)(v4 + 216) = 0;
    v39 = (uint32_t)a4 << 11;
    v40 = a1->f0x8_32;
    *(uint32_u *)(v4 + 236) = v40;
    *(uint32_u *)(v4 + 232) = v40;
    *(uint32_u *)v13 = ((uint32_t)(uint8_t)a3 << 12) | v39 | (v35 & 0xffffe7ff);
    *(float_u *)(v4 + 292) = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    *(uint32_u *)(v4 + 288) = (uint32_t)((float (*)(FD_ANYARGS))sub_1417164d0)(a2, (uint8_t)((v35 >> 18) & 1), v39);
    sub_141716700(a1, v5);
    sub_1417165d0(v5);
    sub_141716540(v5);
    *(uint8_t *)(v4 + 100) = 0;
    *(uint16_u *)(v4 + 98) = 0;
    ((void (*)(FD_ANYARGS))sub_1406dbf50)(v5, -1000.0f,   &v41);
    sub_1406dbf50(v5, v41);
    return v5;
}

float sub_1417164d0(struct s_1417164d0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1417164d0_32 *v2;
    float v3;
    uint8_t v4;
    uint8_t local_18[16];

    if (a1 == NULL) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_1417164d0_32 *)a1->f0x20_64;
        v3 = v2->f0x40_f32 - v2->f0x30_f32;
        v4 = a1->f0x30_8;
        v1 = as_u32(v3 * 0.5f);
        if (__builtin_expect(!!(v4 == 3), 1)) {
            if (a2 == 0) {
                v1 = as_u32(v3 * 0.3f);
            }
        } else if (v4 == 4) {
            *(uint128_t *)local_18 = 0;
            VCALL(a1, 68)(a1, local_18);
            v1 = *(uint32_u *)&local_18[12];
        }
    }
    return as_f32(v1);
}

void sub_141716540(struct s_1412bd150_1 *a1)
{
    int32_t v1;
    void *v2, *v5, *v6;
    uint16_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_148797120;
    if (v1 != 288) {
        *(uint32_u *)&g_148797120 = v1 + 1;
        v2 = (void *)g_14877e520 + (int64_t)v1 * 352;
        sub_1412bd150(v2, a1);
        v3 = *(uint16_u *)&g_1487a0140;
        if (__builtin_expect(!!(v3 == *(uint16_u *)&g_1487a0148), 0)) {
            sub_142032b10((uint64_t)v3 + 16, v3);
            v4 = *(uint16_u *)&g_1487a0140;
        } else {
            v4 = v3;
        }
        v5 = *(ptr_u *)&g_1487a0138;
        *(uint16_u *)&g_1487a0140 = v4 + 1;
        v6 = v5 + ((uint32_t)(uint16_t)v4 << 5);
        *(uint32_u *)v6 = 0;
        *(ptr_u *)(v6 + 8) = v2;
        *(uint32_u *)(v6 + 24) = 0;
    }
    return;
}

void sub_1417165d0(struct s_1417165d0_0 *a1)
{
    struct s_1417165d0_32 *v1;
    uint64_t v2;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[47];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1417165d0_32 *)sub_144dd0bd0(a1->f0xf0_32);
    if (v1 == NULL) {
        return;
    }
    local_16c = 0xffffffff;
    sub_141b8fd10(local_148, 16, &local_16c);
    sub_141f912b0(local_148, v1, sub_1417164d0(v1, (uint8_t)((a1->f0xc0_32 >> 18) & 1)));
    *(uint32_u *)&local_148[28] = (uint32_t)sub_1427884b0(v1);
    a1->f0x100_32 = (uint32_t)as_u128(atan2f(v1->f0x44_32, v1->f0x54_32));
    local_168 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_168, &local_158);
    *(uint128_t *)((void *)a1 + 160) = local_158;
    if (sub_144f3a220(a1->f0xf4_32) == 0) {
        v2 = sub_140830ac0(a1->f0xf8_32);
        *(uint8_t *)&local_148[46] = 0;
        if (v2 == 0) {
            *(uint8_t *)&local_148[45] = 0;
            if ((uint8_t)sub_14053d020(v1) != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 0x18;
            }
        } else {
            *(uint8_t *)&local_148[45] = 1;
        }
    } else {
        *(uint16_u *)&local_148[45] = 256;
    }
    sub_14261fc10(local_148);
    a1->f0x104_32 = (uint32_t)sub_141b8fde0(local_148);
    return;
}

void sub_141716700(void *a1, struct s_141716700_1 *a2)
{
    struct s_141716700_32 *v1;
    uint64_t v2, v3, v6, v27, v39, v41, v55, v67, v68, v73;
    v256_t v4;
    uint32_t v5, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30,
        v32, v34, v37, v78, v80, v81, v82, v83, v84, v86, v87, v90, v91, v92, v93;
    struct s_141716700_40 *v7;
    void *v8, *v28, *v57, *v59, *v79, *v88;
    uint8_t v9, v40, v58;
    int32_t v13, v36;
    struct s_141716700_42 *v29;
    struct s_141716700_43 *v31;
    struct s_141716700_33 *v33;
    struct s_141716700_34 *v35;
    struct s_141716700_36 *v38;
    struct s_141716700_45 *v42;
    uint128_t v43, v45, v50, v60, v61, v62, v63, v69, v71, v72, v85, v89;
    struct s_141716700_49 *v44;
    struct s_141716700_51 *v46;
    uint16_t v47, v74;
    float v48, v51, v52, v53, v54, v64, v65, v66, v75, v76;
    struct s_141716700_52 *v49;
    struct s_141716700_53 *v56;
    struct s_141716700_44 *v70;
    struct s_141716700_37 *v77;
    uint64_t local_130;
    uint8_t local_128[64];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_141716700_32 *)sub_144dd0bd0(a2->f0xf0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + v2 + 0x16010;
        if (*(uint8_t *)v3 == 0) {
            a2->f0xb8_64 = (uint64_t)a1 + v2 * 144 + 0x16110;
            *(uint8_t *)v3 = 1;
            break;
        }
        v2 = v2 + 1;
    } while (v2 != 256);
    a2->f0xce_32 = 0;
    a2->f0xb0_64 = v1->f0x20_64;
    a2->f0x108_64 = 0;
    a2->f0xc0_32 = (a2->f0xc0_32 & 0xfffdfe81) | 2;
    a2->f0x54_8 = 0;
    a2->f0x52_16 = 0;
    sub_1406db440(local_128, v1);
    v4 = *(v256_t *)&g_146162000;
    a2->f0x128_32 = *(uint32_u *)local_128;
    *(v256_u *)&a2->f0x12c_32 = v4;
    a2->f0x14c_32 = 0;
    a2->f0x150_32 = (uint32_t)sub_141717020(v1);
    *(uint64_u *)((void *)a2 + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 104) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a2 + 112) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a2 + 120) = 0xff7fffffff7fffff;
    a2->f0x154_32 = 0;
    if (__builtin_expect(!!(v1->f0x30_8 == 3), 0)) {
        v5 = a2->f0xc0_32;
        v6 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        v7 = (struct s_141716700_40 *)sub_144fab120(v1->f0x9c_32);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = (void *)v7->f0x1a0_64;
            v9 = (v5 >> 18) & 1;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v10 = 0x5c03fa5e;
                v11 = v5;
                v12 = 0x4a7f0e41;
            } else {
                v13 = *(uint32_u *)v8;
                if (v13 > -910420026) {
                    if (v13 > 201216674) {
                        if (v13 > 458390131) {
                            if (v13 == 1211341775) {
                                v14 = v5 | 0x100;
                                a2->f0xc0_32 = v14;
                                v10 = 0x57e47e4e;
                                v11 = v14;
                                v12 = 0x4a7f0e41;
                                goto L_b72;
                            }
                            if (v13 == 458390132) {
                                v15 = v5 | 0x40;
                                a2->f0xc0_32 = v15;
                                v12 = 0x6fa293c2;
                                v9 = 0;
                                v10 = 0x5c03fa5e;
                                v11 = v15;
                                goto L_b72;
                            }
                            v10 = 0x5c03fa5e;
                            v11 = v5;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        if (__builtin_expect(!!(v13 == 201216675), 0)) {
                            v16 = v5 | 0x100;
                            a2->f0xc0_32 = v16;
                            v10 = 0x57e47e4e;
                            v11 = v16;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        if (v13 != 332582972) {
                            v10 = 0x5c03fa5e;
                            v11 = v5;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        v17 = v5 | 0x100;
                        a2->f0xc0_32 = v17;
                        v10 = 0x57e47e4e;
                        v11 = v17;
                        v12 = 0x4a7f0e41;
                        goto L_b72;
                    }
                    if (v13 <= -209842842) {
                        if (v13 == -910420025) {
                            v18 = v5 | 0x100;
                            a2->f0xc0_32 = v18;
                            v10 = 0x57e47e4e;
                            v11 = v18;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        if (v13 == -222149846) {
                            v19 = v5 | 0x40;
                            a2->f0xc0_32 = v19;
                            v12 = 0x6fa293c2;
                            v9 = 0;
                            v10 = 0x5c03fa5e;
                            v11 = v19;
                            goto L_b72;
                        }
                        v10 = 0x5c03fa5e;
                        v11 = v5;
                        v12 = 0x4a7f0e41;
                        goto L_b72;
                    }
                    if (v13 == -209842841) {
                        v20 = v5 | 0x100;
                        a2->f0xc0_32 = v20;
                        v10 = 0x57e47e4e;
                        v11 = v20;
                        v12 = 0x4a7f0e41;
                        goto L_b72;
                    }
                    if (v13 != 173621924) {
                        v10 = 0x5c03fa5e;
                        v11 = v5;
                        v12 = 0x4a7f0e41;
                        goto L_b72;
                    }
                } else {
                    if (v13 > -1130021677) {
                        if (v13 > -1068454560) {
                            if (__builtin_expect(!!(v13 == -1068454559), 1)) {
                                v21 = v5 | 0x40;
                                a2->f0xc0_32 = v21;
                                v12 = 0x6fa293c2;
                                v9 = 0;
                                v10 = 0x5c03fa5e;
                                v11 = v21;
                                goto L_b72;
                            }
                            if (v13 == -960650860) {
                                v22 = v5 | 0x40;
                                a2->f0xc0_32 = v22;
                                v12 = 0x6fa293c2;
                                v9 = 0;
                                v10 = 0x5c03fa5e;
                                v11 = v22;
                                goto L_b72;
                            }
                            v10 = 0x5c03fa5e;
                            v11 = v5;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        if (__builtin_expect(!!(v13 == -1130021676), 1)) {
                            v23 = v5 | 0x40;
                            a2->f0xc0_32 = v23;
                            v12 = 0x6fa293c2;
                            v9 = 0;
                            v10 = 0x5c03fa5e;
                            v11 = v23;
                            goto L_b72;
                        }
                        if (v13 != -1090949539) {
                            v10 = 0x5c03fa5e;
                            v11 = v5;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        v24 = v5 | 0x100;
                        a2->f0xc0_32 = v24;
                        v10 = 0x57e47e4e;
                        v11 = v24;
                        v12 = 0x4a7f0e41;
                        goto L_b72;
                    }
                    if (v13 == -2091202710) {
                        v25 = v5 | 0x40;
                        a2->f0xc0_32 = v25;
                        v12 = 0x6fa293c2;
                        v9 = 0;
                        v10 = 0x5c03fa5e;
                        v11 = v25;
                        goto L_b72;
                    }
                    if (v13 != -1796079950) {
                        if (v13 == -1581490533) {
                            v26 = v5 | 0x100;
                            a2->f0xc0_32 = v26;
                            v10 = 0x57e47e4e;
                            v11 = v26;
                            v12 = 0x4a7f0e41;
                            goto L_b72;
                        }
                        v10 = 0x5c03fa5e;
                        v11 = v5;
                        v12 = 0x4a7f0e41;
                        goto L_b72;
                    }
                }
                v10 = 0xa138d8c9;
                v11 = v5;
                v12 = 0x4a7f0e41;
            }
        L_b72:
            if ((uint8_t)v6 != 0) {
                v27 = 0x4a7f0e41;
            } else {
                v28 = (void *)v7->f0x1a0_64;
                if (v28 == NULL) {
                    v27 = 0x4a7f0e41;
                } else if (*(uint32_u *)v28 == 0xb905d604) {
                    v27 = 0x95a6f147;
                } else {
                    v27 = v9 != 0 ? v10 : ((int8_t)v5 > -1 ? v12 : 0xa0133787);
                }
            }
        } else {
            v27 = 0x4a7f0e41;
            v11 = v5;
        }
        v29 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
        v30 = (v11 & 0xff07ffff) | (((uint32_t)sub_141717000(v29->f0x68_64, v29->f0x70_16, v27) & 0x1f) << 19);
        a2->f0xc0_32 = v30;
        v31 = (struct s_141716700_43 *)a2->f0xb0_64;
        if (__builtin_expect(!!(v31 == NULL), 0)) {
            v32 = 0x3f800000;
        } else {
            v32 = v31->f0x2c_32;
        }
        a2->f0x12c_32 = v32;
        a2->f0xc0_32 = (v30 & 0xfffffff7) + ((uint64_t)(uint8_t)sub_144dd7700(v1->f0x9c_32) << 3);
    } else {
        v33 = (struct s_141716700_33 *)sub_144dd0bd0(a2->f0xf0_32);
        if (__builtin_expect(!!(v33->f0x30_8 != 2), 0)) {
            return;
        }
        v34 = v33->f0x9c_32;
        v35 = (struct s_141716700_34 *)sub_14515d910(v34);
        if (__builtin_expect(!!(v35 != NULL), 0)) {
            v36 = v35->f0x94_32;
            if (v36 < 2) {
                v37 = v36;
                v38 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
                v39 = 0xc8c3f39f;
                v40 = 0;
            } else {
                if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v34) + 24) + 8) + 32) == 0), 0)) {
                    a2->f0x13c_32 = 0x3e4ccccd;
                    v41 = v34;
                } else {
                    v42 = (struct s_141716700_45 *)v33->f0x20_64;
                    v43 = v_fsub32x4(*(uint128_t *)((void *)v42 + 64), *(uint128_u *)((void *)v42 + 48));
                    v44 = (struct s_141716700_49 *)sub_144e25990(v34);
                    if (v44 == NULL) {
                        a2->f0x13c_32 = 0x3e4ccccd;
                        v41 = v34;
                    } else {
                        v45 = sub_140af7390(v33, 0);
                        v46 = *(ptr_u *)(v44->f0x18_64 + 424);
                        v47 = v46->f0x36_16;
                        if (v47 == 0) {
                            a2->f0x13c_32 = 0x3e4ccccd;
                            v41 = v34;
                        } else {
                            v48 = as_f32((uint32_t)v43) * as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
                            v49 = (struct s_141716700_52 *)v46->f0x28_64;
                            v50 = 0x41200000;
                            v51 = -1.0f;
                            v52 = 0.0f;
                            v53 = 0.0f;
                            v54 = 10.0f;
                            v55 = (uint64_t)((uint32_t)v47 << 4) * 5;
                            for (;;) {
                                v56 = (struct s_141716700_53 *)v49->f0x30_64;
                                v57 = (void *)v56 + 32;
                                v58 = v56->f0x10_8;
                                v59 = (void *)v56 + 48;
                                v60 = v_fsub32x4(*(uint128_t *)v57, *(uint128_u *)v59);
                                if ((!(as_f32((uint32_t)v_shuffle32x4(v60, v60, 1, 1, 3, 3)) * as_f32((uint32_t)v60) * as_f32((uint32_t)v_shuffle64x2(v60, v60, 1, 2)) > 2.0f) && !(4.0f > v48)) || v58 != 4) goto continue_b54;
                                sub_144fcb040(v49, local_128, v46);
                                v61 = v_fadd32x4(v_shuffle32x4(v45, v45, -1, -1, 4, -1), *(uint128_u *)&local_128[48]);
                                v62 = v_fadd32x4(v61, *(uint128_u *)v59);
                                v63 = v_fadd32x4(v61, *(uint128_u *)v57);
                                v64 = as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2));
                                v50 = v_select32x4(insert128(0x3ba3d70a, (uint32_t)-(int32_t)(0.005f < v64), 0, 32), insert128(v50, as_u32(f32_min_x86(as_f32((uint32_t)v50), v64)), 0, 32), v50);
                                v65 = as_f32((uint32_t)v_shuffle64x2(v63, v63, 1, 2));
                                v51 = f32_max_x86(v51, v65);
                                if (v56->f0x18_32 == 0xaba78e68) goto continue_b54;
                                v52 = f32_max_x86(v52, as_f32((uint32_t)v63));
                                if (15.0f > v65) {
                                    v53 = f32_max_x86(v53, as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)));
                                    v54 = f32_min_x86(v54, as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)));
                                }
                            continue_b54:
                                v41 = v55 - 80;
                                if (__builtin_expect(!!(v55 != 80), 0)) {
                                    v49 = (void *)v49 + 80;
                                    v55 = v41;
                                } else {
                                    break;
                                }
                            }
                            v66 = as_f32((uint32_t)v_select32x4(insert128(0x41200000, (uint32_t)-(int32_t)!(10.0f <= as_f32((uint32_t)v50)), 0, 32), v50, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd)));
                            a2->f0x13c_f32 = v66;
                            if (v51 > -1.0f) {
                                a2->f0x144_f32 = v51 - v66;
                            }
                            if (v52 > 0.0f) {
                                a2->f0x148_f32 = v52 + v52;
                            }
                            if (*(uint8_t *)(v33->f0x20_64 + 520) == 0) {
                                if (v53 > 0.0f) {
                                    a2->f0x14c_f32 = v53 - v54;
                                }
                            }
                        }
                    }
                }
                v40 = 1;
                v38 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
                if (v36 > 3) {
                    v39 = 0xdd245b9c;
                    v37 = v36;
                } else {
                    v39 = 0xc8c3f39f;
                    v37 = v36;
                }
            }
        } else {
            v37 = 0;
            v38 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
            v39 = 0xc8c3f39f;
            v40 = 0;
        }
        v67 = sub_141717000(v38->f0x68_64, v38->f0x70_16, v39);
        a2->f0xc0_32 = (a2->f0xc0_32 & 0xff07ffff) | (((uint32_t)v67 & 0x1f) << 19);
        if (__builtin_expect(!!((int32_t)v37 > 0), 0)) {
            local_130 = v37;
            v68 = 0;
            v69 = 0xbf800000;
            for (;;) {
                v70 = *(ptr_u *)(v35->f0x98_64 + (v68 << 3));
                if (v70 == NULL) goto continue_b35;
                v71 = insert128(0x3f000000, as_u32(0.5f * v70->f0x1298_f32), 0, 32);
                sub_140453350(local_128, *(uint64_u *)(v33->f0x20_64 + 248), (uint32_t)(int16_t)v70->f0x11a0_16);
                v72 = sub_140af7390(v33, 0);
                v73 = *(uint128_t *)local_128;
                v74 = v70->f0x11a0_16;
                v69 = v_fmax_x86_32x4(v69, v_shuffle32x4(insert128(v72, as_u32(as_f32((uint32_t)v72) + *(float_u *)&local_128[8] + v70->f0x1290_f32), 0, 32), v71, 0, 4, 2, 3));
                if (__builtin_expect(!!(v74 == 32), 1)) {
                    v75 = v70->f0x1298_f32;
                    if (v40 != 0) {
                        a2->f0x134_32 = (uint32_t)(v73 >> 32);
                        if (v37 != 2) {
                            a2->f0x130_f32 = f32_max_x86(as_f32((uint32_t)v73 ^ 0x80000000), as_f32((uint32_t)v73));
                        }
                    }
                    v76 = v75 * 0.5f;
                    break;
                }
                if (__builtin_expect(!!(v74 == 30), 0)) {
                    a2->f0x138_32 = (uint32_t)(v73 >> 32);
                }
            continue_b35:
                v68 = v68 + 1;
                if (local_130 == v68) {
                    v76 = as_f32((uint32_t)v_shuffle32x4(v69, v69, 1, 1, 3, 3));
                    break;
                }
            }
            a2->f0x12c_f32 = v76;
            if (as_f32((uint32_t)v69) > -1.0f) {
                a2->f0x140_f32 = as_f32((uint32_t)v69) + 0.1f - a2->f0x13c_f32;
            }
        } else {
            a2->f0x12c_32 = 0;
            v76 = 0.0f;
        }
        v77 = (struct s_141716700_37 *)sub_144fe37f0(v33->f0x9c_32);
        if (v77 == NULL) {
            return;
        }
        v78 = v77->f0x30_32;
        if (v78 == 0) {
            return;
        }
        v79 = (void *)v77->f0x38_64;
        v80 = v78 - 1;
        v81 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v82 = ((v81 >> 16) ^ v81) * 0x85ebca6b;
        v83 = ((v82 >> 13) ^ v82) * 0xc2b2ae35;
        v84 = (v83 >> 16) ^ v83;
        v85 = (uint8_t)v84 & 0x7f;
        v86 = v84 >> 7;
        for (;;) {
            v87 = v86 & v80;
            v88 = v79 + (uint64_t)v87 * 144;
            v89 = *(uint128_t *)v88;
            v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v90 != 0) {
                v91 = (uint16_t)v90;
                do {
                    v92 = ctz32(v91);
                    if (*(uint32_u *)(v88 + ((uint64_t)v92 << 3) + 16) != v81) goto continue_14171699b;
                    if ((v92 | (v87 << 4)) == -1) {
                        return;
                    }
                    a2->f0x12c_f32 = v76 * 1.5f;
                    return;
                continue_14171699b:
                    v93 = (v91 - 1) & v91;
                    v91 = v93;
                } while (v91 != 0);
            }
            if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
            v86 = v87 + 1;
        }
    }
    return;
}

uint64_t sub_141717000(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = 0;
        do {
            if (*(uint32_u *)a1 == a3) {
                return v1;
            }
            v1 = v1 + 1;
            a1 = a1 + 112;
        } while (a2 != v1);
    }
    return 0;
}

int32_t sub_141717020(struct s_141717020_0 *a1)
{
    uint64_t rsi;
    uint8_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        v2 = ((uint64_t)(v1 == 3) << 2) - 1;
    } else {
        v3 = a1->f0xfa_8;
        if ((uint8_t)(((rsi & 0xffffffffffffff00) | v3) - 9) < 3) {
            v2 = 1;
        } else if ((uint8_t)sub_144dd09f0(a1->f0x9c_32) != 0) {
            v2 = 1;
        } else {
            v4 = v3 - 1;
            if (v4 > 5) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(g_146472420 + ((uint64_t)v4 << 2));
            }
        }
    }
    return v2;
}
