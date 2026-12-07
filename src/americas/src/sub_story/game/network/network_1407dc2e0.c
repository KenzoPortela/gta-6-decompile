#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140432d10.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140631c00.h"
#include "americas/src/sub_story/game/audio/audio_140631d80.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_1450705a0.h"
#include "americas/src/sub_story/game/system/system_145360210.h"
#include "americas/src/sub_story/game/task/ai_1453db510.h"
#include "americas/src/sub_story/game/task/ai_1453db530.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_1407dc2e0(struct s_1401a89b0_0 *a1)
{
    sub_1407dd010(a1);
    sub_1401a89b0(a1, 1); return;
}

int32_t sub_1407dc300(uint128_t a1, struct s_1407dc300_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v5, v8;
    struct s_1407dc300_32 *v3;
    void *v6, *v7;
    struct s_1407dc300_33 *v9;
    uint64_t v10;
    uint8_t v11;
    uint128_t local_58;

    v1 = a2->f0x20_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(v7 + 156);
    v9 = (struct s_1407dc300_33 *)sub_144eda820(v8);
    v10 = sub_144ef6280(v8);
    if (__builtin_expect(!!(v9 != NULL && (v9->f0x13_8 & 1) != 0), 0)) {
        return 0;
    }
    if (v10 != 0) {
        if ((*(uint8_t *)(v10 + 116) & 0x10) != 0 || (*(uint8_t *)(v10 + 256) & 0x10) != 0 || *(int8_t *)(v10 + 133) < 0 || *(int8_t *)(v10 + 273) < 0) {
            return 0;
        }
    }
    if ((a2->f0x92_8 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144db7b20(v8) != 0) {
        return v2;
    }
    if ((uint8_t)sub_144eb1320(v8) != 0) {
        return v2;
    }
    local_58 = *(uint128_t *)(v7 + 112);
    if ((uint8_t)sub_1453db530(a1, &local_58, v8) != 0) {
        return v2;
    }
    v11 = a2->f0x91_8;
    if (__builtin_expect(!!(((((v11 & 0xa) != 0) | v11) & 1) == 0), 1)) {
        if ((uint8_t)sub_1407dc440(v8) == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_1407dc440(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)(uint16_t)sub_1453db510(sub_144e59150(a1)) >> 15;
    return v1;
}

int32_t sub_1407dc460(struct s_1407dc460_0 *a1, void *a2)
{
    uint16_t v1, v5;
    uint32_t v2, v3, v6, v7, v10, v12, v14;
    bool v4, v8, v11, v16, v20;
    uint64_t v9;
    uint64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = *(uint16_u *)a2;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x58_32;
        v4 = v3 == 0;
        if (v3 != 0) {
            v5 = v1;
            v2 = *(uint32_u *)(a1->f0x40_64 + v5);
            sub_14241e170(a1, v4);
            return v2;
        }
        v6 = a1->f0x0_32;
        for (;;) {
            if ((v6 & 0x1ff0000) == 0) {
                v7 = atomic_cas32((uint64_t)a1, v6, v6 + 1);
                v8 = v6 == v7;
                if (v6 == v7) {
                    v5 = *(uint16_u *)a2;
                    break;
                }
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = atomic_cas32((uint64_t)a1, v6, v6 + 256);
                v11 = v6 == v10;
                if (v6 != v10) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
                if (v12 != 0) {
                    v13 = a1->f0x8_64;
                    v14 = v12;
                    for (;;) {
                        if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                            pause();
                            v13 = a1->f0x8_64;
                        } else {
                            v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                            v16 = v13 == v15;
                            v17 = v16 ? v13 : v15;
                            if (v13 == v17) goto L_b19;
                            v13 = v17;
                        }
                        if (v14 == 1) break;
                        v14 = v14 - 1;
                    }
                }
                v18 = a1->f0x8_64;
                do {
                    local_48 = v18;
                    for (; v18 <= 4294967295; v18 = local_48) {
                        if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) goto L_b19;
                    }
                    v19 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (local_48 != (uint64_t)v18);
            L_b19:
                v6 = v9;
            }
        }
        v2 = *(uint32_u *)(a1->f0x40_64 + v5);
        sub_14241e170(a1, v4);
    }
    return v2;
}

void sub_1407dc580(struct s_1407dc580_0 *a1, struct s_1407dc580_1 *a2)
{
    uint32_t v1, v3, v4, v21, v22, v25, v26, v28, v29, v30, v31, v33, v34, v37, v38, v39, v40, v41, v45,
        v47, v48, v52, v58, v59, v60, v61, v62, v63, v66, v67, v70, v71, v72, v74, v82, v86, v87, v88,
        v89, v90, v91, v94, v95, v98, v99, v100, v101, v102, v103, v106, v107, v112, v113, v114, v115,
        v116, v117, v120, v121, v124, v125, v126, v127, v129, v131;
    struct s_1407dc580_32 *v2;
    void *v5, *v8, *v9, *v27, *v35, *v54, *v64, *v68, *v92, *v96, *v109, *v118, *v122;
    struct s_140631d80_1 *v6;
    uint64_t v7, v16, v17, v46, v85, v104, v108, v130, v133;
    uint128_t v10, v11, v12, v24, v32, v36, v65, v69, v93, v97, v119, v123, v135;
    float v13, v14, v42, v50, v57, v73, v76, v77, v78, v79, v80, v81, v84, v134;
    uint8_t v15, v18, v19, v20, v43, v49, v53, v75, v132;
    bool v23, v51, v83;
    struct s_14067cd10_0 *v44;
    struct s_144ffa120_0 *v55;
    struct s_1407dc580_33 *v56;
    struct s_1407dc580_34 *v105;
    uint32_t v110, v128;
    struct s_1407dc580_35 *v111;
    uint8_t local_d9;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v6 = (struct s_140631d80_1 *)a1->f0x8_64;
    v7 = v3 * v2->f0x8_32;
    a2->f0x93_8 = a2->f0x93_8 & 0xbf;
    v8 = v5 + v7;
    local_98 = *(uint128_t *)((void *)v6 + 112);
    sub_144dc3790(&local_98, &local_78);
    v9 = v8 + 112;
    local_a8 = *(uint128_t *)v9;
    sub_144dc3790(&local_a8, &local_88);
    v10 = v_fsub32x4(local_88, local_78);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    a2->f0x2c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    v15 = a2->f0x91_8;
    v16 = sub_1404a5f80(a1, a2);
    sub_14067c8c0(a2, (uint8_t)v16);
    v17 = sub_14067ca20(a1->f0x8_64, a2->f0x20_32, a2->f0x91_8);
    v18 = a2->f0x91_8;
    v19 = v18 & 2;
    a2->f0x91_8 = (v18 & 0xfe) | (uint8_t)v17;
    if (((v19 >> 1) | (uint8_t)v17) != 0) {
        v20 = v19 == 0;
    } else {
        v20 = a2->f0x3c_f32 >= 1.0f;
    }
    if (a2->f0x78_32 != 0 || v20 == 0) {
        if (__builtin_expect(!!(v20 == 0), 1)) {
            v21 = 0;
            a2->f0x78_32 = v21;
        }
    } else {
        v22 = *(uint32_u *)&g_14abbef40;
        a2->f0x78_32 = v22;
    }
    v23 = (uint8_t)sub_1400825f0(v8) == 0;
    if (__builtin_expect(!!(v23), 1)) {
        if (a1->f0xe7_8 == 1) {
            a2->f0x78_32 = 0;
        }
    } else if (a1->f0xe8_8 != 0) {
        a2->f0x78_32 = 0;
    }
    a2->f0x24_32 = (uint32_t)sub_14067bf30(a1, v8, a2->f0x24_32);
    if ((uint8_t)sub_1450705a0(a2->f0x28_32, a2->f0x91_8) == 0) {
        if (v23) {
            if ((uint8_t)sub_140631d60(a2->f0x74_32) != 0) {
                return;
            }
            if (a1->f0xe7_8 != 0) {
                a2->f0x91_8 = a2->f0x91_8 | 0x10;
                goto L_b36;
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_140631d80)(a2, v6,   &v24);
            if ((uint8_t)sub_140631d60(a2->f0x74_32) != 0) {
                if (((uint8_t)(v_fcmp_ole32x4(v24, 0) | v_fcmp_ole32x4(0x3f800000, v24)) & 1) != 0) {
                    return;
                }
            }
            if (a1->f0xe8_8 != 0) {
                a2->f0x91_8 = a2->f0x91_8 | 0x10;
                goto L_b36;
            }
        }
        v25 = a1->f0x40_32;
        if (v25 == 0) {
            a2->f0x70_64 = 0;
            a2->f0x91_8 = a2->f0x91_8 | 0x10;
        } else {
            v26 = a2->f0x20_32;
            v27 = (void *)a1->f0x48_64;
            v28 = v25 - 1;
            v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = (uint8_t)v31 & 0x7f;
            v33 = v31 >> 7;
            for (;;) {
                v34 = v33 & v28;
                v35 = v27 + (uint64_t)v34 * 144;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v37 != 0), 0)) {
                    v38 = (uint16_t)v37;
                    for (;;) {
                        v39 = ctz32(v38);
                        if (__builtin_expect(!!(*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) == v26), 0)) {
                            v40 = v39 | (v34 << 4);
                            if (v40 == -1) {
                                a2->f0x70_64 = 0;
                                a2->f0x91_8 = a2->f0x91_8 | 0x10;
                                goto L_b36;
                            }
                            sub_142368030((void *)a1 + 64, v40);
                            a2->f0x70_64 = 0;
                            a2->f0x91_8 = a2->f0x91_8 | 0x10;
                            goto L_b36;
                        }
                        v41 = (v38 - 1) & v38;
                        if (v41 == 0) break;
                        v38 = v41;
                    }
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
            a2->f0x70_64 = 0;
            a2->f0x91_8 = a2->f0x91_8 | 0x10;
        }
    }
L_b36:
    sub_14067c940(a2);
    sub_14067d580(a1->f0x8_64, a2);
    v42 = a2->f0x38_f32;
    if (a1->f0xeb_8 != 1 || (a2->f0x92_8 & 0xc) == 4 || a2->f0x8c_32 <= 15) {
        a2->f0x38_32 = (uint32_t)sub_14067d840(a1, a2);
    }
    v43 = a2->f0x91_8 & 2;
    local_d9 = v15;
    if (__builtin_expect(!!(v43 != 0), 0)) {
        if (a2->f0x70_32 == 0) {
            v44 = (struct s_14067cd10_0 *)sub_144edc640(*(uint32_u *)(v8 + 156));
            if ((a2->f0x92_8 & 2) != 0) {
                if (v44 == NULL) goto L_1407dc993;
                if ((uint8_t)sub_14067cd10(v44, 0.1f, 0, 0, 0) == 0) goto L_1407dc993;
            }
            a2->f0x70_32 = *(uint32_u *)&g_14abbef40;
            sub_14067dc00((void *)a1 + 64, local_d8, (void *)a2 + 32);
            if (*(uint8_t *)&local_d8[16] == 1) {
                v45 = *(uint32_u *)&local_d8[12];
                v46 = (uint64_t)(v45 >> 4) * 144 + *(uint64_u *)local_d8 + ((uint64_t)(v45 & 0xf) << 3);
                *(uint32_u *)(v46 + 16) = a2->f0x20_32;
                *(uint32_u *)(v46 + 20) = a2->f0x70_32;
            }
        }
    }
L_1407dc993:
    v47 = *(uint32_u *)&g_14abbef40;
    v48 = f32_to_i64_trunc(*(float_u *)&g_1499aab14 * 1000.0f);
    if (v47 - a2->f0x7c_32 < v48) {
        v49 = a2->f0x92_8;
        if ((v49 & 2) != 0) {
            a2->f0x92_8 = v49 | 0x80;
        }
    }
    if (v47 - a2->f0x84_32 < v48 && (a2->f0x92_8 & 2) == 0) {
        a2->f0x93_8 = a2->f0x93_8 | 2;
    }
    v50 = a2->f0x3c_f32;
    v51 = f32_unordered(v50, 0.0f);
    if (!f32_lessgreater(v50, 0.0f) && !v51) {
        a2->f0x93_8 = a2->f0x93_8 & 0xfe;
        a2->f0x80_32 = 0;
    }
    if (v20 != 0) {
        v52 = a2->f0x78_32;
        if (v52 != 0) {
            if (v47 - v52 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1499aab18 * 1000.0f)) {
                a2->f0x93_8 = a2->f0x93_8 & 0xfe;
                a2->f0x80_32 = 0;
            }
        }
    }
    if (a2->f0x80_32 != 0 && (a2->f0x92_8 & 2) != 0) {
        a2->f0x93_8 = a2->f0x93_8 | 1;
    }
    if (a1->f0xeb_8 == 0) {
        v53 = a2->f0x93_8;
        if ((v53 & 0x20) == 0 && v42 > a2->f0x38_f32) {
            a2->f0x93_8 = v53 | 0x40;
        }
    }
    v54 = v8 + 156;
    v55 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v54);
    if (v55 == NULL) {
        v56 = NULL;
    } else {
        v56 = (struct s_1407dc580_33 *)sub_144ffa120(v55, v6);
    }
    if ((uint8_t)sub_14067c8b0(a1->f0xd4_32, a1->f0xeb_8) == 0) {
        if ((a2->f0x94_8 & 2) != 0) {
            v57 = 1.0f;
            a2->f0x3c_f32 = v57;
            goto L_b98;
        }
        if ((uint8_t)sub_1400825f0(v8) != 0) {
            v58 = a1->f0x50_32;
            if (v58 != 0) {
                v59 = a2->f0x20_32;
                v60 = v58 - 1;
                v61 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                v63 = (v62 >> 16) ^ v62;
                v64 = (void *)a1->f0x58_64;
                v65 = (uint8_t)v63 & 0x7f;
                v66 = v63 >> 7;
                for (;;) {
                    v67 = v66 & v60;
                    v68 = v64 + (uint64_t)v67 * 144;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v70 != 0), 0)) {
                        v71 = (uint16_t)v70;
                        for (;;) {
                            v72 = ctz32(v71);
                            if (__builtin_expect(!!(*(uint32_u *)(v68 + ((uint64_t)v72 << 3) + 16) == v59), 0)) {
                                if ((v72 | (v67 << 4)) != -1) {
                                    v73 = 1.0f;
                                    a2->f0x3c_f32 = v73;
                                    goto L_b98;
                                }
                                goto break_b71;
                            }
                            v74 = (v71 - 1) & v71;
                            if (v74 == 0) break;
                            v71 = v74;
                        }
                    }
                    if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                    v66 = v67 + 1;
                }
            }
        }
    }
break_b71:
    if ((uint8_t)sub_14067c8b0(a1->f0xd4_32, a1->f0xeb_8) == 0) {
        v75 = a2->f0x91_8;
        if ((v75 & 2) != 0) {
            if (v56 == NULL) goto L_1407dcacd;
        } else if (((v56 != NULL) & v75) == 0) goto L_1407dcacd;
        if (__builtin_expect(!!((v56->f0x215_8 & 2) != 0 && (int32_t)v56->f0x208_32 <= 2), 1)) {
            v76 = 1.0f;
            a2->f0x3c_f32 = v76;
            goto L_b98;
        }
    }
L_1407dcacd:
    if ((int8_t)a2->f0x93_8 < 0) {
        v77 = a2->f0x38_f32;
        a2->f0x3c_f32 = v77;
    } else {
        v79 = a2->f0x3c_f32;
        v78 = a2->f0x38_f32;
        v80 = *(float_u *)&g_14abbef4c;
        if (!(v78 > v79)) {
            if (!(v79 > v78)) goto L_b98;
            v81 = f32_fma(v80, -2.0f, v79);
            v82 = as_u32(v81);
            v83 = !(v78 > v81);
        } else {
            v84 = f32_fma(v80, 2.0f, v79);
            v82 = as_u32(v84);
            v83 = !(v84 > v78);
        }
        a2->f0x3c_32 = v82;
        if (!v83) {
            a2->f0x3c_f32 = v78;
        }
    }
L_b98:
    v85 = sub_14067c8f0(a2->f0x20_32);
    a2->f0x91_8 = (a2->f0x91_8 & 0xfb) | ((uint8_t)v85 << 2);
    if (a2->f0x38_f32 >= 1.0f) {
        if (1.0f > v42) {
            if ((uint8_t)sub_1400825f0(v8) == 0) goto L_b136;
            v86 = a1->f0x50_32;
            if (v86 != 0) {
                v87 = a2->f0x20_32;
                v88 = v86 - 1;
                v89 = ((v87 >> 16) ^ v87) * 0x85ebca6b;
                v90 = ((v89 >> 13) ^ v89) * 0xc2b2ae35;
                v91 = (v90 >> 16) ^ v90;
                v92 = (void *)a1->f0x58_64;
                v93 = (uint8_t)v91 & 0x7f;
                v94 = v91 >> 7;
                for (;;) {
                    v95 = v94 & v88;
                    v96 = v92 + (uint64_t)v95 * 144;
                    v97 = *(uint128_t *)v96;
                    v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v98 != 0), 0)) {
                        v99 = (uint16_t)v98;
                        for (;;) {
                            v100 = ctz32(v99);
                            if (*(uint32_u *)(v96 + ((uint64_t)v100 << 3) + 16) == v87) {
                                if ((v100 | (v95 << 4)) != -1) goto L_b136;
                                goto break_b114;
                            }
                            v101 = (v99 - 1) & v99;
                            if (v101 == 0) break;
                            v99 = v101;
                        }
                    }
                    if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                    v94 = v95 + 1;
                }
            }
        break_b114:
            if ((a2->f0x93_8 & 0x20) == 0) goto L_b136;
            v102 = *(uint32_u *)&g_14abbef40;
            *(ptr_u *)&local_d8[24] = (void *)a1 + 80;
            sub_14067dc00((void *)a1 + 80, local_d8, (void *)a2 + 32);
            if (*(uint8_t *)&local_d8[16] == 1) {
                v103 = *(uint32_u *)&local_d8[12];
                v104 = (uint64_t)(v103 >> 4) * 144 + *(uint64_u *)local_d8 + ((uint64_t)(v103 & 0xf) << 3);
                *(uint32_u *)(v104 + 16) = a2->f0x20_32;
                *(uint32_u *)(v104 + 20) = v102;
            }
            v105 = (struct s_1407dc580_34 *)sub_144dd7510(*(uint32_u *)v54);
            if (v105 == NULL) goto L_b136;
            v106 = (uint32_t)sub_140d660f0(v105, 0);
            if (v106 == 0) goto L_b136;
            v107 = 0;
            for (;;) {
                v108 = sub_140565290(v105->f0x9c_32, v107);
                if (v108 == 0) goto continue_b135;
                v109 = (void *)a1->f0x20_64;
                v110 = (uint32_t)sub_144ef5050(v109, a1->f0x28_16, v108);
                if (v110 < 0) goto continue_b135;
                v111 = *(ptr_u *)(v109 + ((uint64_t)(uint32_t)v110 << 3));
                if (v111 == NULL) goto continue_b135;
                v112 = *(uint32_u *)*(uint64_u *)&local_d8[24];
                if (v112 != 0) {
                    v113 = v111->f0x20_32;
                    v114 = v112 - 1;
                    v115 = ((v113 >> 16) ^ v113) * 0x85ebca6b;
                    v116 = ((v115 >> 13) ^ v115) * 0xc2b2ae35;
                    v118 = (void *)a1->f0x58_64;
                    v117 = (v116 >> 16) ^ v116;
                    v119 = (uint8_t)v117 & 0x7f;
                    v120 = v117 >> 7;
                    for (;;) {
                        v121 = v120 & v114;
                        v122 = v118 + (uint64_t)v121 * 144;
                        v123 = *(uint128_t *)v122;
                        v124 = movemask8x16(v_eq8x16(v123, v_shuffle8x16(v119, v119, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v124 != 0), 0)) {
                            v125 = (uint16_t)v124;
                            for (;;) {
                                v126 = ctz32(v125);
                                if (*(uint32_u *)(v122 + ((uint64_t)v126 << 3) + 16) == v113) {
                                    if ((v126 | (v121 << 4)) != -1) goto continue_b135;
                                    goto break_b133;
                                }
                                v127 = (v125 - 1) & v125;
                                if (v127 == 0) break;
                                v125 = v127;
                            }
                        }
                        if (movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0)) != 0) break;
                        v120 = v121 + 1;
                    }
                }
            break_b133:
                v128 = *(uint32_u *)&g_14abbef40;
                sub_14067dc00(*(uint64_u *)&local_d8[24], local_d8, (void *)v111 + 32);
                if (*(uint8_t *)&local_d8[16] == 1) {
                    v129 = *(uint32_u *)&local_d8[12];
                    v130 = (uint64_t)(v129 >> 4) * 144 + *(uint64_u *)local_d8 + ((uint64_t)(v129 & 0xf) << 3);
                    *(uint32_u *)(v130 + 16) = v111->f0x20_32;
                    *(uint32_u *)(v130 + 20) = (v128 < 10001 ? 10000 : v128) - 0x2710;
                }
            continue_b135:
                v131 = v107 + 1;
                if (v131 == v106) goto L_b136;
                v107 = v131;
            }
        }
    }
    v132 = a2->f0x93_8;
    if ((v132 & 0x10) != 0 && *(uint32_u *)&g_14abbef40 - a1->f0xc8_32 >= 5001) {
        a2->f0x93_8 = v132 & 0xef;
    }
L_b136:
    local_b8 = *(uint128_t *)v9;
    v133 = sub_145360210(&local_b8);
    if (__builtin_expect(!!((local_d9 & 2) == 0 && (a2->f0x91_8 & 2) != 0), 0)) {
        v134 = a1->f0xa0_f32;
        if ((uint8_t)v133 == 0) {
            if (__builtin_expect(!!(2.0f > v134), 0)) {
                a1->f0xa8_f32 = v134 + 2.0f;
            }
        } else if (1.0f > v134) {
            a1->f0xac_f32 = v134 + 1.0f;
        }
    }
    a2->f0x54_32 = (uint32_t)sub_14067cb80(a1, a2);
    ((void (*)(FD_ANYARGS))sub_140432d10)(a2,   &v135);
    a2->f0x64_32 = v135;
    return;
}

void sub_1407dd010(struct s_1407dd010_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5;
    struct s_1407dd010_32 *v3;
    void *v6;
    struct s_140f980c0_0 *v7;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x92_8;
    if (__builtin_expect(!!((uint8_t)sub_1400c3df0(v1) == 0), 1)) {
        return;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        a1->f0x92_8 = (uint8_t)v1 & 0xc3;
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        a1->f0x92_8 = (uint8_t)v1 & 0xc3;
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        a1->f0x92_8 = (uint8_t)v1 & 0xc3;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_140f980c0_0 *)sub_1454dcdb0(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
        if (v7 != NULL) {
            if ((uint8_t)sub_140f980c0(v7, 0x7dd27eab) == 0) {
                return;
            }
            sub_14178ee90(v7, 0x7dd27eab, 1);
            v1 = (rbx & 0xffffffffffffff00) | a1->f0x92_8;
        }
    }
    a1->f0x92_8 = (uint8_t)v1 & 0xc3;
    return;
}
