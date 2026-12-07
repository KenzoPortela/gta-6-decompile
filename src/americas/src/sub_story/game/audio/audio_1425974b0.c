#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b510.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/audio/audio_141f8b560.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/task/ai_1453bb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1455aede0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/audio/audio_145c0eaf0.h"
#include "americas/src/sub_story/game/weapons/weapons_145eb5cd0.h"
#include "americas/src/sub_story/game/task/ai_145eb5d20.h"

void sub_1425974b0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14764b2a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14764b278;
    *(uint64_u *)&g_14764b2a8 = 0;
    *(uint16_u *)&g_14764b2b0 = 0;
    *(uint16_u *)&g_14764b2b8 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_14764b290;
    *(uint64_u *)&g_14764b278 = 0;
    *(uint16_u *)&g_14764b280 = 0;
    *(uint16_u *)&g_14764b288 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14764b290 = 0;
    *(uint16_u *)&g_14764b298 = 0;
    *(uint16_u *)&g_14764b2a0 = 0;
    return;
}

void sub_142597540(struct s_1425975e0_0 *a1, void *a2, struct s_1425975e0_2 *a3)
{
    uint16_t v1, v5;
    uint64_t v2, v4, v7;
    void *v3, *v6;

    v1 = *(uint16_u *)&g_14764b298;
    if (v1 == 0) {
        sub_1425975e0(a1, a2, a3); return;
    }
    v2 = *(uint16_u *)&g_14764b2b0;
    v3 = (void *)a1 + 32;
    v4 = 0;
    v5 = v1;
    do {
        if ((uint16_t)v2 == 0) {
            v2 = 0;
        } else {
            v6 = v3;
            v7 = 0;
            do {
                sub_1413da6c0(v6);
                v2 = *(uint16_u *)&g_14764b2b0;
                v7 = v7 + 1;
                v6 = v6 + 2816;
            } while (v7 < v2);
            v5 = *(uint16_u *)&g_14764b298;
        }
        v4 = v4 + 1;
        v3 = v3 + 0x8f00;
    } while (v4 < v5);
    sub_1425975e0(a1, a2, a3); return;
}

void sub_1425975e0(struct s_1425975e0_0 *a1, void *a2, struct s_1425975e0_2 *a3)
{
    struct s_1425975e0_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v16, v18, v22, v28, v29, v30, v31, v34, v35, v37, v42, v46, v47, v49,
        v50, v66, v71, v73;
    void *v3, *v8, *v9, *v10, *v15, *v17, *v19, *v20, *v21, *v25, *v38, *v40, *v43, *v51, *v53, *v54,
        *v64, *v69, *v74;
    struct s_1425975e0_33 *v4;
    uint64_t v12, v14, v27, v32, v65, v67, v70, v75, v76;
    int8_t v13;
    int32_t v23, v39;
    uint16_t v24, v52;
    struct s_1425975e0_34 *v26;
    struct s_1425975e0_35 *v33;
    struct s_1425975e0_36 *v36;
    int8_t v41, v45;
    uint128_t v44, v58, v59, v60, v61, v72;
    struct s_1425975e0_37 *v48;
    v256_t v55, v56, v57, v62, v63;
    struct s_1425975e0_38 *v68;

    v1 = (struct s_1425975e0_32 *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), a2, "xml", 1), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 1);
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1401086f0(v1); return;
    }
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (!((v2 >> 12) & 1)) {
        sub_1401086f0(v1); return;
    }
    v3 = (void *)v1 + 8;
    v4 = v3 + ((uint64_t)(v2 & 0x1f) << 2) + ((uint64_t)((v2 >> 5) & 0x3f) << 2);
    while (v4->f0x0_32 != 0xc8c3f39f) {
        v5 = v4->f0x4_32;
        if (__builtin_expect(!!(v5 <= 8191), 1)) {
            sub_1401086f0(v1); return;
        }
        v4 = (void *)v4 + ((uint64_t)(v5 >> 13) << 2) + 8;
    }
    v6 = v4->f0x4_32;
    v7 = (v6 >> 5) & 0x3f;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (void *)v4 + ((uint64_t)(v6 & 0x1f) << 2) + 8;
        v10 = v9 + ((uint64_t)v7 << 2);
        for (;;) {
            v8 = v9 + 4;
            if (*(uint32_u *)v9 == 0xe6e17f14) break;
            v9 = v8;
            do {
                v11 = *(uint32_u *)v9;
                v9 = v9 + 4;
            } while ((~((0x1010100 - v11) | v11) & 0x80808080) == 0);
            if (v9 == v10) {
                v8 = NULL;
                break;
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v8,   &v12);
    a1->f0x11e20_32 = v12;
    v13 = *(uint8_t *)&g_14764b270;
    v14 = v13 == 0 ? (uint32_t)0 : 1407;
    if (v13 != 1) {
        v15 = NULL;
    } else {
        v15 = (void *)sub_144d9c140(1, v14);
    }
    v16 = v4->f0x4_32;
    v17 = (void *)v4 + 8;
    v18 = (v16 >> 5) & 0x3f;
    if (v18 == 0) {
        v19 = NULL;
    } else {
        v20 = v17 + ((uint64_t)(v16 & 0x1f) << 2);
        v21 = v20 + ((uint64_t)v18 << 2);
        for (;;) {
            v19 = v20 + 4;
            if (*(uint32_u *)v20 == 0x2f44071a) break;
            v20 = v19;
            do {
                v22 = *(uint32_u *)v20;
                v20 = v20 + 4;
            } while ((~((0x1010100 - v22) | v22) & 0x80808080) == 0);
            if (v20 == v21) {
                v19 = NULL;
                break;
            }
        }
    }
    v23 = (uint32_t)atoi(v19);
    if (v23 >= 1) {
        v24 = *(uint16_u *)&g_14764b2b0;
        v25 = (void *)a1 + 32;
        v26 = NULL;
        v27 = 0;
        do {
            if (v26 != NULL) {
                v28 = v26->f0x4_32;
                if (v28 < 8192) {
                    v26 = NULL;
                    goto continue_b52;
                }
                v26 = (void *)v26 + ((uint64_t)(v28 >> 13) << 2) + 8;
            } else {
                v29 = v4->f0x4_32;
                if (!((v29 >> 12) & 1)) {
                    v26 = NULL;
                    goto continue_b52;
                }
                v26 = v17 + ((uint64_t)(v29 & 0x1f) << 2) + ((uint64_t)((v29 >> 5) & 0x3f) << 2);
            }
            while (v26->f0x0_32 != 0xbf5a5394) {
                v30 = v26->f0x4_32;
                if (v30 <= 8191) {
                    v26 = NULL;
                    goto continue_b52;
                }
                v26 = (void *)v26 + ((uint64_t)(v30 >> 13) << 2) + 8;
            }
            memset(v15, 0, v14);
            v31 = v26->f0x4_32;
            if ((v31 >> 12) & 1) {
                if (a3->f0x8_32 == 0) goto continue_b52;
                v32 = v27 * 0x8f00 + (uint64_t)v25;
                v33 = (void *)v26 + ((uint64_t)(v31 & 0x1f) << 2) + ((uint64_t)((v31 >> 5) & 0x3f) << 2) + 8;
                do {
                    v34 = a3->f0x8_32;
                    if (v34 == 0) goto continue_b49;
                    v35 = v33->f0x0_32;
                    v36 = *(ptr_u *)(a3->f0x0_64 + ((uint64_t)(v35 % v34) << 3));
                    for (; v36 != NULL; v36 = v36->f0x8_64) {
                        if (v35 != v36->f0x0_32) continue;
                        v37 = v33->f0x4_32;
                        v38 = (void *)v33 + ((uint64_t)(v37 & 0x1f) << 2) + ((uint64_t)((v37 >> 5) & 0x3f) << 2) + 12;
                        if (__builtin_expect(!!(*(uint8_t *)v38 != 0), 1)) {
                            v39 = 0;
                            do {
                                v38 = v38 - 1;
                                for (;;) {
                                    v40 = v38 + 1;
                                    v41 = *(uint8_t *)v40;
                                    if (v41 == 0 || v41 >= 33) {
                                        break;
                                    } else {
                                        v38 = v40;
                                    }
                                }
                                if (v39 < v24) {
                                    v42 = v39 + 1;
                                    v43 = (void *)((int64_t)v39 * 2816 + v32);
                                    v44 = atof(v40);
                                    sub_1455aede0(v43, v36->f0x4_32, insert128(v44, as_u32((float)as_f64((uint64_t)v44)), 0, 32));
                                    v39 = v42;
                                }
                                do {
                                    v38 = v38 + 1;
                                    v45 = *(uint8_t *)v38;
                                } while (v45 > 32);
                            } while (v45 != 0);
                        }
                        *(uint8_t *)(v15 + v36->f0x4_32) = 1;
                        break;
                    }
                continue_b49:
                    v46 = v33->f0x4_32;
                    v33 = (void *)v33 + ((uint64_t)(v46 >> 13) << 2) + 8;
                } while (v46 > 8191);
            }
        continue_b52:
            v27 = v27 + 1;
        } while (v27 != (uint32_t)v23);
    }
    v47 = v1->f0x4_32;
    if ((v47 >> 12) & 1) {
        v48 = v3 + ((uint64_t)(v47 & 0x1f) << 2) + ((uint64_t)((v47 >> 5) & 0x3f) << 2);
        while (v48->f0x0_32 != 0x98d96fd4) {
            v49 = v48->f0x4_32;
            if (v49 <= 8191) goto L_b76;
            v48 = (void *)v48 + ((uint64_t)(v49 >> 13) << 2) + 8;
        }
        v51 = *(ptr_u *)&g_14764b260;
        v50 = *(uint32_u *)&g_14764b268;
        if (v50 > a1->f0xa_16) {
            v52 = a1->f0x8_16;
            v53 = (void *)a1->f0x0_64;
            v54 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (int64_t)(int32_t)v50 << 2, 5);
            if (__builtin_expect(!!(v52 != 0), 1)) {
                if (v52 != 16) {
                    if (v52 != 32) {
                        memcpy(v54, v53, (uint32_t)v52 << 2);
                        goto L_b62;
                    }
                    v55 = *(v256_u *)(v53 + 64);
                    v56 = *(v256_u *)v53;
                    v57 = *(v256_u *)(v53 + 32);
                    *(v256_u *)(v54 + 96) = *(v256_u *)(v53 + 96);
                    *(v256_u *)(v54 + 64) = v55;
                    v58 = trunc128_256(v57);
                    v59 = extract128_256(v57, 128);
                    v60 = trunc128_256(v56);
                    v61 = extract128_256(v56, 128);
                } else {
                    v62 = *(v256_u *)v53;
                    v63 = *(v256_u *)(v53 + 32);
                    v58 = trunc128_256(v63);
                    v59 = extract128_256(v63, 128);
                    v60 = trunc128_256(v62);
                    v61 = extract128_256(v62, 128);
                }
                *(v256_u *)(v54 + 32) = concat256_128(v59, v58);
                *(v256_u *)v54 = concat256_128(v61, v60);
                sub_144d9c130(v53);
                goto L_b71;
            }
        L_b62:
            if (v53 != NULL) {
                sub_144d9c130(v53);
            }
        L_b71:
            a1->f0xa_16 = v50;
            a1->f0x0_64 = (uint64_t)v54;
        }
        a1->f0x8_16 = v50;
        if ((int32_t)v50 >= 1) {
            v64 = (void *)a1->f0x0_64;
            v65 = 0;
            do {
                *(uint32_u *)(v64 + (v65 << 2)) = *(uint32_u *)(v51 + (v65 << 3) + 4);
                v65 = v65 + 1;
            } while ((uint64_t)(int32_t)v50 != v65);
        }
        v66 = v48->f0x4_32;
        if ((v66 >> 12) & 1) {
            v67 = (uint64_t)v50 << 3;
            v68 = (void *)v48 + ((uint64_t)(v66 & 0x1f) << 2) + ((uint64_t)((v66 >> 5) & 0x3f) << 2) + 8;
            for (;;) {
                v69 = (void *)v68 + 8;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (v68->f0x4_8 & 0x1f) == 0 ? 0 : (uint64_t)v69,   &v70);
                v71 = v68->f0x4_32;
                v72 = atof((v71 >> 11) & 1 ? (uint64_t)v68 + ((uint64_t)(v71 & 0x1f) << 2) + 8 + ((uint64_t)((v71 >> 5) & 0x3f) << 2) + 4 : 0);
                if (v50 == 0) {
                    v73 = v71;
                } else {
                    v74 = v51;
                    v75 = v67;
                    while (*(uint32_u *)v74 != (uint32_t)v70) {
                        if (__builtin_expect(!!(v75 == 8), 1)) {
                            v73 = v71;
                            goto L_b87;
                        }
                        v74 = v74 + 8;
                        v75 = v75 - 8;
                    }
                    v76 = (uint64_t)v74 - (uint64_t)v51;
                    if ((~v76 & 0x7fffffff8) == 0) {
                        v73 = v71;
                    } else {
                        *(float_u *)(a1->f0x0_64 + (((v76 >> 3) & 0xffffffff) << 2)) = (float)as_f64((uint64_t)v72);
                        v73 = v68->f0x4_32;
                    }
                }
            L_b87:
                if (v73 < 8192) break;
                v68 = v69 + ((uint64_t)(v73 >> 13) << 2);
            }
        }
    }
L_b76:
    sub_1401086f0(v1);
    if (((v13 ^ 1) | (v15 == NULL)) == 0) {
        sub_144d9c130(v15); return;
    }
    return;
}

int8_t sub_142597bf0(struct s_142597bf0_0 *a1)
{
    struct s_142597bf0_32 *v1;
    int32_t v2, v7;
    struct s_142597bf0_33 *v3;
    struct s_1425975e0_2 *v4;
    uint32_t v5, v8;
    uint64_t v6;

    v1 = (struct s_142597bf0_32 *)a1->f0x20_64;
    v2 = a1->f0x30_32;
    v3 = (struct s_142597bf0_33 *)a1->f0x38_64;
    v4 = (struct s_1425975e0_2 *)a1->f0x28_64;
    v5 = v2;
    while ((int32_t)v5 < v1->f0x8_16) {
        v6 = v1->f0x0_64 + ((uint64_t)v5 << 4);
        sub_142597540(*(uint64_u *)v6, *(uint64_u *)(v6 + 8), v4);
        v7 = v5 + 10;
        v5 = v7;
    }
    v8 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v8 == 0x80000001) {
        SetEvent(v3->f0x8_64);
    }
    return 1;
}

uint64_t sub_142597c60(void *a1, void *a2, uint128_t a3)
{
    return sub_1453bb5b0(a1, a1, a2, a3);
}

void sub_142597c70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v27;
    uint64_t v3, v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v48, v49, v51,
        v52, v53, v54, v56, v57, v58, v59, v60, v62, v63, v64, v65;
    v256_t v28, v29, v30, v37, v44, v47, v50, v55;
    void *v61;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = 0;
    v5 = 0xfffffffc;
    do {
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v6,   &v7);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v8,   &v9);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v10,   &v11);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v12,   &v13);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v14,   &v15);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v16,   &v17);
        v18 = v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0);
        __unknown("unlifted vcvtph2ps mem=read",   a2,   v4,   &v19,   &v20);
        __unknown("unlifted vcvtph2ps mem=read",   a3,   v4,   &v21,   &v22);
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v23,   &v24);
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v25,   &v26);
        v27 = v5 + 4;
        v28 = v_fsub32x8(concat256_128(v12, v13), concat256_128(v6, v7));
        v29 = v_fsub32x8(concat256_128(v10, v11), concat256_128(v8, v9));
        v30 = v_fsub32x8(concat256_128(v16, v17), concat256_128(v14, v15));
        v31 = v_fmuladd32x4(trunc128_256(v28), v18, v7);
        v32 = v_fmuladd32x4(v18, trunc128_256(v29), v9);
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v33,   &v34);
        v35 = v_fmuladd32x4(v18, extract128_256(v29, 128), v8);
        v36 = v_fmuladd32x4(v18, trunc128_256(v30), v15);
        v37 = v_fsub32x8(concat256_128(v21, v22), concat256_128(v19, v20));
        v38 = v_fmuladd32x4(v18, extract128_256(v30, 128), v14);
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v39,   &v40);
        v41 = v_fmuladd32x4(v18, extract128_256(v28, 128), v6);
        v42 = v_fmuladd32x4(v18, trunc128_256(v37), v20);
        v43 = v_fmuladd32x4(v18, extract128_256(v37, 128), v19);
        v44 = v_fsub32x8(concat256_128(v39, v40), concat256_128(v23, v24));
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v45,   &v46);
        v47 = v_fsub32x8(concat256_128(v45, v46), concat256_128(v25, v26));
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v48,   &v49);
        v50 = v_fsub32x8(concat256_128(v48, v49), concat256_128(v33, v34));
        __unknown("unlifted vcvtph2ps mem=read",   a4,   v4,   &v51,   &v52);
        __unknown("unlifted vcvtph2ps mem=read",   v3,   v4,   &v53,   &v54);
        v55 = v_fsub32x8(concat256_128(v53, v54), concat256_128(v51, v52));
        v56 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
        v57 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v44), v24), v31), v31);
        v58 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v47), v26), v32), v32);
        v59 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v47, 128), v25), v35), v35);
        v60 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v50), v34), v36), v36);
        v61 = a1 + (v4 << 1);
        *(uint128_t *)v61 = v_fadd32x4(v57, v57);
        v62 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v50, 128), v33), v38), v38);
        v63 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v44, 128), v23), v41), v41);
        v64 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, trunc128_256(v55), v52), v42), v42);
        v65 = v_fmuladd32x4(v56, v_fsub32x4(v_fmuladd32x4(v18, extract128_256(v55, 128), v51), v43), v43);
        *(uint128_t *)(v61 + 16) = v_fadd32x4(v63, v63);
        *(uint128_t *)(v61 + 32) = v_fadd32x4(v58, v58);
        *(uint128_t *)(v61 + 48) = v_fadd32x4(v59, v59);
        *(uint128_t *)(v61 + 64) = v_fadd32x4(v60, v60);
        *(uint128_t *)(v61 + 80) = v_fadd32x4(v62, v62);
        *(uint128_t *)(v61 + 96) = v_fadd32x4(v64, v64);
        *(uint128_t *)(v61 + 112) = v_fadd32x4(v65, v65);
        v4 = v4 + 64;
        v5 = v27;
    } while (v5 < 169);
    return;
}

void sub_142597f70(void)
{
    uint64_t v1, v4;
    uint16_t v2, v5;
    void *v3;
    struct s_1404952e0_0 *v6;
    struct s_14591efb0_0 *v7;
    struct s_14591efb0_0 *v8;

    v1 = *(uint64_u *)&g_14ab46948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    v2 = *(uint16_u *)&g_14ab46938;
    v3 = *(ptr_u *)&g_14ab46930;
    if (v2 != 0) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(v3 + (v4 << 3));
            if (v6 != NULL) {
                sub_1404952e0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
                v5 = *(uint16_u *)&g_14ab46938;
                v3 = *(ptr_u *)&g_14ab46930;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    v7 = *(ptr_u *)&g_149aae3e0;
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    *(uint32_u *)&g_14ab46928 = 0;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_14591efb0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = *(ptr_u *)&g_14764b3e8;
    *(uint64_u *)&g_149aae3e0 = 0;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14591efb0(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    *(uint64_u *)&g_14764b3e8 = 0;
    return;
}

void sub_142598080(void)
{
    uint64_t v1, v2, v3, v4, v5, v8, v12, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    uint16_t v6, v10, v14;
    struct s_142598080_32 *v7, *v9;
    struct s_142598080_33 *v11, *v13;
    void *v15, *v18;
    uint64_t local_48;

    if (*(uint16_u *)&g_14ab47f4a != 0) {
        v1 = *(uint64_u *)&g_14ab47f40;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14ab47ed2 != 0) {
        v2 = *(uint64_u *)&g_14ab47ec8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14ab47ec2 != 0) {
        v3 = *(uint64_u *)&g_14ab47eb8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14ab47daa != 0) {
        v4 = *(uint64_u *)&g_14ab47da0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    *(uint32_u *)&g_14ab4697c = 0;
    v5 = *(uint64_u *)&g_14ab46980;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14ab46978 = 0;
    *(uint64_u *)&g_14ab46980 = 0;
    v6 = *(uint16_u *)&g_14ab46972;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14ab46968;
        v8 = (uint64_t)v6 * 112 + (uint64_t)v7;
        v9 = v7;
        do {
            v10 = v9->f0x6a_16;
            if (v10 != 0) {
                v11 = (struct s_142598080_33 *)v9->f0x60_64;
                local_48 = (uint64_t)v7;
                v12 = ((uint32_t)v10 << 4) + (uint64_t)v11;
                v13 = v11;
                for (;;) {
                    v14 = v13->f0xa_16;
                    if (v14 != 0) {
                        v15 = (void *)v13->f0x0_64;
                        v16 = (uint32_t)v14 << 4;
                        v17 = 0;
                        do {
                            v18 = v15 + v17;
                            if (*(uint16_u *)(v18 + 10) == 0) goto continue_b27;
                            v19 = *(uint64_u *)v18;
                            if (v19 != 0) {
                                sub_144d9c130(v19);
                            }
                        continue_b27:
                            v17 = v17 + 16;
                        } while (v16 != v17);
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            sub_144d9c130(v15);
                        }
                    }
                    v13 = (void *)v13 + 16;
                    if ((uint64_t)v13 == v12) break;
                }
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
            }
            if (v9->f0x5a_16 != 0) {
                v20 = v9->f0x50_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            if (v9->f0x4a_16 == 0) goto continue_b19;
            v21 = v9->f0x40_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        continue_b19:
            v9 = (void *)v9 + 112;
        } while ((uint64_t)v9 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14ab46962 != 0) {
        v22 = *(uint64_u *)&g_14ab46958;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (*(uint16_u *)&g_14ab46952 != 0) {
        v23 = *(uint64_u *)&g_14ab46948;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    if (*(uint16_u *)&g_14ab4693a != 0) {
        v24 = *(uint64_u *)&g_14ab46930;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    if (*(uint16_u *)&g_14ab468fa != 0) {
        v25 = *(uint64_u *)&g_14ab468f0;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    if (*(uint16_u *)&g_14ab468ea != 0) {
        v26 = *(uint64_u *)&g_14ab468e0;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    }
    if (*(uint16_u *)&g_14ab468da != 0) {
        v27 = *(uint64_u *)&g_14ab468d0;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (*(uint16_u *)&g_14ab468ca != 0) {
        v28 = *(uint64_u *)&g_14ab468c0;
        if (v28 != 0) {
            sub_144d9c130(v28); return;
        }
    }
    return;
}

void sub_142598330(void)
{
    uint64_t v1, v4, v9, v10, v12;
    uint16_t v2, v5;
    void *v3, *v7, *v8, *v11;
    struct s_1404952e0_0 *v6;

    v1 = *(uint64_u *)&g_14ab46948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    v2 = *(uint16_u *)&g_14ab46938;
    v3 = *(ptr_u *)&g_14ab46930;
    if (v2 != 0) {
        v4 = 0;
        v5 = v2;
        do {
            v6 = *(ptr_u *)(v3 + (v4 << 3));
            if (v6 != NULL) {
                sub_1404952e0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
                v5 = *(uint16_u *)&g_14ab46938;
                v3 = *(ptr_u *)&g_14ab46930;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    v7 = *(ptr_u *)&g_14ab46988;
    if (v7 != NULL) {
        v8 = v7 - 32;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            v10 = v9 * 0x11e40;
            do {
                v11 = v7 + v10;
                if (*(uint16_u *)((uint64_t)v11 + 0xfffffffffffee1ca) == 0) goto continue_b15;
                v12 = *(uint64_u *)((uint64_t)v11 + 0xfffffffffffee1c0);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b15:
                v10 = v10 + 0xfffffffffffee1c0;
            } while (v10 != 0);
        }
        sub_140108890(v8);
        *(uint64_u *)&g_14ab46988 = 0;
    }
    sub_1425974b0();
    sub_142598440();
    sub_142598450(); return;
}

void sub_142598440(void)
{
    *(uint32_u *)&g_14ab47d90 = 0;
    return;
}

void sub_142598450(void)
{
    struct s_142598450_33 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v14, v18, v20, v21, v22, v24, v26, v27, v28, v30, v32,
        v35;
    void *v5, *v7, *v23, *v25, *v38, *v53, *v56;
    uint64_t v11, v13, v15, v17, v29, v31, v33, v36, v39, v42, v43, v46, v50, v54, v55, v57, v58, v59,
        v60, v61;
    bool v16, v34;
    struct s_142598450_38 *v19;
    uint16_t v37, v40, v44, v48, v52;
    struct s_1404952e0_0 *v41;
    struct s_142598450_42 *v45, *v47;
    struct s_142598450_43 *v49, *v51;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149aae3e0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            VCALL(v7, 5)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v14 = v10 & 0x7f000000;
            v13 = v10 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, ((v11 & 0xffffffff00000000) + 0x100000000) | v13);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (__builtin_expect(!!(v3 != 1), 0)) {
                v3 = v4;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5200;
    v18 = *(uint32_u *)v17;
    if (v1->f0x18_64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)v17 = 0xffffffff;
    }
    sub_14591efb0(v1);
    sub_141895e90(v1, v1->f0xc_32, 160);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)&g_14764b3e8;
    *(uint32_u *)v17 = v18;
    local_48 = v17;
    v20 = v19->f0xc_32;
    if (v20 != 0) {
        v21 = v20;
        for (;;) {
            v22 = v21 - 1;
            v23 = (void *)v19->f0x0_64;
            v24 = v22 & 0xffffff;
            if (((v23 == NULL) | ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v24 << 2)) & v19->f0x30_32) != 0)) != 0) goto continue_b23;
            v25 = v23 + v24 * v19->f0x8_32;
            VCALL(v25, 5)(v25, 0);
            v26 = ((uint64_t)v25 - v19->f0x0_64) / v19->f0x8_32;
            v27 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v26 << 2)) & 0x7f000000) | v26) + 0x1000000;
            v28 = (v27 & 0x7f000000) != 0 ? v27 : (v26 & 0xffffff) | 0x1000000;
            v29 = v19->f0x20_64;
            v30 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v31 = v28 & 0xffffff;
            v32 = v28 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0xffffff) | v32;
                v33 = atomic_cas64((uint64_t)&v19->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                v34 = v29 == v33;
                if (v29 != v33) {
                    v29 = v34 ? v29 : v33;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v25);
            }
        continue_b23:
            if (__builtin_expect(!!(v21 != 1), 0)) {
                v21 = v22;
            } else {
                break;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = *(uint32_u *)v17;
    if (v19->f0x18_64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)v17 = 0xffffffff;
    }
    sub_14591efb0(v19);
    sub_141895e90(v19, v19->f0xc_32, 48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)v17 = v35;
    *(uint32_u *)&g_14ab47eb0 = 0;
    sub_145c0ef10();
    *(uint8_t *)&g_14ab47f59 = 1;
    v36 = *(uint64_u *)&g_14ab46948;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint64_u *)&g_14ab46948 = 0;
    *(uint32_u *)&g_14ab46950 = 0;
    *(uint8_t *)&g_14ab46940 = 1;
    v37 = *(uint16_u *)&g_14ab46938;
    v38 = *(ptr_u *)&g_14ab46930;
    if (v37 != 0) {
        v39 = 0;
        v40 = v37;
        do {
            v41 = *(ptr_u *)(v38 + (v39 << 3));
            if (v41 != NULL) {
                sub_1404952e0(v41);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 96);
                v40 = *(uint16_u *)&g_14ab46938;
                v38 = *(ptr_u *)&g_14ab46930;
            }
            v39 = v39 + 1;
        } while (v39 < v40);
    }
    if (v38 != NULL) {
        sub_144d9c130(v38);
    }
    *(uint64_u *)&g_14ab46930 = 0;
    *(uint32_u *)&g_14ab46938 = 0;
    v42 = *(uint64_u *)&g_14ab468c0;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint64_u *)&g_14ab468c0 = 0;
    *(uint32_u *)&g_14ab468c8 = 0;
    v43 = *(uint64_u *)&g_14ab468d0;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    *(uint64_u *)&g_14ab468d0 = 0;
    *(uint32_u *)&g_14ab468d8 = 0;
    v44 = *(uint16_u *)&g_14ab46972;
    v45 = *(ptr_u *)&g_14ab46968;
    if (v44 != 0) {
        v46 = (uint64_t)v44 * 112 + (uint64_t)v45;
        v47 = v45;
        do {
            v48 = v47->f0x6a_16;
            if (v48 != 0) {
                v49 = (struct s_142598450_43 *)v47->f0x60_64;
                local_48 = (uint64_t)v45;
                v50 = ((uint32_t)v48 << 4) + (uint64_t)v49;
                v51 = v49;
                for (;;) {
                    v52 = v51->f0xa_16;
                    if (v52 != 0) {
                        v53 = (void *)v51->f0x0_64;
                        v54 = (uint32_t)v52 << 4;
                        v55 = 0;
                        do {
                            v56 = v53 + v55;
                            if (*(uint16_u *)(v56 + 10) == 0) goto continue_b58;
                            v57 = *(uint64_u *)v56;
                            if (v57 != 0) {
                                sub_144d9c130(v57);
                            }
                        continue_b58:
                            v55 = v55 + 16;
                        } while (v54 != v55);
                        if (__builtin_expect(!!(v53 != NULL), 0)) {
                            sub_144d9c130(v53);
                        }
                    }
                    v51 = (void *)v51 + 16;
                    if ((uint64_t)v51 == v50) break;
                }
                if (v49 != NULL) {
                    sub_144d9c130(v49);
                }
            }
            if (v47->f0x5a_16 != 0) {
                v58 = v47->f0x50_64;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
            }
            if (v47->f0x4a_16 == 0) goto continue_b50;
            v59 = v47->f0x40_64;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
        continue_b50:
            v47 = (void *)v47 + 112;
        } while ((uint64_t)v47 != v46);
    }
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    *(uint64_u *)&g_14ab46968 = 0;
    *(uint32_u *)&g_14ab46970 = 0;
    v60 = *(uint64_u *)&g_14ab468e0;
    if (v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint64_u *)&g_14ab468e0 = 0;
    *(uint32_u *)&g_14ab468e8 = 0;
    v61 = *(uint64_u *)&g_14ab468f0;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint64_u *)&g_14ab468f0 = 0;
    *(uint32_u *)&g_14ab468f8 = 0;
    return;
}

void *sub_142598a00(uint32_t a1)
{
    return (void *)((uint64_t)(a1 < 64 ? a1 : 0) * 0x11e40 + *(uint64_u *)&g_14ab46988);
}

void sub_142598a20(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14ab47da0;
    v2 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14ab47daa = a1;
    *(ptr_u *)&g_14ab47da0 = v2;
    return;
}

void sub_142598a80(void *a1)
{
    struct s_142598a80_32 *v1;
    void *v2, *v3, *v10, *v17, *v18, *v25, *v26, *v31;
    uint64_t v4, v7, v9, v19, v21, v22, v27, v28, v29, v30, v38, v40;
    uint16_t v5, v15, v16, v23, v36, v42;
    struct s_142598a80_34 *v6, *v8;
    uint32_t v11, v13, v32, v33;
    struct s_142598a80_35 *v12;
    int32_t v14, v20, v34, v35, v37, v39, v41;
    bool v24;
    struct s_140a03670_0 *v43;

    v1 = (struct s_142598a80_32 *)sub_141d700e0(*(uint64_u *)&g_14abcd240, a1, "xml");
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = NULL;
    for (;;) {
        v3 = (void *)sub_14044fe00(v2, "modifier", v3);
        if (v3 == NULL) break;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(sub_14044fdf0(v3, "name") + 8),   &v4);
        v5 = *(uint16_u *)&g_14ab46950;
        if (v5 == 0) continue;
        v6 = *(ptr_u *)&g_14ab46948;
        v7 = v5;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= (uint32_t)v4 ? v9 : ~v9 + v7;
            v8 = (struct s_142598a80_34 *)(v11 < (uint32_t)v4 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v8->f0x0_32 != (uint32_t)v4) continue;
        v12 = (struct s_142598a80_35 *)v8->f0x8_64;
        if (v12 == NULL) continue;
        if ((int32_t)v12->f0x4_32 >= 1) {
            v13 = 0;
            do {
                sub_142598d90(v12, v13);
                v14 = v13 + 1;
                v13 = v14;
            } while ((int32_t)v13 < (int32_t)v12->f0x4_32);
            v8 = (struct s_142598a80_34 *)__clobbered_rcx;
        }
        v15 = *(uint16_u *)&g_14ab46938;
        v16 = 0xffff;
        if (v15 != 0) {
            v17 = *(ptr_u *)&g_14ab46930;
            v18 = v17;
            v19 = (uint64_t)v15 << 3;
            while (*(uint64_u *)v18 != (uint64_t)v12) {
                if (v19 == 8) goto L_b18;
                v18 = v18 + 8;
                v19 = v19 - 8;
            }
            v16 = ((uint32_t)(uint64_t)v18 - (uint32_t)(uint64_t)v17) >> 3;
        }
    L_b18:
        v20 = (uint32_t)v15 - 1;
        if (v20 > v16) {
            v21 = v16;
            do {
                v22 = *(uint64_u *)&g_14ab46930 + (v21 << 3);
                *(uint64_u *)v22 = *(uint64_u *)(v22 + 8);
                v21 = v21 + 1;
            } while (v21 < (uint32_t)v20);
        }
        *(uint16_u *)&g_14ab46938 = v20;
        sub_1404952e0(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 96);
        v24 = *(uint8_t *)&g_14ab46940 == 0;
        v23 = *(uint16_u *)&g_14ab46950;
        if (__builtin_expect(!!(v24), 0)) {
            if (v23 == 0) goto L_b40;
            v25 = *(ptr_u *)&g_14ab46948;
            v26 = v25;
            v27 = 0;
            while (*(uint32_u *)v26 != (uint32_t)v4) {
                v27 = v27 + 1;
                if (v23 == v27) goto L_b40;
                v26 = v26 + 16;
            }
        } else {
            if (v23 == 0) goto L_b40;
            v25 = *(ptr_u *)&g_14ab46948;
            v28 = v23;
            v29 = (uint64_t)v25;
            do {
                v30 = v28 >> 1;
                v31 = (void *)(v29 + (v30 << 4));
                v32 = *(uint32_u *)v31;
                v28 = v32 >= (uint32_t)v4 ? v30 : ~v30 + v28;
                v29 = v32 < (uint32_t)v4 ? (uint64_t)v31 + 16 : v29;
            } while ((int64_t)v28 > 0);
            if (v29 == ((uint32_t)v23 << 4) + (uint64_t)v25 || *(uint32_u *)v29 != (uint32_t)v4) goto L_b40;
            v27 = (v29 - (uint64_t)v25) >> 4;
        }
        if ((int32_t)v27 >= 0) {
            if (v24) {
                v33 = (uint32_t)v23 - 1;
                *(uint16_u *)&g_14ab46950 = v33;
                *(uint128_u *)(v25 + (((uint32_t)v27 & 0xffff) << 4)) = *(uint128_u *)(v25 + ((v33 & 0xffff) << 4));
            } else {
                v34 = (uint16_t)v27;
                v35 = (uint32_t)v23 - 1;
                if (v35 <= v34) {
                    v36 = v35;
                } else {
                    v37 = (uint16_t)v27;
                    v38 = (uint64_t)(uint32_t)(v34 << 4) + 16;
                    do {
                        v39 = v37 + 1;
                        v40 = *(uint64_u *)&g_14ab46948 + v38;
                        *(uint128_u *)(v40 - 16) = *(uint128_u *)v40;
                        v41 = (uint32_t)*(uint16_u *)&g_14ab46950 - 1;
                        v37 = v39;
                        v38 = v38 + 16;
                    } while (v41 > v37);
                    v36 = v41;
                }
                *(uint16_u *)&g_14ab46950 = v36;
            }
        }
    L_b40:
        if (*(uint8_t *)&g_14ab46940 != 0) continue;
        v42 = *(uint16_u *)&g_14ab46950;
        if (v42 != 0) {
            v43 = *(ptr_u *)&g_14ab46948;
            sub_140a03670(v43, (void *)v43 + ((uint32_t)v42 << 4), v42);
        }
        *(uint8_t *)&g_14ab46940 = 1;
    }
    sub_140115780(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40); return;
}

void sub_142598d90(struct s_142598d90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v4;

    if ((int32_t)a2 >= 0) {
        v1 = a1->f0x4_32;
        if (v1 > a2) {
            v2 = (void *)a1->f0x8_64;
            v3 = v2 + (uint64_t)a2 * 12;
            v4 = v3 + 12;
            memmove(v3, v4, v2 + (uint64_t)v1 * 12 - (uint64_t)v4);
            a1->f0x4_32 = a1->f0x4_32 - 1;
        }
    }
    sub_1452aaab0(a1); return;
}

void sub_142598de0(void *a1)
{
    uint128_t xmm12;
    struct s_142598de0_32 *v1;
    uint32_t v2, v3, v7, v8, v10, v13, v14, v18, v31, v32, v33, v35, v36, v40, v44, v53, v106, v111, v113,
        v114, v118, v121, v128, v129, v134, v135, v136, v141, v143, v145, v146, v147, v148, v151, v153,
        v154, v157, v162, v165, v167, v170, v176, v177, v180, v186, v187, v188, v200, v204, v209, v212,
        v213, v214, v221, v229, v232, v233, v234, v237, v238, v239, v240, v241, v243, v244, v245, v249,
        v261, v263, v269, v273, v274, v275, v276, v277, v281, v282, v283, v339, v340, v341, v342, v343,
        v344, v369, v387, v388, v427, v429, v439, v444, v445, v446, v448, v451, v455, v460, v461, v463,
        v470, v476, v489, v493, v495, v500, v503, v506, v512, v517, v537, v564, v565, v566, v568, v569,
        v570, v571, v572, v573, v574;
    void *v4, *v5, *v6, *v12, *v15, *v16, *v17, *v19, *v23, *v26, *v30, *v37, *v38, *v39, *v43, *v48,
        *v51, *v54, *v56, *v57, *v61, *v62, *v66, *v67, *v68, *v69, *v76, *v77, *v81, *v82, *v86, *v87,
        *v88, *v89, *v97, *v100, *v102, *v103, *v105, *v108, *v110, *v112, *v115, *v116, *v117, *v122,
        *v124, *v127, *v131, *v132, *v133, *v138, *v139, *v140, *v149, *v158, *v159, *v160, *v163, *v164,
        *v166, *v169, *v173, *v175, *v185, *v189, *v190, *v192, *v207, *v210, *v215, *v222, *v223, *v246,
        *v247, *v248, *v253, *v254, *v266, *v267, *v268, *v284, *v286, *v287, *v291, *v294, *v310, *v312,
        *v315, *v317, *v319, *v320, *v322, *v323, *v324, *v325, *v326, *v327, *v328, *v330, *v334, *v346,
        *v347, *v358, *v359, *v371, *v376, *v377, *v378, *v385, *v391, *v393, *v394, *v398, *v403, *v404,
        *v405, *v410, *v418, *v419, *v420, *v424, *v425, *v426, *v428, *v430, *v431, *v435, *v442, *v450,
        *v454, *v459, *v466, *v467, *v471, *v472, *v477, *v478, *v480, *v491, *v499, *v501, *v505, *v507,
        *v508, *v513, *v521, *v522, *v524, *v525, *v531, *v534, *v538, *v539, *v540, *v543, *v544, *v545,
        *v562;
    uint64_t v9, v20, v21, v24, v25, v27, v28, v29, v41, v46, v47, v49, v52, v55, v59, v60, v65, v71,
        v72, v79, v80, v85, v91, v92, v101, v109, v119, v123, v125, v126, v130, v152, v174, v181, v182,
        v184, v191, v194, v197, v202, v203, v208, v211, v224, v225, v250, v255, v256, v257, v258, v262,
        v265, v270, v272, v278, v279, v280, v285, v288, v293, v295, v296, v313, v314, v316, v318, v329,
        v332, v333, v336, v337, v372, v373, v374, v375, v379, v381, v383, v384, v392, v399, v400, v401,
        v402, v407, v409, v412, v414, v415, v416, v421, v422, v432, v433, v437, v441, v456, v458, v468,
        v469, v473, v475, v479, v481, v483, v484, v486, v490, v496, v498, v502, v504, v509, v511, v514,
        v518, v519, v520, v523, v526, v532, v535, v549, v550, v551, v553, v554, v555, v557, v558, v559,
        v561, v567;
    uint128_t v11, v58, v63, v70, v74, v78, v83, v90, v94, v142, v156, v161, v168, v196, v198, v199, v216,
        v217, v218, v219, v226, v227, v259, v260, v298, v303, v304, v305, v306, v351, v352, v353, v354,
        v363, v364, v365, v366, v482, v527, v530, v533, v536, v546, v547;
    uint16_t v22, v45, v50, v99, v104, v107, v120, v171, v172, v178, v201, v206, v251, v264, v289, v299,
        v309, v311, v331, v335, v345, v357, v370, v382, v386, v395, v397, v408, v411, v417, v423, v440,
        v452, v465, v474, v487, v497, v515, v516, v548, v552, v556, v560;
    struct s_140495340_0 *v34;
    struct s_142598de0_35 *v42;
    v256_t v64, v73, v75, v84, v93, v95, v300, v301, v302, v307, v308, v321, v348, v349, v350, v355, v356,
        v360, v361, v362, v367, v368;
    struct s_142598de0_36 *v96;
    uint8_t v98;
    float v137, v155;
    struct s_142598de0_39 *v144;
    struct s_142598de0_40 *v150;
    struct s_142598de0_43 *v179, *v183;
    struct s_142598de0_44 *v193, *v195;
    struct s_142598de0_69 *v205;
    struct s_142598de0_42 *v220;
    uint32_t v228, v390, v396, v434, v447, v449, v510;
    bool v230;
    struct s_1452aa990_0 *v231;
    struct s_142598de0_41 *v235, *v236;
    struct s_142598de0_45 *v242, *v252;
    struct s_142598de0_46 *v271;
    struct s_142598de0_47 *v290, *v292, *v297;
    struct s_142598de0_50 *v338;
    struct s_142598de0_51 *v380;
    int64_t v389, v413;
    struct s_142598de0_52 *v406;
    struct s_142598de0_56 *v436, *v438;
    struct s_142598de0_48 *v443;
    struct s_142598de0_61 *v453, *v457;
    struct s_142598de0_62 *v462;
    struct s_142598de0_63 *v464;
    struct s_142598de0_65 *v485;
    struct s_142598de0_66 *v488, *v492, *v494, *v563;
    struct s_142598de0_58 *v528, *v529;
    struct s_142598de0_59 *v541;
    struct s_1452aa990_0 *v542;
    uint64_t local_1e8;
    uint8_t local_1d9;
    uint64_t local_1d8;
    uint8_t local_1c9;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[40];
    uint8_t local_180[136];
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint8_t local_d8[16];

    v1 = (struct s_142598de0_32 *)sub_1419f7c90(sub_140048c90(sub_140643cd0(), a1, "xml", 1), 0, 0, 1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    *(ptr_u *)&local_1a8[24] = v1;
    v2 = v1->f0x4_32;
    v3 = (v2 >> 5) & 0x3f;
    if (v3 == 0) {
        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
    }
    v4 = *(ptr_u *)&local_1a8[24];
    v5 = v4 + ((uint64_t)(v2 & 0x1f) << 2) + 8;
    v6 = v5 + ((uint64_t)v3 << 2);
    *(ptr_u *)&local_180[120] = v4 + 8;
    while (*(uint32_u *)v5 != 0x68c27e33) {
        v5 = v5 + 4;
        do {
            v7 = *(uint32_u *)v5;
            v5 = v5 + 4;
        } while ((~((0x1010100 - v7) | v7) & 0x80808080) == 0);
        if (__builtin_expect(!!(v5 == v6), 0)) {
            sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
        }
    }
    local_1c9 = (uint8_t)sub_1409d3e70(0x1dd3a337, 0);
    v8 = *(uint32_u *)(*(uint64_u *)&local_1a8[24] + 4);
    if (__builtin_expect(!!(!((v8 >> 12) & 1)), 1)) {
        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
    }
    v9 = *(uint64_u *)&local_180[120] + ((uint64_t)(v8 & 0x1f) << 2) + ((uint64_t)((v8 >> 5) & 0x3f) << 2);
    for (;;) {
        if (*(uint32_u *)v9 == 0x65484f47) break;
        v10 = *(uint32_u *)(v9 + 4);
        if (v10 <= 8191) {
            sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
        }
        v9 = v9 + ((uint64_t)(v10 >> 13) << 2) + 8;
    }
    v11 = v_eq32x4(xmm12, xmm12);
    for (;;) {
    continue_b15:
        v12 = (void *)(v9 + 4);
        v13 = *(uint32_u *)v12;
        v14 = (v13 >> 5) & 0x3f;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v15 = NULL;
        } else {
            v16 = (void *)(v9 + ((uint64_t)(v13 & 0x1f) << 2) + 8);
            v17 = v16 + ((uint64_t)v14 << 2);
            for (;;) {
                v15 = v16 + 4;
                if (*(uint32_u *)v16 == 0xe6e17f14) break;
                v16 = v15;
                do {
                    v18 = *(uint32_u *)v16;
                    v16 = v16 + 4;
                } while ((~((0x1010100 - v18) | v18) & 0x80808080) == 0);
                if (v16 == v17) {
                    v15 = NULL;
                    break;
                }
            }
        }
        v19 = (void *)(v9 + 8);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v15,   &v20);
        if (__builtin_expect(!!((uint32_t)v20 != 0x867a9224), 1)) {
            v21 = (uint32_t)v20;
            if (local_1c9 != 0 || ((uint32_t)v20 != 0x7e2466b4 && (uint32_t)v20 != 0x785452b5)) {
                v22 = *(uint16_u *)&g_14ab46950;
                if (__builtin_expect(!!(*(uint8_t *)&g_14ab46940 == 0), 0)) {
                    if (v22 == 0) goto L_b50;
                    v23 = *(ptr_u *)&g_14ab46948;
                    v24 = (uint32_t)v22 << 4;
                    v25 = 0;
                    while (*(uint32_u *)(v23 + v25) != (uint32_t)v20) {
                        v25 = v25 + 16;
                        if (v24 == v25) goto L_b50;
                    }
                } else {
                    if (v22 == 0) goto L_b50;
                    v26 = *(ptr_u *)&g_14ab46948;
                    v27 = v22;
                    v28 = (uint64_t)v26;
                    do {
                        v29 = v27 >> 1;
                        v30 = (void *)(v28 + (v29 << 4));
                        v31 = *(uint32_u *)v30;
                        v27 = v31 >= (uint32_t)v20 ? v29 : ~v29 + v27;
                        v28 = v31 < (uint32_t)v20 ? (uint64_t)v30 + 16 : v28;
                    } while ((int64_t)v27 > 0);
                    if (v28 == (uint64_t)v26 + ((uint32_t)v22 << 4) || *(uint32_u *)v28 != (uint32_t)v20) goto L_b50;
                }
                v32 = *(uint32_u *)v12;
                if (v32 < 8192) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = (uint64_t)v19 + ((uint64_t)(v32 >> 13) << 2);
                for (;;) {
                    if (*(uint32_u *)v9 == 0x65484f47) goto continue_b15;
                    v33 = *(uint32_u *)(v9 + 4);
                    if (__builtin_expect(!!(v33 <= 8191), 0)) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v33 >> 13) << 2) + 8;
                }
            L_b50:
                v34 = (struct s_140495340_0 *)sub_144f97130(96);
                if (v34 != NULL) {
                    sub_140495340(v34);
                }
                v35 = *(uint32_u *)v12;
                *(ptr_u *)&local_1a8[16] = v34;
                v36 = (v35 >> 5) & 0x3f;
                if (v36 != 0) {
                    v37 = v19 + ((uint64_t)(v35 & 0x1f) << 2);
                    v38 = v37 + ((uint64_t)v36 << 2);
                    for (;;) {
                        v39 = v37 + 4;
                        if (*(uint32_u *)v37 == 0x9ea82653) break;
                        v37 = v39;
                        do {
                            v40 = *(uint32_u *)v37;
                            v37 = v37 + 4;
                        } while ((~((0x1010100 - v40) | v40) & 0x80808080) == 0);
                        if (v37 == v38) goto L_b59;
                    }
                    v41 = atoi(v39);
                    *(uint32_u *)(*(uint64_u *)&local_1a8[16] + 72) = v41;
                }
            L_b59:
                v42 = *(ptr_u *)&local_1a8[16];
                v43 = *(ptr_u *)&g_14ab46930;
                v44 = v42->f0x48_32;
                v42->f0x38_32 = v20;
                v45 = *(uint16_u *)&g_14ab46938;
                *(uint32_u *)&local_180[20] = v44 & 0x80;
                local_1d8 = v9;
                if (v45 != *(uint16_u *)&g_14ab4693a) {
                    v46 = v45;
                } else {
                    v47 = (uint64_t)v45 << 3;
                    v48 = (void *)sub_144d9c140(8, v47 + 128);
                    memcpy(v48, v43, v47);
                    if (v43 != NULL) {
                        sub_144d9c130(v43);
                    }
                    *(uint16_u *)&g_14ab4693a = v45 + 16;
                    *(ptr_u *)&g_14ab46930 = v48;
                    v46 = *(uint16_u *)&g_14ab46938;
                    v43 = v48;
                    v9 = local_1d8;
                }
                v49 = *(uint64_u *)&local_1a8[16];
                *(uint16_u *)&g_14ab46938 = v46 + 1;
                *(uint64_u *)(v43 + ((uint64_t)(uint16_t)v46 << 3)) = v49;
                *(uint8_t *)&g_14ab46940 = 0;
                v50 = *(uint16_u *)&g_14ab46950;
                v51 = *(ptr_u *)&g_14ab46948;
                if (v50 != *(uint16_u *)&g_14ab46952) {
                    v52 = v50;
                } else {
                    v53 = (uint32_t)v50 + 16;
                    v54 = (void *)sub_144d9c140(8, v53 << 4);
                    v55 = (uint32_t)v50 << 4;
                    memcpy(v54, v51, v55);
                    v56 = v54 + v55;
                    v57 = v56 + 16;
                    v58 = v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v57, 0, 2);
                    v59 = v_truncsats32to16x4(v_eq64x2(v58, 0));
                    v60 = v_truncsats32to16x4(v11 ^ (((uint128_t)v59 << 64) | v59));
                    if (((uint8_t)v60 & 1) != 0) {
                        *(uint32_u *)v56 = 0;
                    }
                    v61 = v56 + 32;
                    v62 = v56 + 48;
                    if (((uint8_t)(v60 >> 16) & 1) != 0) {
                        *(uint32_u *)v57 = 0;
                    }
                    v63 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v62, 0, 2), v58), *(v256_u *)&g_145f437e0));
                    v64 = concat256_128(v63, v63);
                    v65 = v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 128));
                    if (((uint8_t)v65 & 1) != 0) {
                        *(uint32_u *)v61 = 0;
                    }
                    if (((uint8_t)(v65 >> 16) & 1) != 0) {
                        *(uint32_u *)v62 = 0;
                    }
                    v66 = v56 + 96;
                    v67 = v56 + 112;
                    v68 = v56 + 64;
                    v69 = v56 + 80;
                    v70 = v_shuffle64x2((uint128_t)(uint64_t)v68, (uint128_t)(uint64_t)v69, 0, 2);
                    v71 = v_truncsats32to16x4(v_eq64x2(v70, 0));
                    v72 = v_truncsats32to16x4(v11 ^ (((uint128_t)v71 << 64) | v71));
                    if (((uint8_t)(v72 >> 32) & 1) != 0) {
                        *(uint32_u *)v68 = 0;
                    }
                    v9 = local_1d8;
                    if (((uint8_t)(v72 >> 48) & 1) != 0) {
                        *(uint32_u *)v69 = 0;
                    }
                    v73 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v66, (uint128_t)(uint64_t)v67, 0, 2), v70), *(v256_u *)&g_145f437e0);
                    v74 = v_truncsats32to16x8(v73);
                    v75 = concat256_128(v74, v74);
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v66 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v67 = 0;
                    }
                    v76 = v56 + 128;
                    v77 = v56 + 144;
                    v78 = v_shuffle64x2((uint128_t)(uint64_t)v76, (uint128_t)(uint64_t)v77, 0, 2);
                    v79 = v_truncsats32to16x4(v_eq64x2(v78, 0));
                    v80 = v_truncsats32to16x4(v11 ^ (((uint128_t)v79 << 64) | v79));
                    if (((uint8_t)v80 & 1) != 0) {
                        *(uint32_u *)v76 = 0;
                    }
                    v81 = v56 + 160;
                    v82 = v56 + 176;
                    if (((uint8_t)(v80 >> 16) & 1) != 0) {
                        *(uint32_u *)v77 = 0;
                    }
                    v83 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v81, (uint128_t)(uint64_t)v82, 0, 2), v78), *(v256_u *)&g_145f437e0));
                    v84 = concat256_128(v83, v83);
                    v85 = v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128));
                    if (((uint8_t)v85 & 1) != 0) {
                        *(uint32_u *)v81 = 0;
                    }
                    if (((uint8_t)(v85 >> 16) & 1) != 0) {
                        *(uint32_u *)v82 = 0;
                    }
                    v86 = v56 + 192;
                    v87 = v56 + 224;
                    v88 = v56 + 208;
                    v89 = v56 + 240;
                    v90 = v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)(uint64_t)v88, 0, 2);
                    v91 = v_truncsats32to16x4(v_eq64x2(v90, 0));
                    v92 = v_truncsats32to16x4(v11 ^ (((uint128_t)v91 << 64) | v91));
                    if (((uint8_t)(v92 >> 32) & 1) != 0) {
                        *(uint32_u *)v86 = 0;
                    }
                    if (((uint8_t)(v92 >> 48) & 1) != 0) {
                        *(uint32_u *)v88 = 0;
                    }
                    v93 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)(uint64_t)v89, 0, 2), v90), *(v256_u *)&g_145f437e0);
                    v94 = v_truncsats32to16x8(v93);
                    v95 = concat256_128(v94, v94);
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v87 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v11 ^ extract128_256(v_shuffle16x16(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v89 = 0;
                    }
                    if (v51 != NULL) {
                        sub_144d9c130(v51);
                    }
                    *(uint16_u *)&g_14ab46952 = v53;
                    *(ptr_u *)&g_14ab46948 = v54;
                    v52 = *(uint16_u *)&g_14ab46950;
                    v51 = v54;
                }
                v96 = *(ptr_u *)&local_1a8[16];
                *(uint16_u *)&g_14ab46950 = v52 + 1;
                v97 = v51 + ((uint32_t)(uint16_t)v52 << 4);
                *(uint32_u *)v97 = v20;
                *(ptr_u *)(v97 + 8) = v96;
                *(uint32_u *)&local_180[44] = (uint32_t)*(uint16_u *)&g_14ab46938 - 1;
                v98 = v96->f0x48_32;
                if ((v98 & 8) != 0) {
                    v99 = *(uint16_u *)&g_14ab468c8;
                    v100 = *(ptr_u *)&g_14ab468c0;
                    if (v99 != *(uint16_u *)&g_14ab468ca) {
                        v101 = v99;
                        v102 = (void *)&g_14ab468c8;
                    } else {
                        v103 = (void *)sub_144d9c140(4, ((uint64_t)v99 << 2) + 64);
                        if (__builtin_expect(!!(v99 != 0), 0)) {
                            memcpy(v103, v100, (uint32_t)v99 << 2);
                        }
                        if (__builtin_expect(!!(v100 != NULL), 0)) {
                            sub_144d9c130(v100);
                        }
                        *(uint16_u *)&g_14ab468ca = v99 + 16;
                        *(ptr_u *)&g_14ab468c0 = v103;
                        v101 = *(uint16_u *)&g_14ab468c8;
                        v102 = (void *)&g_14ab468c8;
                        v100 = v103;
                        v9 = local_1d8;
                    }
                } else {
                    if ((v98 & 0x20) == 0) goto L_b114;
                    v104 = *(uint16_u *)&g_14ab468d8;
                    v105 = *(ptr_u *)&g_14ab468d0;
                    if (__builtin_expect(!!(v104 != *(uint16_u *)&g_14ab468da), 1)) {
                        v101 = v104;
                        v102 = (void *)&g_14ab468d8;
                        v100 = v105;
                    } else {
                        v100 = (void *)sub_144d9c140(4, ((uint64_t)v104 << 2) + 64);
                        if (v104 != 0) {
                            memcpy(v100, v105, (uint32_t)v104 << 2);
                        }
                        if (v105 != NULL) {
                            sub_144d9c130(v105);
                        }
                        *(uint16_u *)&g_14ab468da = v104 + 16;
                        *(ptr_u *)&g_14ab468d0 = v100;
                        v101 = *(uint16_u *)&g_14ab468d8;
                        v102 = (void *)&g_14ab468d8;
                        v9 = local_1d8;
                    }
                }
                v106 = *(uint32_u *)&local_180[44];
                *(uint16_u *)v102 = v101 + 1;
                *(uint32_u *)(v100 + ((uint64_t)(uint16_t)v101 << 2)) = v106;
            L_b114:
                if (*(uint32_u *)&local_180[20] != 0) {
                    v107 = *(uint16_u *)&g_14ab468e8;
                    v108 = *(ptr_u *)&g_14ab468e0;
                    if (v107 != *(uint16_u *)&g_14ab468ea) {
                        v109 = v107;
                        v110 = v108;
                    } else {
                        v110 = (void *)sub_144d9c140(4, ((uint64_t)v107 << 2) + 64);
                        if (__builtin_expect(!!(v107 != 0), 0)) {
                            memcpy(v110, v108, (uint32_t)v107 << 2);
                        }
                        if (__builtin_expect(!!(v108 != NULL), 0)) {
                            sub_144d9c130(v108);
                        }
                        *(uint16_u *)&g_14ab468ea = v107 + 16;
                        *(ptr_u *)&g_14ab468e0 = v110;
                        v109 = *(uint16_u *)&g_14ab468e8;
                    }
                    v111 = *(uint32_u *)&local_180[44];
                    *(uint16_u *)&g_14ab468e8 = v109 + 1;
                    v9 = local_1d8;
                    *(uint32_u *)(v110 + ((uint64_t)(uint16_t)v109 << 2)) = v111;
                }
                v112 = (void *)(v9 + 4);
                v113 = *(uint32_u *)v112;
                v114 = (v113 >> 5) & 0x3f;
                if (v114 == 0) {
                    v115 = NULL;
                } else {
                    v116 = v19 + ((uint64_t)(v113 & 0x1f) << 2);
                    v117 = v116 + ((uint64_t)v114 << 2);
                    for (;;) {
                        v115 = v116 + 4;
                        if (*(uint32_u *)v116 == 0xfc5f660a) break;
                        v116 = v115;
                        do {
                            v118 = *(uint32_u *)v116;
                            v116 = v116 + 4;
                        } while ((~((0x1010100 - v118) | v118) & 0x80808080) == 0);
                        if (v116 == v117) {
                            v115 = NULL;
                            break;
                        }
                    }
                }
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v115,   &v119);
                v120 = *(uint16_u *)&g_14ab47ec0;
                if (v120 == 0) {
                    v121 = 0xffffffff;
                } else {
                    v122 = *(ptr_u *)&g_14ab47eb8;
                    v123 = (uint32_t)v120 << 2;
                    v124 = v122;
                    v125 = v123;
                    for (;;) {
                        if (*(uint32_u *)v124 == (uint32_t)v119) {
                            v126 = (uint64_t)v124 - (uint64_t)v122;
                            if ((uint32_t)(v126 >> 2) == -1) break;
                            v121 = v126 >> 2;
                            goto L_b138;
                        }
                        if (v125 == 4) break;
                        v124 = v124 + 4;
                        v125 = v125 - 4;
                    }
                    v127 = v122;
                    while (*(uint32_u *)v127 != 0x21698269) {
                        if (v123 == 4) {
                            v121 = 0xffffffff;
                            goto L_b138;
                        }
                        v127 = v127 + 4;
                        v123 = v123 - 4;
                    }
                    v121 = ((uint64_t)v127 - (uint64_t)v122) >> 2;
                }
            L_b138:
                v128 = *(uint32_u *)v112;
                v129 = (v128 >> 5) & 0x3f;
                if (v129 == 0) {
                    v130 = 0;
                } else {
                    v131 = v19 + ((uint64_t)(v128 & 0x1f) << 2);
                    v132 = v131 + ((uint64_t)v129 << 2);
                    for (;;) {
                        v133 = v131 + 4;
                        if (*(uint32_u *)v131 == 0x72daaf79) break;
                        v131 = v133;
                        do {
                            v134 = *(uint32_u *)v131;
                            v131 = v131 + 4;
                        } while ((~((0x1010100 - v134) | v134) & 0x80808080) == 0);
                        if (v131 == v132) {
                            v130 = 0;
                            goto L_b145;
                        }
                    }
                    v130 = atoi(v133);
                }
            L_b145:
                *(uint32_u *)(*(uint64_u *)&local_1a8[16] + 80) = v121 * 1000 + (uint32_t)v130;
                v135 = *(uint32_u *)v112;
                v136 = (v135 >> 5) & 0x3f;
                if (v136 == 0) {
                    v137 = 1.0f;
                } else {
                    v138 = v19 + ((uint64_t)(v135 & 0x1f) << 2);
                    v139 = v138 + ((uint64_t)v136 << 2);
                    for (;;) {
                        v140 = v138 + 4;
                        if (*(uint32_u *)v138 == 0x2db8d1aa) break;
                        v138 = v140;
                        do {
                            v141 = *(uint32_u *)v138;
                            v138 = v138 + 4;
                        } while ((~((0x1010100 - v141) | v141) & 0x80808080) == 0);
                        if (v138 == v139) {
                            v137 = 1.0f;
                            goto L_b152;
                        }
                    }
                    v142 = atof(v140);
                    v137 = (float)as_f64((uint64_t)v142);
                }
            L_b152:
                *(float_u *)(*(uint64_u *)&local_1a8[16] + 88) = v137;
                v143 = *(uint32_u *)v112;
                if (__builtin_expect(!!((v143 >> 12) & 1), 1)) {
                    v144 = v19 + ((uint64_t)(v143 & 0x1f) << 2) + ((uint64_t)((v143 >> 5) & 0x3f) << 2);
                    v145 = v144->f0x0_32;
                    if (v145 != 0x3c78574d) {
                        v146 = v145;
                        v147 = 0;
                    } else {
                        v148 = v144->f0x4_32;
                        v149 = (void *)v144 + 8;
                        if ((v148 >> 12) & 1) {
                            v150 = v149 + ((uint64_t)(v148 & 0x1f) << 2) + ((uint64_t)((v148 >> 5) & 0x3f) << 2);
                            do {
                                v151 = v150->f0x4_32;
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (v151 >> 11) & 1 ? (uint64_t)v150 + ((uint64_t)(v151 & 0x1f) << 2) + 8 + ((uint64_t)((v151 >> 5) & 0x3f) << 2) + 4 : 0,   &v152);
                                v153 = v150->f0x4_32;
                                v154 = (v153 >> 5) & 0x3f;
                                if (v154 == 0) {
                                    v155 = 1.0f;
                                    v156 = 0x3f800000;
                                    v157 = 0;
                                    v21 = 1541;
                                    goto continue_b179;
                                }
                                v158 = (void *)v150 + ((uint64_t)(v153 & 0x1f) << 2) + 8;
                                v21 = (uint64_t)v158 + ((uint64_t)v154 << 2);
                                v159 = v158;
                                for (;;) {
                                    v160 = v159 + 4;
                                    if (*(uint32_u *)v159 == 0x2db8d1aa) {
                                        v161 = atof(v160);
                                        v156 = insert128(v161, as_u32((float)as_f64((uint64_t)v161)), 0, 32);
                                        break;
                                    }
                                    v159 = v160;
                                    do {
                                        v162 = *(uint32_u *)v159;
                                        v159 = v159 + 4;
                                    } while ((~((0x1010100 - v162) | v162) & 0x80808080) == 0);
                                    if ((uint64_t)v159 == v21) {
                                        v156 = 0x3f800000;
                                        break;
                                    }
                                }
                                v163 = v158;
                                for (;;) {
                                    v164 = v163 + 4;
                                    if (*(uint32_u *)v163 == 0x67d26872) {
                                        v157 = (uint32_t)atoi(v164);
                                        break;
                                    }
                                    v163 = v164;
                                    do {
                                        v165 = *(uint32_u *)v163;
                                        v163 = v163 + 4;
                                    } while ((~((0x1010100 - v165) | v165) & 0x80808080) == 0);
                                    if ((uint64_t)v163 == v21) {
                                        v157 = 0;
                                        break;
                                    }
                                }
                                for (;;) {
                                    v166 = v158 + 4;
                                    if (*(uint32_u *)v158 == 0x549eecb5) break;
                                    v158 = v166;
                                    do {
                                        v167 = *(uint32_u *)v158;
                                        v158 = v158 + 4;
                                    } while ((~((0x1010100 - v167) | v167) & 0x80808080) == 0);
                                    if ((uint64_t)v158 == v21) {
                                        v155 = 1.0f;
                                        goto continue_b179;
                                    }
                                }
                                v168 = atof(v166);
                                v155 = (float)as_f64((uint64_t)v168);
                            continue_b179:
                                v169 = (void *)v150 + 8;
                                sub_141f8b560(*(uint64_u *)&local_1a8[16], (uint32_t)v152, v156, v157, v155);
                                v170 = v150->f0x4_32;
                                v150 = v169 + ((uint64_t)(v170 >> 13) << 2);
                            } while (v170 > 8191);
                            v171 = *(uint16_u *)&g_14ab468f8;
                            v172 = *(uint16_u *)&g_14ab46938;
                            v173 = *(ptr_u *)&g_14ab468f0;
                            if (v171 != *(uint16_u *)&g_14ab468fa) {
                                v174 = v171;
                                v175 = v173;
                            } else {
                                v175 = (void *)sub_144d9c140(4, ((uint64_t)v171 << 2) + 64);
                                if (__builtin_expect(!!(v171 != 0), 0)) {
                                    memcpy(v175, v173, (uint32_t)v171 << 2);
                                }
                                if (__builtin_expect(!!(v173 != NULL), 0)) {
                                    sub_144d9c130(v173);
                                }
                                *(uint16_u *)&g_14ab468fa = v171 + 16;
                                *(ptr_u *)&g_14ab468f0 = v175;
                                v174 = *(uint16_u *)&g_14ab468f8;
                            }
                            v9 = local_1d8;
                            *(uint16_u *)&g_14ab468f8 = v174 + 1;
                            *(uint32_u *)(v175 + ((uint64_t)(uint16_t)v174 << 2)) = (uint32_t)v172 - 1;
                            v176 = v144->f0x4_32;
                            v147 = 1;
                        } else {
                            v176 = v148;
                            v147 = 0;
                        }
                        if (v176 <= 8191) {
                            v177 = *(uint32_u *)(v9 + 4);
                            goto L_b153;
                        }
                        v144 = v149 + ((uint64_t)(v176 >> 13) << 2);
                        v146 = v144->f0x0_32;
                    }
                    if (v146 != 0xa88ea8c6) {
                        if (*(uint32_u *)&local_180[20] == 0) {
                            v178 = *(uint16_u *)&g_14764b2d0;
                            do {
                                if (v178 != 0) {
                                    v179 = *(ptr_u *)&g_14764b2c8;
                                    v180 = v144->f0x0_32;
                                    v181 = v178;
                                    v182 = v181;
                                    v183 = v179;
                                    do {
                                        v184 = v182 >> 1;
                                        v185 = (void *)v183 + (v184 << 3);
                                        v186 = *(uint32_u *)v185;
                                        v182 = v186 >= v180 ? v184 : ~v184 + v182;
                                        v183 = (struct s_142598de0_43 *)(v186 < v180 ? (uint64_t)v185 + 8 : (uint64_t)v183);
                                    } while ((int64_t)v182 > 0);
                                    if (__builtin_expect(!!((uint64_t)v183 != (uint64_t)v179 + (v181 << 3) && v183->f0x0_32 == v180), 1)) {
                                        v187 = v183->f0x4_32;
                                        if (v187 != -1) {
                                            v188 = v144->f0x4_32;
                                            v189 = (void *)v144 + ((uint64_t)(v188 & 0x1f) << 2) + 8 + ((uint64_t)((v188 >> 5) & 0x3f) << 2) + 4;
                                            v190 = (v188 >> 11) & 1 ? v189 : NULL;
                                            if ((v188 >> 11) & 1) {
                                                v191 = strlen(v189);
                                            } else {
                                                v191 = 0;
                                            }
                                            v192 = (void *)v144 + 8;
                                            sub_1401bd1f0(local_180, v190, v191);
                                            sub_1428d8290(local_180);
                                            *(uint64_u *)local_1a8 = 0;
                                            *(uint32_u *)&local_1a8[8] = 0;
                                            sub_14221ea50(local_180, local_1a8);
                                            v193 = *(ptr_u *)local_1a8;
                                            v194 = *(uint64_u *)atof;
                                            v195 = (struct s_142598de0_44 *)v193->f0x0_64;
                                            v196 = ((fn_t)v194)((int8_t)v193->f0xf_8 < 0 ? (uint64_t)v193 : (v195 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v195));
                                            v197 = v193->f0x10_64;
                                            v198 = insert128(v196, as_u32((float)as_f64((uint64_t)v196)), 0, 32);
                                            v199 = ((fn_t)v194)((int8_t)v193->f0x1f_8 < 0 ? (uint64_t)&v193->f0x10_64 : (v197 == 0 ? (uint64_t)&g_14678d1bb : v197));
                                            sub_1452aa990(*(uint64_u *)&local_1a8[16], v187, v198, insert128(v199, as_u32((float)as_f64((uint64_t)v199)), 0, 32));
                                            v200 = v144->f0x4_32;
                                            v9 = local_1d8;
                                            v201 = *(uint16_u *)&local_1a8[10];
                                            v144 = (struct s_142598de0_39 *)(v200 < 8192 ? 0 : (uint64_t)v192 + ((uint64_t)(v200 >> 13) << 2));
                                            if (v201 != 0) {
                                                v202 = (uint32_t)v201 << 4;
                                                v203 = 0;
                                                do {
                                                    sub_1403c9020((void *)v193 + v203);
                                                    v203 = v203 + 16;
                                                } while (v202 != v203);
                                                sub_144d9c130(v193);
                                            }
                                            sub_1403c9020(local_180);
                                            v178 = *(uint16_u *)&g_14764b2d0;
                                            continue;
                                        }
                                    }
                                }
                                v204 = v144->f0x4_32;
                                if (v204 < 8192) {
                                    v205 = *(ptr_u *)&local_1a8[24];
                                    goto L_b565;
                                }
                                v144 = (void *)v144 + ((uint64_t)(v204 >> 13) << 2) + 8;
                            } while (v144 != NULL);
                            v205 = *(ptr_u *)&local_1a8[24];
                        } else {
                            v206 = *(uint16_u *)&g_14ab47ed0;
                            v207 = *(ptr_u *)&g_14ab47ec8;
                            do {
                                v208 = (uint32_t)v206 << 3;
                                for (;;) {
                                    if (v206 == 0) goto continue_b206;
                                    v209 = v144->f0x0_32;
                                    v210 = v207;
                                    v211 = v208;
                                    while (*(uint32_u *)v210 != v209) {
                                        if (v211 == 8) goto continue_b206;
                                        v210 = v210 + 8;
                                        v211 = v211 - 8;
                                    }
                                    v212 = (uint32_t)(((uint64_t)v210 - (uint64_t)v207) >> 3);
                                    if (v212 != -1) break;
                                continue_b206:
                                    v213 = v144->f0x4_32;
                                    if (v213 <= 8191) {
                                        v205 = *(ptr_u *)&local_1a8[24];
                                        goto L_b565;
                                    }
                                    v144 = (void *)v144 + ((uint64_t)(v213 >> 13) << 2) + 8;
                                }
                                v214 = v144->f0x4_32;
                                v215 = (void *)v144 + 8;
                                if (!((v214 >> 12) & 1)) {
                                    v216 = 0;
                                    v217 = 0x3f800000;
                                    v218 = 0;
                                    v219 = 0x3f800000;
                                    goto continue_b222;
                                }
                                v220 = v215 + ((uint64_t)(v214 & 0x1f) << 2) + ((uint64_t)((v214 >> 5) & 0x3f) << 2);
                                v218 = 0;
                                v217 = 0x3f800000;
                                v216 = 0;
                                v219 = 0x3f800000;
                                do {
                                    v221 = v220->f0x4_32;
                                    v222 = (void *)v220 + ((uint64_t)(v221 & 0x1f) << 2) + 8 + ((uint64_t)((v221 >> 5) & 0x3f) << 2) + 4;
                                    v223 = (v221 >> 11) & 1 ? v222 : NULL;
                                    if ((v221 >> 11) & 1) {
                                        v224 = strlen(v222);
                                    } else {
                                        v224 = 0;
                                    }
                                    sub_1401bd1f0(local_180, v223, v224);
                                    v225 = *(uint64_u *)local_180;
                                    v226 = atof(*(int8_t *)&local_180[15] < 0 ? (uint64_t)local_180 : (v225 == 0 ? (uint64_t)&g_14678d1bb : v225));
                                    v227 = insert128(v226, as_u32((float)as_f64((uint64_t)v226)), 0, 32);
                                    sub_1403c9020(local_180);
                                    v228 = v220->f0x0_32;
                                    if (v228 > 1663333682) {
                                        if (!(v228 == 1663333683)) {
                                            if (v228 != 1738938471) break;
                                            v218 = v227;
                                        } else {
                                            v216 = v227;
                                        }
                                    } else if (v228 == 153867444) {
                                        v219 = v227;
                                    } else {
                                        if (v228 != 1465275063) break;
                                        v217 = v227;
                                    }
                                    v229 = v220->f0x4_32;
                                    v230 = v229 > 8191;
                                    v220 = (struct s_142598de0_42 *)(v230 ? (uint64_t)v220 + 8 + ((uint64_t)(v229 >> 13) << 2) : 0);
                                } while (v230);
                            continue_b222:
                                v231 = *(ptr_u *)&local_1a8[16];
                                sub_1452aa990(v231, v212, v216, v217);
                                sub_1452aa990(v231, v212, v218, v219);
                                v232 = v144->f0x4_32;
                                v9 = local_1d8;
                                v206 = *(uint16_u *)&g_14ab47ed0;
                                v144 = v215 + ((uint64_t)(v232 >> 13) << 2);
                                v207 = *(ptr_u *)&g_14ab47ec8;
                            } while (v232 > 8191);
                            v205 = *(ptr_u *)&local_1a8[24];
                        }
                    } else {
                        v233 = *(uint32_u *)(v9 + 4);
                        if (!((v233 >> 12) & 1)) {
                            v234 = v233;
                            goto L_b567;
                        }
                        v235 = v19 + ((uint64_t)(v233 & 0x1f) << 2) + ((uint64_t)((v233 >> 5) & 0x3f) << 2);
                        v236 = v235;
                        v237 = 0;
                        do {
                            v238 = v236->f0x4_32;
                            v239 = v237 + 1;
                            v236 = (void *)v236 + ((uint64_t)(v238 >> 13) << 2) + 8;
                            v237 = v239;
                        } while (v238 > 8191);
                        *(uint32_u *)&local_180[40] = v239 - v147;
                        while (v235->f0x0_32 != 0xa88ea8c6) {
                            v240 = v235->f0x4_32;
                            if (v240 <= 8191) {
                                v205 = *(ptr_u *)&local_1a8[24];
                                goto L_b565;
                            }
                            v235 = (void *)v235 + ((uint64_t)(v240 >> 13) << 2) + 8;
                        }
                        v241 = *(uint32_u *)&local_180[20];
                        local_1d9 = (*(uint32_u *)&local_180[40] != 1) & (v241 != 0);
                        *(uint32_u *)&local_180[132] = v241 >> 7;
                        *(uint64_u *)&local_180[88] = 0;
                        *(uint32_u *)&local_180[36] = 0;
                        *(uint64_u *)&local_180[72] = 0;
                        *(uint32_u *)&local_180[100] = 0;
                        v242 = NULL;
                        v243 = 0;
                        do {
                            *(ptr_u *)&local_180[104] = (void *)v235 + 8;
                            *(ptr_u *)&local_180[56] = v235;
                            for (;;) {
                                v244 = v235->f0x4_32;
                                local_1e8 = (uint64_t)v242;
                                *(uint32_u *)&local_1a8[36] = v243;
                                v245 = (v244 >> 5) & 0x3f;
                                if (v245 == 0) {
                                    v246 = NULL;
                                } else {
                                    v247 = (void *)(*(uint64_u *)&local_180[104] + ((uint64_t)(v244 & 0x1f) << 2));
                                    v248 = v247 + ((uint64_t)v245 << 2);
                                    for (;;) {
                                        v246 = v247 + 4;
                                        if (*(uint32_u *)v247 == 0x2454f066) break;
                                        v247 = v246;
                                        do {
                                            v249 = *(uint32_u *)v247;
                                            v247 = v247 + 4;
                                        } while ((~((0x1010100 - v249) | v249) & 0x80808080) == 0);
                                        if (v247 == v248) {
                                            v246 = NULL;
                                            break;
                                        }
                                    }
                                }
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v246,   &v250);
                                v251 = *(uint16_u *)&g_14ab47ed0;
                                if (v251 == 0) {
                                    *(uint64_u *)&local_180[48] = *(uint32_u *)&g_14ab47edc;
                                    v252 = *(ptr_u *)&local_180[56];
                                } else {
                                    v253 = *(ptr_u *)&g_14ab47ec8;
                                    v254 = v253;
                                    v255 = (uint32_t)v251 << 3;
                                    while (*(uint32_u *)v254 != (uint32_t)v250) {
                                        if (v255 == 8) {
                                            *(uint64_u *)&local_180[48] = *(uint32_u *)&g_14ab47edc;
                                            v252 = *(ptr_u *)&local_180[56];
                                            goto L_b258;
                                        }
                                        v254 = v254 + 8;
                                        v255 = v255 - 8;
                                    }
                                    v252 = *(ptr_u *)&local_180[56];
                                    v256 = (uint64_t)v254 - (uint64_t)v253;
                                    if ((uint32_t)(v256 >> 3) != -1) {
                                        v257 = v256 >> 3;
                                        *(uint64_u *)&local_180[48] = v257;
                                    } else {
                                        v258 = *(uint32_u *)&g_14ab47edc;
                                        *(uint64_u *)&local_180[48] = v258;
                                    }
                                }
                            L_b258:
                                ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v252, 0x63247533,   &v259);
                                ((uint64_t (*)(FD_ANYARGS))sub_14043b510)(v252, 0x575652b7,   &v260);
                                v261 = v252->f0x4_32;
                                local_1c8 = 0;
                                v262 = v261 & 0x1f;
                                v263 = (v261 >> 5) & 0x3f;
                                if (v263 == 0) {
                                    v264 = v261;
                                    v265 = 0;
                                } else {
                                    v266 = (void *)(*(uint64_u *)&local_180[104] + (v262 << 2));
                                    v267 = v266 + ((uint64_t)v263 << 2);
                                    for (;;) {
                                        v268 = v266 + 4;
                                        if (*(uint32_u *)v266 == 0x46ba753a) break;
                                        v266 = v268;
                                        do {
                                            v269 = *(uint32_u *)v266;
                                            v266 = v266 + 4;
                                        } while ((~((0x1010100 - v269) | v269) & 0x80808080) == 0);
                                        if (v266 == v267) {
                                            v264 = v261;
                                            v265 = v263;
                                            goto L_b288;
                                        }
                                    }
                                    local_1c8 = 0;
                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v268,   &v270);
                                    if ((int32_t)v270 < 43194157) {
                                        v271 = *(ptr_u *)&local_180[56];
                                        if (__builtin_expect(!!((int32_t)v270 > -468128362), 1)) {
                                            if ((uint32_t)v270 == 0xe418ed97) {
                                                v272 = 8;
                                            } else {
                                                if ((uint32_t)v270 != 0xf6c0b95d) {
                                                    v273 = v271->f0x4_32;
                                                    v264 = v273;
                                                    v262 = v273 & 0x1f;
                                                    v265 = (v273 >> 5) & 0x3f;
                                                    goto L_b288;
                                                }
                                                v272 = 5;
                                            }
                                        } else if ((uint32_t)v270 == 0x879a6e76) {
                                            v272 = 9;
                                        } else {
                                            if ((uint32_t)v270 != 0xb823ac10) {
                                                v274 = v271->f0x4_32;
                                                v264 = v274;
                                                v262 = v274 & 0x1f;
                                                v265 = (v274 >> 5) & 0x3f;
                                                goto L_b288;
                                            }
                                            v272 = 6;
                                        }
                                    } else {
                                        v271 = *(ptr_u *)&local_180[56];
                                        if ((int32_t)v270 < 547320673) {
                                            if ((uint32_t)v270 == 0x293172d) {
                                                v272 = 7;
                                            } else {
                                                if ((uint32_t)v270 != 0x1b668e8a) {
                                                    v275 = v271->f0x4_32;
                                                    v264 = v275;
                                                    v262 = v275 & 0x1f;
                                                    v265 = (v275 >> 5) & 0x3f;
                                                    goto L_b288;
                                                }
                                                v272 = 3;
                                            }
                                        } else if ((uint32_t)v270 == 0x209f7361) {
                                            v272 = 4;
                                        } else if ((uint32_t)v270 == 0x6de13d08) {
                                            v272 = 2;
                                        } else {
                                            if ((uint32_t)v270 != 0x2e2f833f) {
                                                v276 = v271->f0x4_32;
                                                v264 = v276;
                                                v262 = v276 & 0x1f;
                                                v265 = (v276 >> 5) & 0x3f;
                                                goto L_b288;
                                            }
                                            v272 = 1;
                                        }
                                    }
                                    local_1c8 = v272;
                                    v277 = v271->f0x4_32;
                                    v264 = v277;
                                    v262 = v277 & 0x1f;
                                    v265 = (v277 >> 5) & 0x3f;
                                }
                            L_b288:
                                v278 = *(uint64_u *)&local_180[104] + (v262 << 2) + (v265 << 2);
                                v279 = (v264 >> 12) & 1 ? v278 : 0;
                                if (*(uint32_u *)&local_1a8[36] == 0) {
                                    if (__builtin_expect(!!((v264 >> 12) & 1), 1)) {
                                        v280 = 0;
                                        do {
                                            v281 = *(uint32_u *)(v278 + 4);
                                            v280 = (uint32_t)v280 + 1;
                                            v278 = v278 + ((uint64_t)(v281 >> 13) << 2) + 8;
                                        } while (v281 > 8191);
                                    } else {
                                        v280 = 0;
                                    }
                                    v282 = *(uint32_u *)(v279 + 4);
                                    v283 = v280 - 1;
                                    v284 = (void *)(v279 + 8);
                                    local_1c0 = v279;
                                    if (v282 < 8192) {
                                        v285 = v283;
                                    } else {
                                        v285 = *(uint32_u *)(v284 + ((uint64_t)(v282 >> 13) << 2)) == 0x45e9e064 ? (uint32_t)v280 - 2 : v283;
                                    }
                                    v286 = v284 + ((uint64_t)(v282 & 0x1f) << 2) + ((uint64_t)((v282 >> 5) & 0x3f) << 2) + 4;
                                    v287 = (v282 >> 11) & 1 ? v286 : NULL;
                                    if ((v282 >> 11) & 1) {
                                        v288 = strlen(v286);
                                    } else {
                                        v288 = 0;
                                    }
                                    *(ptr_u *)&local_180[24] = v284;
                                    *(uint64_u *)&local_180[88] = v285;
                                    local_1d8 = v9;
                                    sub_1401bd1f0(local_180, v287, v288);
                                    sub_1428d8290(local_180);
                                    *(uint64_u *)local_1a8 = 0;
                                    *(uint32_u *)&local_1a8[8] = 0;
                                    sub_14221ea50(local_180, local_1a8);
                                    v289 = *(uint16_u *)&local_1a8[8];
                                    v290 = *(ptr_u *)local_1a8;
                                    *(uint64_u *)local_1b0 = v289;
                                    if (v289 == 0) {
                                        *(uint64_u *)&local_180[64] = 0;
                                        v291 = NULL;
                                    } else {
                                        *(uint64_u *)&local_180[64] = 0;
                                        v292 = v290;
                                        v293 = 0;
                                        v294 = NULL;
                                        v295 = 0;
                                        v296 = (uint32_t)v289 << 4;
                                        do {
                                            v297 = (struct s_142598de0_47 *)v292->f0x0_64;
                                            v298 = atof((int8_t)v292->f0xf_8 < 0 ? (uint64_t)v292 : (v297 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v297));
                                            v299 = *(uint16_u *)&local_180[64];
                                            if (__builtin_expect(!!(v293 != v299), 1)) {
                                                v291 = v294;
                                                v21 = v299;
                                            } else {
                                                v291 = (void *)sub_144d9c140(4, ((uint64_t)v299 << 2) + 64);
                                                if (__builtin_expect(!!((uint16_t)v293 != 0), 0)) {
                                                    if ((uint16_t)v293 != 16) {
                                                        if ((uint16_t)v293 != 32) {
                                                            memcpy(v291, v294, v295);
                                                            goto L_b300;
                                                        }
                                                        v300 = *(v256_u *)(v294 + 64);
                                                        v301 = *(v256_u *)v294;
                                                        v302 = *(v256_u *)(v294 + 32);
                                                        *(v256_u *)(v291 + 96) = *(v256_u *)(v294 + 96);
                                                        *(v256_u *)(v291 + 64) = v300;
                                                        v303 = trunc128_256(v302);
                                                        v304 = extract128_256(v302, 128);
                                                        v305 = trunc128_256(v301);
                                                        v306 = extract128_256(v301, 128);
                                                    } else {
                                                        v307 = *(v256_u *)v294;
                                                        v308 = *(v256_u *)(v294 + 32);
                                                        v303 = trunc128_256(v308);
                                                        v304 = extract128_256(v308, 128);
                                                        v305 = trunc128_256(v307);
                                                        v306 = extract128_256(v307, 128);
                                                    }
                                                    *(v256_u *)(v291 + 32) = concat256_128(v304, v303);
                                                    *(v256_u *)v291 = concat256_128(v306, v305);
                                                    sub_144d9c130(v294);
                                                    v21 = (uint32_t)v299 + 16;
                                                    *(uint64_u *)&local_180[64] = v21;
                                                    v294 = v291;
                                                    goto continue_b310;
                                                }
                                            L_b300:
                                                if (v294 == NULL) {
                                                    v21 = (uint32_t)v299 + 16;
                                                    *(uint64_u *)&local_180[64] = v21;
                                                    v294 = v291;
                                                } else {
                                                    sub_144d9c130(v294);
                                                    v21 = (uint32_t)v299 + 16;
                                                    *(uint64_u *)&local_180[64] = v21;
                                                    v294 = v291;
                                                }
                                            }
                                        continue_b310:
                                            *(float_u *)(v291 + v295) = (float)as_f64((uint64_t)v298);
                                            v292 = (void *)v292 + 16;
                                            v293 = v293 + 1;
                                            v295 = v295 + 4;
                                            v296 = v296 - 16;
                                        } while (v296 != 0);
                                    }
                                    v309 = *(uint16_u *)&local_1a8[10];
                                    *(ptr_u *)local_1b8 = v291;
                                    if (__builtin_expect(!!(v309 == 0), 0)) {
                                        v252 = (struct s_142598de0_45 *)(uint64_t)v309;
                                    } else {
                                        v252 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v309 << 4);
                                        v310 = NULL;
                                        do {
                                            sub_1403c9020((void *)v290 + (uint64_t)v310);
                                            v310 = v310 + 16;
                                        } while (v252 != v310);
                                        if (v290 != NULL) {
                                            sub_144d9c130(v290);
                                        }
                                    }
                                    sub_1403c9020(local_180);
                                    if (local_1d9 == 0) {
                                        v311 = *(uint16_u *)&g_14ab46970;
                                        v312 = *(ptr_u *)&g_14ab46968;
                                        if (v311 != *(uint16_u *)&g_14ab46972) {
                                            v313 = v311;
                                        } else {
                                            v314 = (uint64_t)v311 + 16;
                                            v315 = (void *)sub_144d9c140(8, v314 * 112);
                                            if (__builtin_expect(!!(v311 != 0), 0)) {
                                                v316 = (uint64_t)v311 * 112;
                                                v317 = v312 + 106;
                                                v318 = 0;
                                                do {
                                                    v319 = v315 + v318;
                                                    if (v319 != NULL) {
                                                        v320 = v317 + v318;
                                                        v321 = *(v256_u *)(v320 - 106);
                                                        *(v256_u *)(v319 + 32) = *(v256_u *)(v320 - 74);
                                                        *(v256_u *)v319 = v321;
                                                        v322 = v320 - 42;
                                                        *(uint64_u *)(v319 + 64) = *(uint64_u *)v322;
                                                        v323 = v320 - 34;
                                                        *(uint32_u *)(v319 + 72) = *(uint32_u *)v323;
                                                        *(uint64_u *)v322 = 0;
                                                        *(uint32_u *)v323 = 0;
                                                        v324 = v320 - 26;
                                                        *(uint64_u *)(v319 + 80) = *(uint64_u *)v324;
                                                        v325 = v320 - 18;
                                                        *(uint32_u *)(v319 + 88) = *(uint32_u *)v325;
                                                        *(uint64_u *)v324 = 0;
                                                        *(uint32_u *)v325 = 0;
                                                        v326 = v320 - 10;
                                                        *(uint64_u *)(v319 + 96) = *(uint64_u *)v326;
                                                        v327 = v320 - 2;
                                                        *(uint32_u *)(v319 + 104) = *(uint32_u *)v327;
                                                        *(uint64_u *)v326 = 0;
                                                        *(uint32_u *)v327 = 0;
                                                    }
                                                    v318 = v318 + 112;
                                                } while (v316 != v318);
                                            }
                                            v328 = v315 + (uint64_t)v311 * 112;
                                            v329 = 0;
                                            do {
                                                v330 = v328 + v329;
                                                if (v330 != NULL) {
                                                    *(uint64_u *)(v330 + 64) = 0;
                                                    *(uint32_u *)(v330 + 72) = 0;
                                                    *(uint64_u *)(v330 + 80) = 0;
                                                    *(uint32_u *)(v330 + 88) = 0;
                                                    *(uint64_u *)(v330 + 96) = 0;
                                                    *(uint32_u *)(v330 + 104) = 0;
                                                }
                                                v329 = v329 + 112;
                                            } while (v329 != 1792);
                                            v331 = *(uint16_u *)&g_14ab46972;
                                            if (v331 != 0) {
                                                v332 = (uint64_t)v331 * 112;
                                                v333 = 0;
                                                do {
                                                    v334 = v312 + v333;
                                                    v335 = *(uint16_u *)(v334 + 106);
                                                    if (v335 != 0) {
                                                        sub_145eb5d20(*(uint64_u *)(v334 + 96), v335);
                                                    }
                                                    if (*(uint16_u *)(v334 + 90) != 0) {
                                                        v336 = *(uint64_u *)(v334 + 80);
                                                        if (v336 != 0) {
                                                            sub_144d9c130(v336);
                                                        }
                                                    }
                                                    if (*(uint16_u *)(v334 + 74) == 0) goto continue_b338;
                                                    v337 = *(uint64_u *)(v334 + 64);
                                                    if (v337 != 0) {
                                                        sub_144d9c130(v337);
                                                    }
                                                continue_b338:
                                                    v333 = v333 + 112;
                                                } while (v332 != v333);
                                            }
                                            if (v312 != NULL) {
                                                sub_144d9c130(v312);
                                            }
                                            *(uint16_u *)&g_14ab46972 = v314;
                                            *(ptr_u *)&g_14ab46968 = v315;
                                            v313 = *(uint16_u *)&g_14ab46970;
                                            v312 = v315;
                                        }
                                        v338 = *(ptr_u *)&local_1a8[16];
                                        v339 = *(uint32_u *)&local_180[40];
                                        v340 = *(uint64_u *)&local_180[88];
                                        v341 = *(uint64_u *)local_1b0;
                                        v342 = *(uint32_u *)&local_180[44];
                                        *(uint16_u *)&g_14ab46970 = v313 + 1;
                                        v343 = *(uint64_u *)&local_180[48];
                                        v242 = v312 + (uint64_t)(uint16_t)v313 * 112;
                                        *(uint32_u *)v242 = v342;
                                        *(uint32_u *)((void *)v242 + 16) = v343;
                                        v242->f0x4_32 = v339;
                                        *(uint32_u *)((void *)v242 + 12) = v340;
                                        v242->f0x8_32 = v341;
                                        v338->f0x54_32 = v311;
                                        local_1e8 = (uint64_t)v242;
                                        if (v242->f0x4a_16 >= (uint16_t)v341) {
                                            v344 = v341;
                                        } else {
                                            v345 = v242->f0x48_16;
                                            v346 = (void *)v242->f0x40_64;
                                            v347 = (void *)sub_144d9c140(4, v341 << 2);
                                            if (v345 != 0) {
                                                if (__builtin_expect(!!(v345 != 16), 0)) {
                                                    if (v345 != 32) {
                                                        memcpy(v347, v346, (uint32_t)v345 << 2);
                                                        goto L_b351;
                                                    }
                                                    v348 = *(v256_u *)(v346 + 64);
                                                    v349 = *(v256_u *)v346;
                                                    v350 = *(v256_u *)(v346 + 32);
                                                    *(v256_u *)(v347 + 96) = *(v256_u *)(v346 + 96);
                                                    *(v256_u *)(v347 + 64) = v348;
                                                    v351 = trunc128_256(v350);
                                                    v352 = extract128_256(v350, 128);
                                                    v353 = trunc128_256(v349);
                                                    v354 = extract128_256(v349, 128);
                                                } else {
                                                    v355 = *(v256_u *)v346;
                                                    v356 = *(v256_u *)(v346 + 32);
                                                    v351 = trunc128_256(v356);
                                                    v352 = extract128_256(v356, 128);
                                                    v353 = trunc128_256(v355);
                                                    v354 = extract128_256(v355, 128);
                                                }
                                                *(v256_u *)(v347 + 32) = concat256_128(v352, v351);
                                                *(v256_u *)v347 = concat256_128(v354, v353);
                                                sub_144d9c130(v346);
                                                goto L_b365;
                                            }
                                        L_b351:
                                            if (v346 != NULL) {
                                                sub_144d9c130(v346);
                                            }
                                        L_b365:
                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                            v242->f0x4a_16 = v341;
                                            v242->f0x40_64 = (uint64_t)v347;
                                            v344 = v242->f0x8_32;
                                        }
                                        v242->f0x48_16 = v341;
                                        if (__builtin_expect(!!(v344 > v242->f0x5a_16), 1)) {
                                            v357 = v242->f0x58_16;
                                            v358 = (void *)v242->f0x50_64;
                                            v359 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v344 << 2);
                                            if (v357 != 0) {
                                                if (__builtin_expect(!!(v357 != 16), 0)) {
                                                    if (v357 != 32) {
                                                        memcpy(v359, v358, (uint32_t)v357 << 2);
                                                        goto L_b368;
                                                    }
                                                    v360 = *(v256_u *)(v358 + 64);
                                                    v361 = *(v256_u *)v358;
                                                    v362 = *(v256_u *)(v358 + 32);
                                                    *(v256_u *)(v359 + 96) = *(v256_u *)(v358 + 96);
                                                    *(v256_u *)(v359 + 64) = v360;
                                                    v363 = trunc128_256(v362);
                                                    v364 = extract128_256(v362, 128);
                                                    v365 = trunc128_256(v361);
                                                    v366 = extract128_256(v361, 128);
                                                } else {
                                                    v367 = *(v256_u *)v358;
                                                    v368 = *(v256_u *)(v358 + 32);
                                                    v363 = trunc128_256(v368);
                                                    v364 = extract128_256(v368, 128);
                                                    v365 = trunc128_256(v367);
                                                    v366 = extract128_256(v367, 128);
                                                }
                                                *(v256_u *)(v359 + 32) = concat256_128(v364, v363);
                                                *(v256_u *)v359 = concat256_128(v366, v365);
                                                sub_144d9c130(v358);
                                                goto L_b376;
                                            }
                                        L_b368:
                                            if (v358 != NULL) {
                                                sub_144d9c130(v358);
                                            }
                                        L_b376:
                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                            v242->f0x5a_16 = v344;
                                            v242->f0x50_64 = (uint64_t)v359;
                                        }
                                        v242->f0x58_16 = v344;
                                        v369 = v242->f0x4_32;
                                        if (v369 <= v242->f0x6a_16) {
                                            v252 = (struct s_142598de0_45 *)(uint64_t)v369;
                                        } else {
                                            v370 = v242->f0x68_16;
                                            v371 = (void *)v242->f0x60_64;
                                            v372 = (int64_t)(int32_t)v369 << 4;
                                            v373 = sub_144d9c140(8, v372);
                                            if (v370 != 0) {
                                                v374 = (uint32_t)v370 << 4;
                                                v375 = 0;
                                                for (;;) {
                                                    v376 = (void *)(v373 + v375);
                                                    if (v376 != NULL) {
                                                        v377 = v371 + v375;
                                                        *(uint64_u *)v376 = *(uint64_u *)v377;
                                                        v378 = v377 + 8;
                                                        *(uint32_u *)(v376 + 8) = *(uint32_u *)v378;
                                                        *(uint64_u *)v377 = 0;
                                                        *(uint32_u *)v378 = 0;
                                                    }
                                                    v375 = v375 + 16;
                                                    if (v374 == v375) break;
                                                }
                                            }
                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                            if (v369 != v370) {
                                                v379 = (uint32_t)v370 << 4;
                                                v380 = (struct s_142598de0_51 *)(v373 + v379);
                                                v381 = v372 - v379;
                                                do {
                                                    if (v380 != NULL) {
                                                        v380->f0x0_64 = 0;
                                                        v380->f0x8_32 = 0;
                                                    }
                                                    v380 = (void *)v380 + 16;
                                                    v381 = v381 - 16;
                                                } while (v381 != 0);
                                            }
                                            v382 = v242->f0x6a_16;
                                            if (v382 != 0) {
                                                v383 = (uint32_t)v382 << 4;
                                                v384 = 0;
                                                for (;;) {
                                                    v385 = v371 + v384;
                                                    v386 = *(uint16_u *)(v385 + 10);
                                                    if (v386 != 0) {
                                                        sub_145eb5cd0(*(uint64_u *)v385, v386);
                                                    }
                                                    v384 = v384 + 16;
                                                    if (v383 == v384) {
                                                        v242 = (struct s_142598de0_45 *)local_1e8;
                                                        break;
                                                    }
                                                }
                                            }
                                            if (v371 != NULL) {
                                                sub_144d9c130(v371);
                                                v242 = (struct s_142598de0_45 *)local_1e8;
                                            }
                                            v242->f0x6a_16 = v369;
                                            v242->f0x60_64 = v373;
                                            v252 = (struct s_142598de0_45 *)(uint64_t)v242->f0x4_32;
                                        }
                                        v242->f0x68_16 = v369;
                                        if ((int32_t)(uint64_t)v252 >= 1) {
                                            v387 = *(uint32_u *)&local_180[88] << ((uint8_t)*(uint32_u *)&local_180[132] & 0x1f);
                                            *(uint64_u *)local_1b0 = ((int64_t)(int32_t)v387 << 2) + ((int64_t)(int32_t)v387 << 3);
                                            v388 = v242->f0x8_32;
                                            v389 = 0;
                                            v390 = v388;
                                            do {
                                                v391 = (void *)v242->f0x60_64;
                                                *(uint64_u *)&local_180[112] = v389;
                                                v392 = v389 << 4;
                                                v393 = v391 + v392;
                                                v394 = v393 + 10;
                                                if (v388 <= *(uint16_u *)v394) {
                                                    v395 = v388;
                                                    v396 = v388;
                                                } else {
                                                    v397 = *(uint16_u *)(v393 + 8);
                                                    v398 = *(ptr_u *)v393;
                                                    v399 = (int64_t)(int32_t)v388 << 4;
                                                    v400 = sub_144d9c140(8, v399);
                                                    if (v397 != 0) {
                                                        v401 = (uint32_t)v397 << 4;
                                                        v402 = 0;
                                                        for (;;) {
                                                            v403 = (void *)(v400 + v402);
                                                            if (v403 != NULL) {
                                                                v404 = v398 + v402;
                                                                *(uint64_u *)v403 = *(uint64_u *)v404;
                                                                v405 = v404 + 8;
                                                                *(uint32_u *)(v403 + 8) = *(uint32_u *)v405;
                                                                *(uint64_u *)v404 = 0;
                                                                *(uint32_u *)v405 = 0;
                                                            }
                                                            v402 = v402 + 16;
                                                            if (v401 == v402) break;
                                                        }
                                                    }
                                                    v242 = (struct s_142598de0_45 *)local_1e8;
                                                    if (v388 == v397) {
                                                        v21 = v397;
                                                    } else {
                                                        v21 = (uint32_t)v397 << 4;
                                                        v406 = (struct s_142598de0_52 *)(v400 + v21);
                                                        v407 = v399 - v21;
                                                        do {
                                                            if (v406 != NULL) {
                                                                v406->f0x0_64 = 0;
                                                                v406->f0x8_32 = 0;
                                                            }
                                                            v406 = (void *)v406 + 16;
                                                            v407 = v407 - 16;
                                                        } while (v407 != 0);
                                                    }
                                                    v408 = *(uint16_u *)v394;
                                                    if (v408 != 0) {
                                                        v409 = (uint32_t)v408 << 4;
                                                        v21 = 0;
                                                        for (;;) {
                                                            v410 = v398 + v21;
                                                            v411 = *(uint16_u *)(v410 + 10);
                                                            *(uint64_u *)&local_180[80] = v400;
                                                            if (v411 != 0) {
                                                                v412 = *(uint64_u *)v410;
                                                                if (v412 != 0) {
                                                                    sub_144d9c130(v412);
                                                                }
                                                            }
                                                            v400 = *(uint64_u *)&local_180[80];
                                                            v21 = v21 + 16;
                                                            if (v409 == v21) {
                                                                v242 = (struct s_142598de0_45 *)local_1e8;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    if (v398 != NULL) {
                                                        sub_144d9c130(v398);
                                                        v242 = (struct s_142598de0_45 *)local_1e8;
                                                    }
                                                    *(uint16_u *)v394 = v388;
                                                    *(uint64_u *)v393 = v400;
                                                    v396 = v242->f0x8_32;
                                                    v395 = v388;
                                                    v389 = *(uint64_u *)&local_180[112];
                                                    v390 = v396;
                                                }
                                                *(uint16_u *)(v393 + 8) = v395;
                                                if (v396 < 1) {
                                                    v388 = v396;
                                                    goto continue_b421;
                                                }
                                                if (v389 == 0) {
                                                    v413 = 0;
                                                    v414 = 10;
                                                    do {
                                                        v415 = v413 << 2;
                                                        *(uint32_u *)(v242->f0x40_64 + v415) = *(uint32_u *)(*(uint64_u *)local_1b8 + v415);
                                                        *(uint32_u *)(v242->f0x50_64 + v415) = 0x3f800000;
                                                        v416 = *(uint64_u *)v242->f0x60_64 + v414;
                                                        if (v387 <= *(uint16_u *)v416) goto continue_b417;
                                                        v417 = *(uint16_u *)(v416 - 2);
                                                        v418 = (void *)(v416 - 10);
                                                        v419 = *(ptr_u *)v418;
                                                        v420 = (void *)sub_144d9c140(4, *(uint64_u *)local_1b0);
                                                        if (v417 != 0) {
                                                            memcpy(v420, v419, (uint64_t)((uint32_t)v417 << 2) * 3);
                                                        }
                                                        if (v419 != NULL) {
                                                            sub_144d9c130(v419);
                                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                                        } else {
                                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                                        }
                                                        *(uint16_u *)v416 = v387;
                                                        *(ptr_u *)v418 = v420;
                                                        v390 = v242->f0x8_32;
                                                    continue_b417:
                                                        *(uint16_u *)(v416 - 2) = v387;
                                                        v413 = v413 + 1;
                                                        v414 = v414 + 16;
                                                    } while (v413 < v390);
                                                    v388 = v390;
                                                } else {
                                                    v421 = 10;
                                                    v21 = 0;
                                                    do {
                                                        v422 = *(uint64_u *)(v242->f0x60_64 + v392) + v421;
                                                        if (v387 <= *(uint16_u *)v422) goto continue_b408;
                                                        v423 = *(uint16_u *)(v422 - 2);
                                                        v424 = (void *)(v422 - 10);
                                                        v425 = *(ptr_u *)v424;
                                                        v426 = (void *)sub_144d9c140(4, *(uint64_u *)local_1b0);
                                                        if (v423 != 0) {
                                                            memcpy(v426, v425, (uint64_t)((uint32_t)v423 << 2) * 3);
                                                        }
                                                        if (v425 != NULL) {
                                                            sub_144d9c130(v425);
                                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                                        } else {
                                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                                        }
                                                        *(uint16_u *)v422 = v387;
                                                        *(ptr_u *)v424 = v426;
                                                        v390 = v242->f0x8_32;
                                                    continue_b408:
                                                        *(uint16_u *)(v422 - 2) = v387;
                                                        v21 = v21 + 1;
                                                        v421 = v421 + 16;
                                                    } while ((int64_t)v21 < v390);
                                                    v388 = v390;
                                                }
                                            continue_b421:
                                                v389 = *(uint64_u *)&local_180[112] + 1;
                                            } while (v389 < (int32_t)v242->f0x4_32);
                                            v252 = (struct s_142598de0_45 *)(uint64_t)(int32_t)v387;
                                        }
                                        v427 = *(uint32_u *)(local_1c0 + 4);
                                        if (v427 > 8191) {
                                            v279 = *(uint64_u *)&local_180[24] + ((uint64_t)(v427 >> 13) << 2);
                                            if (*(uint32_u *)v279 != 0x45e9e064) {
                                                v9 = local_1d8;
                                            } else {
                                                v428 = (void *)(v279 + 4);
                                                v429 = *(uint32_u *)v428;
                                                v430 = (void *)(v279 + ((uint64_t)(v429 & 0x1f) << 2) + 8 + ((uint64_t)((v429 >> 5) & 0x3f) << 2) + 4);
                                                v431 = (v429 >> 11) & 1 ? v430 : NULL;
                                                if ((v429 >> 11) & 1) {
                                                    v432 = strlen(v430);
                                                } else {
                                                    v432 = 0;
                                                }
                                                sub_1401bd1f0(local_180, v431, v432);
                                                sub_1428d8290(local_180);
                                                *(uint64_u *)local_1a8 = 0;
                                                *(uint32_u *)&local_1a8[8] = 0;
                                                sub_14221ea50(local_180, local_1a8);
                                                v433 = *(uint64_u *)atof;
                                                v434 = *(uint32_u *)(local_1e8 + 8);
                                                if (v434 >= 1) {
                                                    v435 = *(ptr_u *)(local_1e8 + 80);
                                                    v436 = *(ptr_u *)local_1a8;
                                                    v437 = 0;
                                                    do {
                                                        v438 = (struct s_142598de0_56 *)v436->f0x0_64;
                                                        *(float_u *)(v435 + (v437 << 2)) = (float)as_f64((uint64_t)((fn_t)v433)((int8_t)v436->f0xf_8 < 0 ? (uint64_t)v436 : (v438 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v438)));
                                                        v437 = v437 + 1;
                                                        v436 = (void *)v436 + 16;
                                                    } while ((uint64_t)v434 != v437);
                                                }
                                                v439 = *(uint32_u *)v428;
                                                v440 = *(uint16_u *)&local_1a8[10];
                                                v9 = local_1d8;
                                                v21 = v279 + 8;
                                                v279 = v439 > 8191 ? v21 + ((uint64_t)(v439 >> 13) << 2) : 0;
                                                if (v440 == 0) {
                                                    v252 = (struct s_142598de0_45 *)(uint64_t)v440;
                                                    sub_1403c9020(local_180);
                                                    v242 = (struct s_142598de0_45 *)local_1e8;
                                                } else {
                                                    v441 = *(uint64_u *)local_1a8;
                                                    v252 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v440 << 4);
                                                    v442 = NULL;
                                                    do {
                                                        sub_1403c9020(v442 + v441);
                                                        v442 = v442 + 16;
                                                    } while (v252 != v442);
                                                    if (v441 == 0) {
                                                        sub_1403c9020(local_180);
                                                        v242 = (struct s_142598de0_45 *)local_1e8;
                                                    } else {
                                                        sub_144d9c130(v441);
                                                        sub_1403c9020(local_180);
                                                        v242 = (struct s_142598de0_45 *)local_1e8;
                                                    }
                                                }
                                            }
                                        } else {
                                            v279 = 0;
                                            v9 = local_1d8;
                                        }
                                    } else {
                                        v443 = (struct s_142598de0_48 *)local_1d8;
                                        if (v443 != NULL) {
                                            v444 = v443->f0x4_32;
                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                            v279 = local_1c0;
                                            if (v444 < 8192) {
                                                v9 = 0;
                                                goto L_b449;
                                            }
                                            v9 = (uint64_t)v443 + ((uint64_t)(v444 >> 13) << 2) + 8;
                                        } else {
                                            v279 = local_1c0;
                                            v445 = *(uint32_u *)(*(uint64_u *)&local_1a8[24] + 4);
                                            if (!((v445 >> 12) & 1)) {
                                                v242 = (struct s_142598de0_45 *)local_1e8;
                                                v9 = 0;
                                                goto L_b449;
                                            }
                                            v9 = *(uint64_u *)&local_180[120] + ((uint64_t)(v445 & 0x1f) << 2) + ((uint64_t)((v445 >> 5) & 0x3f) << 2);
                                            v242 = (struct s_142598de0_45 *)local_1e8;
                                        }
                                        while (*(uint32_u *)v9 != 0x65484f47) {
                                            v446 = *(uint32_u *)(v9 + 4);
                                            if (v446 <= 8191) {
                                                v9 = 0;
                                                break;
                                            }
                                            v9 = v9 + ((uint64_t)(v446 >> 13) << 2) + 8;
                                        }
                                    }
                                L_b449:
                                    if (*(uint16_u *)&local_180[64] == 0 || *(uint64_u *)local_1b8 == 0) goto continue_b452;
                                    sub_144d9c130(*(uint64_u *)local_1b8);
                                    v252 = v242;
                                    goto continue_b452;
                                }
                                v447 = *(uint32_u *)&local_1a8[36];
                                v242 = (struct s_142598de0_45 *)local_1e8;
                                if (v447 > 2) {
                                    v448 = v447;
                                    break;
                                }
                                v449 = v447;
                            L_b468:
                                v450 = (void *)v242 + ((int64_t)v449 << 4);
                                *(uint32_u *)(v450 + 16) = *(uint64_u *)&local_180[48];
                                v451 = local_1c8;
                                *(uint32_u *)(v450 + 20) = v259;
                                *(uint32_u *)(v450 + 24) = v260;
                                *(uint32_u *)(v450 + 28) = v451;
                                v448 = v449;
                                break;
                            continue_b452:
                                if (local_1d9 == 0) {
                                    v449 = 0;
                                    goto L_b468;
                                }
                                v235 = *(ptr_u *)&local_180[56];
                                v243 = 0;
                            }
                            *(uint64_u *)&local_180[80] = v448;
                            *(uint64_u *)&local_180[24] = 0;
                            local_1d8 = v9;
                            local_1e8 = (uint64_t)v242;
                            for (;;) {
                                if (*(uint32_u *)&local_180[20] == 0) {
                                    if (v279 != 0) {
                                        v452 = *(uint16_u *)&g_14764b2d0;
                                        if (v452 != 0) {
                                            v453 = *(ptr_u *)&g_14764b2c8;
                                            v454 = (void *)v453 + ((uint64_t)v452 << 3);
                                            for (;;) {
                                                v455 = *(uint32_u *)v279;
                                                local_1c0 = v279;
                                                v456 = v452;
                                                v457 = v453;
                                                do {
                                                    v458 = v456 >> 1;
                                                    v459 = (void *)v457 + (v458 << 3);
                                                    v460 = *(uint32_u *)v459;
                                                    v456 = v460 >= v455 ? v458 : ~v458 + v456;
                                                    v457 = (struct s_142598de0_61 *)(v460 < v455 ? (uint64_t)v459 + 8 : (uint64_t)v457);
                                                } while ((int64_t)v456 > 0);
                                                if (v457 == v454 || v457->f0x0_32 != v455) goto continue_b534;
                                                v461 = v457->f0x4_32;
                                                if (v461 != -1) break;
                                            continue_b534:
                                                v462 = (struct s_142598de0_62 *)local_1c0;
                                                v463 = v462->f0x4_32;
                                                if (v463 <= 8191) goto L_b558;
                                                v279 = (uint64_t)v462 + ((uint64_t)(v463 >> 13) << 2) + 8;
                                            }
                                            if (*(uint32_u *)&local_1a8[36] != 0) {
                                                v464 = (struct s_142598de0_63 *)local_1c0;
                                            } else {
                                                v465 = *(uint32_u *)&local_180[100];
                                                if (v465 != *(uint16_u *)&local_180[36]) {
                                                    v466 = *(ptr_u *)&local_180[72];
                                                    v467 = v466;
                                                } else {
                                                    v468 = (uint64_t)v465 << 2;
                                                    v466 = (void *)sub_144d9c140(4, v468 + 64);
                                                    if (v465 != 0) {
                                                        memcpy(v466, *(uint64_u *)&local_180[72], v468);
                                                    }
                                                    v469 = *(uint64_u *)&local_180[72];
                                                    if (v469 != 0) {
                                                        sub_144d9c130(v469);
                                                    }
                                                    *(uint32_u *)&local_180[36] = (uint64_t)v465 + 16;
                                                    v467 = v466;
                                                }
                                                *(ptr_u *)&local_180[72] = v466;
                                                *(uint32_u *)(v467 + ((uint64_t)v465 << 2)) = v461;
                                                *(uint32_u *)&local_180[100] = (uint64_t)v465 + 1;
                                                v464 = (struct s_142598de0_63 *)local_1c0;
                                            }
                                            *(uint32_u *)local_1b8 = v461;
                                            *(uint64_u *)local_180 = 0;
                                            *(uint32_u *)&local_180[8] = 0;
                                            v470 = v464->f0x4_32;
                                            v471 = (void *)v464 + ((uint64_t)(v470 & 0x1f) << 2) + ((uint64_t)((v470 >> 5) & 0x3f) << 2) + 12;
                                            v472 = (v470 >> 11) & 1 ? v471 : NULL;
                                            if ((v470 >> 11) & 1) {
                                                v473 = strlen(v471);
                                            } else {
                                                v473 = 0;
                                            }
                                            sub_1401bd1f0(local_1a8, v472, v473);
                                            sub_1428d8290(local_1a8);
                                            sub_14221ea50(local_1a8, local_180);
                                            sub_1403c9020(local_1a8);
                                            v474 = *(uint16_u *)&local_180[8];
                                            v475 = *(uint64_u *)atof;
                                            *(uint64_u *)local_1b0 = v474;
                                            v21 = *(uint64_u *)&local_180[24];
                                            v476 = *(uint32_u *)local_1b8;
                                            if (v474 != 0) {
                                                v477 = *(ptr_u *)local_180;
                                                v478 = *(ptr_u *)(*(uint64_u *)(local_1e8 + 96) + (*(uint64_u *)&local_180[80] << 4));
                                                *(uint64_u *)local_1b0 = (uint32_t)*(uint64_u *)local_1b0 << 4;
                                                v479 = 0;
                                                do {
                                                    v480 = v477 + v479;
                                                    v481 = *(uint64_u *)v480;
                                                    v482 = ((fn_t)v475)(*(int8_t *)(v480 + 15) < 0 ? (uint64_t)v480 : (v481 == 0 ? (uint64_t)&g_14678d1bb : v481));
                                                    v483 = v479 + 16;
                                                    v484 = *(uint64_u *)(v478 + v479) + v21 * 12;
                                                    *(float_u *)(v484 + 4) = (float)as_f64((uint64_t)v482);
                                                    *(uint32_u *)(v484 + 8) = 0x3f800000;
                                                    *(uint32_u *)v484 = v476;
                                                    v479 = v483;
                                                } while (*(uint64_u *)local_1b0 != v479);
                                            }
                                            if (*(uint32_u *)&local_1a8[36] == 0) {
                                                v485 = (struct s_142598de0_65 *)local_1e8;
                                                v486 = *(uint64_u *)*(uint64_u *)v485->f0x60_64 + *(uint64_u *)&local_180[24] * 12;
                                                sub_1452aa990(*(uint64_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v485->f0x0_32 << 3)), *(uint32_u *)local_1b8, *(uint32_u *)(v486 + 4), *(uint32_u *)(v486 + 8));
                                            }
                                            v487 = *(uint16_u *)&local_180[10];
                                            v9 = local_1d8;
                                            if (v487 == 0) {
                                                v252 = (struct s_142598de0_45 *)(uint64_t)v487;
                                                v488 = (struct s_142598de0_66 *)local_1c0;
                                                *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                                v489 = v488->f0x4_32;
                                                v279 = v489 > 8191 ? (uint64_t)v488 + ((uint64_t)(v489 >> 13) << 2) + 8 : 0;
                                                continue;
                                            }
                                            v490 = *(uint64_u *)local_180;
                                            v252 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v487 << 4);
                                            v491 = NULL;
                                            do {
                                                sub_1403c9020(v491 + v490);
                                                v491 = v491 + 16;
                                            } while (v252 != v491);
                                            if (v490 == 0) {
                                                v492 = (struct s_142598de0_66 *)local_1c0;
                                                *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                                v493 = v492->f0x4_32;
                                                v279 = v493 > 8191 ? (uint64_t)v492 + ((uint64_t)(v493 >> 13) << 2) + 8 : 0;
                                                continue;
                                            }
                                            sub_144d9c130(v490);
                                            v494 = (struct s_142598de0_66 *)local_1c0;
                                            *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                            v495 = v494->f0x4_32;
                                            v279 = v495 > 8191 ? (uint64_t)v494 + ((uint64_t)(v495 >> 13) << 2) + 8 : 0;
                                            continue;
                                        }
                                    }
                                } else if (v279 != 0) {
                                    v496 = *(uint64_u *)&local_180[24] << 1;
                                    local_1c8 = v496;
                                    *(uint64_u *)&local_180[48] = v496 + 1;
                                    for (;;) {
                                        v497 = *(uint16_u *)&g_14ab47ed0;
                                        if (v497 == 0) {
                                            v498 = 0xffffffff;
                                        } else {
                                            v499 = *(ptr_u *)&g_14ab47ec8;
                                            v500 = *(uint32_u *)v279;
                                            v501 = v499;
                                            v502 = (uint32_t)v497 << 3;
                                            while (*(uint32_u *)v501 != v500) {
                                                if (v502 == 8) {
                                                    v498 = 0xffffffff;
                                                    goto L_b479;
                                                }
                                                v501 = v501 + 8;
                                                v502 = v502 - 8;
                                            }
                                            v498 = (uint32_t)(((uint64_t)v501 - (uint64_t)v499) >> 3);
                                        }
                                    L_b479:
                                        *(uint64_u *)local_180 = 0;
                                        *(uint64_u *)local_1a8 = 0;
                                        *(uint64_u *)local_e8 = 0;
                                        *(uint64_u *)local_f8 = 0;
                                        *(uint32_u *)&local_180[8] = 0;
                                        *(uint32_u *)&local_1a8[8] = 0;
                                        *(uint32_u *)&local_e8[8] = 0;
                                        *(uint32_u *)&local_f8[8] = 0;
                                        local_1c0 = v279;
                                        v503 = *(uint32_u *)(v279 + 4);
                                        if ((v503 >> 12) & 1) {
                                            *(uint32_u *)local_1b0 = v498;
                                            v504 = local_1c0 + 8;
                                            *(uint64_u *)local_1b8 = v504;
                                            v21 = v504 + ((uint64_t)(v503 & 0x1f) << 2) + ((uint64_t)((v503 >> 5) & 0x3f) << 2);
                                            do {
                                                v505 = (void *)(v21 + 4);
                                                v506 = *(uint32_u *)v505;
                                                v507 = (void *)(v21 + ((uint64_t)(v506 & 0x1f) << 2) + 8 + ((uint64_t)((v506 >> 5) & 0x3f) << 2) + 4);
                                                v508 = (v506 >> 11) & 1 ? v507 : NULL;
                                                if ((v506 >> 11) & 1) {
                                                    v509 = strlen(v507);
                                                } else {
                                                    v509 = 0;
                                                }
                                                sub_1401bd1f0(local_d8, v508, v509);
                                                sub_1428d8290(local_d8);
                                                v510 = *(uint32_u *)v21;
                                                v252 = (struct s_142598de0_45 *)(((uint64_t)v252 & 0xffffffffffffff00) | 1);
                                                if (v510 > 1663333682) {
                                                    if (v510 == 1663333683) {
                                                        v511 = (uint64_t)local_180;
                                                    } else {
                                                        if (v510 != 1738938471) goto continue_b492;
                                                        v511 = (uint64_t)local_e8;
                                                    }
                                                } else if (v510 == 153867444) {
                                                    v511 = (uint64_t)local_f8;
                                                } else {
                                                    if (v510 != 1465275063) goto continue_b492;
                                                    v511 = (uint64_t)local_1a8;
                                                }
                                                sub_14221ea50(local_d8, v511);
                                                v252 = NULL;
                                            continue_b492:
                                                v512 = *(uint32_u *)v505;
                                                v513 = (void *)(v21 + 8);
                                                v514 = v512 >> 13;
                                                sub_1403c9020(local_d8);
                                                v21 = v512 > 8191 ? (uint64_t)v513 + (v514 << 2) : 0;
                                            } while (v512 >= 8192 && (uint8_t)(uint64_t)v252 == 0);
                                            v515 = *(uint16_u *)&local_180[8];
                                            v516 = *(uint16_u *)&local_e8[8];
                                            if (v515 != v516 || v515 != *(uint16_u *)&local_1a8[8] || v516 != *(uint16_u *)&local_f8[8]) {
                                                v517 = *(uint32_u *)(local_1c0 + 4);
                                                local_1c0 = v517 > 8191 ? *(uint64_u *)local_1b8 + ((uint64_t)(v517 >> 13) << 2) : 0;
                                                v21 = 0;
                                                goto L_b503;
                                            }
                                            v518 = *(uint64_u *)atof;
                                            *(uint64_u *)local_1b8 = v515;
                                            v519 = local_1c8;
                                            v520 = *(uint64_u *)&local_180[48];
                                            if (v515 == 0) {
                                                v498 = *(uint32_u *)local_1b0;
                                            } else {
                                                v21 = *(uint64_u *)local_1a8;
                                                v521 = *(ptr_u *)local_e8;
                                                v522 = *(ptr_u *)local_f8;
                                                *(uint64_u *)&local_180[64] = *(uint64_u *)local_180;
                                                *(uint64_u *)&local_180[112] = *(uint64_u *)(*(uint64_u *)(local_1e8 + 96) + (*(uint64_u *)&local_180[80] << 4));
                                                *(uint64_u *)local_1b8 = (uint32_t)*(uint64_u *)local_1b8 << 4;
                                                v523 = 0;
                                                do {
                                                    v524 = *(ptr_u *)&local_180[64];
                                                    v525 = v524 + v523;
                                                    v526 = *(uint64_u *)v525;
                                                    v527 = ((fn_t)v518)(*(int8_t *)(v525 + 15) < 0 ? (uint64_t)v525 : (v526 == 0 ? (uint64_t)&g_14678d1bb : v526), v524);
                                                    v528 = (struct s_142598de0_58 *)(v21 + v523);
                                                    v529 = (struct s_142598de0_58 *)v528->f0x0_64;
                                                    v530 = ((fn_t)v518)((int8_t)v528->f0xf_8 < 0 ? (uint64_t)v528 : (v529 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v529));
                                                    v531 = v521 + v523;
                                                    v532 = *(uint64_u *)v531;
                                                    v533 = ((fn_t)v518)(*(int8_t *)(v531 + 15) < 0 ? (uint64_t)v531 : (v532 == 0 ? (uint64_t)&g_14678d1bb : v532));
                                                    v534 = v522 + v523;
                                                    v535 = *(uint64_u *)v534;
                                                    v536 = ((fn_t)v518)(*(int8_t *)(v534 + 15) < 0 ? (uint64_t)v534 : (v535 == 0 ? (uint64_t)&g_14678d1bb : v535));
                                                    v537 = *(uint32_u *)local_1b0;
                                                    v538 = *(ptr_u *)(*(uint64_u *)&local_180[112] + v523);
                                                    v523 = v523 + 16;
                                                    v539 = v538 + v519 * 12;
                                                    *(uint64_u *)(v539 + 4) = v_fconvert64to32x2(insert128(v527, (uint64_t)v530, 64, 64));
                                                    *(uint32_u *)v539 = v537;
                                                    v540 = v538 + v520 * 12;
                                                    *(uint64_u *)(v540 + 4) = v_fconvert64to32x2(insert128(v533, (uint64_t)v536, 64, 64));
                                                    *(uint32_u *)v540 = v537;
                                                } while (*(uint64_u *)local_1b8 != v523);
                                                v498 = v537;
                                            }
                                        }
                                        v21 = (v21 & 0xffffffffffffff00) | 1;
                                        if (*(uint32_u *)&local_1a8[36] == 0) {
                                            v541 = (struct s_142598de0_59 *)local_1e8;
                                            v542 = *(ptr_u *)(*(uint64_u *)&g_14ab46930 + ((uint64_t)v541->f0x0_32 << 3));
                                            v543 = *(ptr_u *)*(uint64_u *)v541->f0x60_64;
                                            v544 = v543 + local_1c8 * 12;
                                            v545 = v543 + *(uint64_u *)&local_180[48] * 12;
                                            v546 = *(uint32_u *)(v545 + 4);
                                            v547 = *(uint32_u *)(v545 + 8);
                                            sub_1452aa990(v542, v498, *(uint32_u *)(v544 + 4), *(uint32_u *)(v544 + 8));
                                            sub_1452aa990(v542, (uint32_t)v498, v546, v547);
                                        }
                                    L_b503:
                                        v548 = *(uint16_u *)&local_f8[10];
                                        v9 = local_1d8;
                                        if (v548 != 0) {
                                            v549 = *(uint64_u *)local_f8;
                                            v550 = (uint32_t)v548 << 4;
                                            v551 = 0;
                                            do {
                                                sub_1403c9020(v549 + v551);
                                                v551 = v551 + 16;
                                            } while (v550 != v551);
                                            if (v549 != 0) {
                                                sub_144d9c130(v549);
                                            }
                                        }
                                        v552 = *(uint16_u *)&local_e8[10];
                                        if (v552 != 0) {
                                            v553 = *(uint64_u *)local_e8;
                                            v554 = (uint32_t)v552 << 4;
                                            v555 = 0;
                                            do {
                                                sub_1403c9020(v553 + v555);
                                                v555 = v555 + 16;
                                            } while (v554 != v555);
                                            if (v553 != 0) {
                                                sub_144d9c130(v553);
                                            }
                                        }
                                        v556 = *(uint16_u *)&local_1a8[10];
                                        if (v556 != 0) {
                                            v557 = *(uint64_u *)local_1a8;
                                            v558 = (uint32_t)v556 << 4;
                                            v559 = 0;
                                            do {
                                                sub_1403c9020(v557 + v559);
                                                v559 = v559 + 16;
                                            } while (v558 != v559);
                                            if (v557 != 0) {
                                                sub_144d9c130(v557);
                                            }
                                        }
                                        v560 = *(uint16_u *)&local_180[10];
                                        if (v560 == 0) {
                                            v252 = (struct s_142598de0_45 *)(uint64_t)v560;
                                        } else {
                                            v561 = *(uint64_u *)local_180;
                                            v252 = (struct s_142598de0_45 *)(uint64_t)((uint32_t)v560 << 4);
                                            v562 = NULL;
                                            do {
                                                sub_1403c9020(v562 + v561);
                                                v562 = v562 + 16;
                                            } while (v252 != v562);
                                            if (v561 != 0) {
                                                sub_144d9c130(v561);
                                            }
                                        }
                                        if ((uint8_t)v21 != 0) break;
                                        v279 = local_1c0;
                                        if (v279 == 0) goto L_b558;
                                    }
                                    v563 = (struct s_142598de0_66 *)local_1c0;
                                    *(uint64_u *)&local_180[24] = *(uint64_u *)&local_180[24] + 1;
                                    v564 = v563->f0x4_32;
                                    v279 = v564 > 8191 ? (uint64_t)v563 + ((uint64_t)(v564 >> 13) << 2) + 8 : 0;
                                    continue;
                                }
                            L_b558:
                                v565 = *(uint64_u *)&local_180[24];
                                if (*(uint32_u *)&local_180[88] == v565) break;
                                *(uint32_u *)(local_1e8 + 12) = v565;
                                break;
                            }
                            v566 = *(uint32_u *)(*(uint64_u *)&local_180[56] + 4);
                            v235 = (struct s_142598de0_41 *)(*(uint64_u *)&local_180[104] + ((uint64_t)(v566 >> 13) << 2));
                            v242 = (struct s_142598de0_45 *)local_1e8;
                            v243 = (uint32_t)*(uint64_u *)&local_180[80] + 1;
                        } while (v566 > 8191);
                        v205 = *(ptr_u *)&local_1a8[24];
                        if (*(uint16_u *)&local_180[36] != 0) {
                            v567 = *(uint64_u *)&local_180[72];
                            if (v567 != 0) {
                                sub_144d9c130(v567);
                                v205 = *(ptr_u *)&local_1a8[24];
                            }
                        }
                    }
                L_b565:
                    if (v9 == 0) {
                        v568 = v205->f0x4_32;
                        if ((v568 >> 12) & 1) {
                            v9 = *(uint64_u *)&local_180[120] + ((uint64_t)(v568 & 0x1f) << 2) + ((uint64_t)((v568 >> 5) & 0x3f) << 2);
                            goto L_b571;
                        }
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v234 = *(uint32_u *)(v9 + 4);
                L_b567:
                    if (v234 < 8192) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v234 >> 13) << 2) + 8;
                    for (;;) {
                    L_b571:
                        if (*(uint32_u *)v9 == 0x65484f47) goto continue_b15;
                        v569 = *(uint32_u *)(v9 + 4);
                        if (v569 <= 8191) {
                            sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                        }
                        v9 = v9 + ((uint64_t)(v569 >> 13) << 2) + 8;
                    }
                } else {
                    v177 = v143;
                }
            L_b153:
                if (v177 < 8192) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = (uint64_t)v19 + ((uint64_t)(v177 >> 13) << 2);
                while (*(uint32_u *)v9 != 0x65484f47) {
                    v570 = *(uint32_u *)(v9 + 4);
                    if (v570 <= 8191) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v570 >> 13) << 2) + 8;
                }
            } else {
                v571 = *(uint32_u *)v12;
                if (v571 < 8192) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = (uint64_t)v19 + ((uint64_t)(v571 >> 13) << 2);
                while (*(uint32_u *)v9 != 0x65484f47) {
                    v572 = *(uint32_u *)(v9 + 4);
                    if (v572 <= 8191) {
                        sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                    }
                    v9 = v9 + ((uint64_t)(v572 >> 13) << 2) + 8;
                }
            }
        } else {
            v573 = *(uint32_u *)v12;
            if (v573 < 8192) {
                sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
            }
            v9 = (uint64_t)v19 + ((uint64_t)(v573 >> 13) << 2);
            while (*(uint32_u *)v9 != 0x65484f47) {
                v574 = *(uint32_u *)(v9 + 4);
                if (v574 <= 8191) {
                    sub_1401086f0(*(uint64_u *)&local_1a8[24]); return;
                }
                v9 = v9 + ((uint64_t)(v574 >> 13) << 2) + 8;
            }
        }
    }
}
