#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450cb5f0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1403ada20.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450b4940.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450cb5f0(struct s_1450cb5f0_0 *a1, struct class_1462e6510 *a2)
{
    uint64_t r13;
    uint32_t v1, v22, v24, v26, v29, v30, v43, v53, v70, v71, v72, v73, v75, v76, v83, v95, v111, v112;
    uint8_t v2, v12, v42, v113;
    uint128_t v3, v4, v5, v6, v7, v8, v39, v40, v47, v48, v49, v50, v58, v59, v60, v61, v62;
    void *v9, *v13, *v20, *v44, *v46, *v54, *v57, *v103, *v108;
    struct s_1450cb5f0_34 *v10, *v15, *v18, *v37, *v65, *v68;
    int16_t v11, v16, v41, v63, v105;
    struct s_1450cb5f0_35 *v14, *v82;
    uint64_t v17, v19, v21, v23, v45, v51, v52, v56, v64, v66, v67, v69, v78, v81, v85, v90, v92, v93,
        v94, v96, v104, v106, v114;
    bool v25, v27, v32, v36, v74, v80, v84, v86, v89;
    int64_t v28, v31, v33, v34, v35, v77, v79, v87, v88;
    struct s_1450cb5f0_36 *v38;
    struct s_1450cb5f0_38 *v55;
    struct s_1450cb5f0_39 *v91, *v107, *v109;
    v256_t v97, v98, v99, v100, v101, v102;
    struct s_1450cb5f0_41 *v110;
    uint8_t local_e98[32];
    uint128_t local_e78;
    uint128_t local_e68;
    uint8_t local_e50[8];
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[40];
    uint8_t local_e00[1133];
    uint8_t local_988[400];
    uint8_t local_7f8[572];
    uint8_t local_5b8[40];
    uint8_t local_590[1224];

    if (a1->f0xc8_8 != 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (!(v1 == 2)) {
        v2 = 0;
    } else {
        v2 = a1->f0xb8_32 != 0;
    }
    if (v2 != 0) {
        return;
    }
    local_e68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e68, local_e98);
    v3 = *(uint128_t *)local_e98;
    local_e78 = v3;
    if (__builtin_expect(!!((uint8_t)sub_1450cc170(a1, &local_e78, 1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 != 1 || (a1->f0x0_8 & 0x20) != 0 || (v4 = v_fsub32x4(v3, *(uint128_u *)((void *)a1 + 80)), v5 = v_fmul32x4(v4, v4), !(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))))), 1)) {
        sub_1450b4c00(local_e50, a2, 0);
        v6 = v_shuffle64x2(v3, v3, 1, 2);
        v7 = v_shuffle32x4(v3, insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)local_e50), 0, 32), 0, 1, 4, 3);
        v8 = v_shuffle32x4(v3, insert128(v6, as_u32(as_f32((uint32_t)v6) - *(float_u *)&local_e50[4]), 0, 32), 0, 1, 4, 3);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = *(uint16_u *)(*(uint64_u *)v9 + 5026);
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
                if (v11 == 0) goto L_b9;
                v12 = 1;
                v13 = NULL;
                v14 = NULL;
                goto L_b18;
            }
        } else {
            v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v11 = v10->f0x13a2_16;
        }
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v12 = 1;
            v13 = NULL;
            v14 = NULL;
            goto L_b18;
        }
    L_b9:
        v15 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v16 = v15->f0x13a0_16;
        v15->f0x13a0_16 = (uint32_t)v16 + 1;
        if (v16 != 0) {
            v12 = 0;
            v13 = (void *)v15 + 5024;
            v14 = (struct s_1450cb5f0_35 *)&g_14aad4568;
        } else {
            v17 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v18->f0x1440_8 = 1;
                v19 = sub_1400063f0();
                v18->f0x1438_64 = v19;
                v20 = (void *)v18 + 5176;
            } else {
                v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v19 = *(uint64_u *)v20;
            }
            if (v19 != v17) {
                v21 = *(uint64_u *)&g_14aad4580;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v19 = sub_1400063f0();
                    *(uint64_u *)v20 = v19;
                }
                if (v19 != v21) {
                    v22 = *(uint32_u *)&g_14aad4568;
                    for (;;) {
                    continue_b100:
                        v23 = v22;
                        if (__builtin_expect(!!((v22 & 0x1ff0000) == 0), 1)) {
                            v24 = atomic_cas32((uint64_t)&g_14aad4568, v22, v22 + 1);
                            v25 = v22 == v24;
                            if (v25) break;
                            v22 = v25 ? v23 : (uint64_t)v24;
                        } else {
                            v26 = atomic_cas32((uint64_t)&g_14aad4568, v22, v22 + 256);
                            v27 = v22 == v26;
                            if (v22 != v26) {
                                v22 = v27 ? v23 : (uint64_t)v26;
                                continue;
                            }
                            v28 = *(uint64_u *)&g_14aad4570;
                            v29 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                            v30 = v29;
                            while (v30 != 0) {
                                if (!(v28 < 4294967296)) {
                                    v31 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                                    v32 = v28 == v31;
                                    v33 = v32 ? v28 : v31;
                                    if (v28 == v33) {
                                        v22 = v23;
                                        goto continue_b100;
                                    }
                                    v28 = v33;
                                } else {
                                    pause();
                                    v28 = *(uint64_u *)&g_14aad4570;
                                }
                                v30 = v30 - 1;
                            }
                            v34 = *(uint64_u *)&g_14aad4570;
                            do {
                                *(uint64_u *)local_e28 = v34;
                                for (; v34 <= 4294967295; v34 = *(uint64_u *)local_e28) {
                                    if (__builtin_expect(!!((uint8_t)sub_140006180(&g_14aad4570, 1, local_e28) != 0), 1)) {
                                        v22 = v23;
                                        goto continue_b100;
                                    }
                                }
                                v35 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                                v36 = v34 == v35;
                                v34 = v36 ? v34 : v35;
                            } while (*(uint64_u *)local_e28 != (uint64_t)v34);
                            v22 = v23;
                        }
                    }
                    r13 = 0x100000000;
                    v12 = 0;
                    v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
                    v14 = (struct s_1450cb5f0_35 *)&g_14aad4568;
                    goto L_b18;
                }
            }
            v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = 0;
            v13 = (void *)v37 + 5024;
            v14 = (struct s_1450cb5f0_35 *)&g_14aad4568;
        }
    L_b18:
        v38 = *(ptr_u *)&g_149095b00;
        v39 = v_shuffle32x4(v7, v3, 0, 1, 2, 4);
        v40 = v_shuffle32x4(v8, v3, 0, 1, 2, 4);
        v41 = v38->f0x14_32;
        if (__builtin_expect(!!(v41 == 0), 0)) {
            v42 = 0;
            v43 = 0;
        } else {
            v44 = (void *)v38->f0x18_64;
            v45 = (uint64_t)v41 << 3;
            v46 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v47 = v_fmul32x4(v40, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v48 = v_fmuladd32x4(v_fneg32x4(v39), u128(0x3f0000003f000000, 0x3f0000003f000000), v47);
            v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v51 = 1;
            v52 = 0;
            v42 = 1;
            do {
                v53 = *(uint32_u *)(v44 + (v51 << 2) - 4);
                v54 = v46 + ((uint32_t)(uint16_t)v53 << 4);
                if (*(uint16_u *)(v54 + 8) != (uint16_t)(v53 >> 16)) goto continue_b23;
                v55 = *(ptr_u *)v54;
                if (v55 == NULL) goto continue_b23;
                v56 = v38->f0x30_64;
                v57 = (void *)(v56 + (v52 << 2));
                v58 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(v57 + 16));
                v59 = *(uint128_t *)v57;
                v60 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v59, v58);
                v61 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v58)), v_fmuladd32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000), v47));
                v62 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_shuffle32x4(v49, v49, 2, 0, 5, 7))), v_fmuladd32x4(v50, v_shuffle32x4(v61, v61, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 2, 0, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) | v_fcmp_olt32x4(v_fadd32x4(v60, v49), v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                if (v_shuffle32x4(v62, v62, 0, 1, 6, 6) == 0) {
                    v43 = (v56 & 0xffffffffffffff00) | (v55->f0x154_8 >> 6);
                    goto L_b25;
                }
            continue_b23:
                v42 = v51 < v41;
                v52 = v52 + 8;
                v51 = v51 + 1;
            } while (v45 != v52);
            v43 = 0;
        }
    L_b25:
        if (v12 == 0) {
            v63 = *(uint16_u *)v13;
            *(uint16_u *)v13 = v63 - 1;
            if (v63 == 1) {
                v64 = v14->f0x18_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v65->f0x1440_8 = 1;
                    v66 = sub_1400063f0();
                    v65->f0x1438_64 = v66;
                } else {
                    v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v66 != v64) {
                    v67 = v14->f0x18_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v68 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v68->f0x1440_8 = 1;
                        v69 = sub_1400063f0();
                        v68->f0x1438_64 = v69;
                    } else {
                        v69 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v69 != v67) {
                        v70 = atomic_add32((uint64_t)v14, 0xffffffff);
                        v71 = v70 - 1;
                        if (__builtin_expect(!!((uint8_t)v71 == 0), 1)) {
                            if ((v71 & 0xff0000) == 0) {
                                if (__builtin_expect(!!((v71 & 0xff00) != 0), 1)) {
                                    v72 = v14->f0x0_32;
                                    for (;;) {
                                        v73 = atomic_cas32((uint64_t)v14, v72, v72 & 0xffff00ff);
                                        v74 = v72 == v73;
                                        v75 = v74 ? (uint64_t)v72 : (uint64_t)v73;
                                        if (v72 != v73) {
                                            v72 = v75;
                                        } else {
                                            break;
                                        }
                                    }
                                    v76 = (v75 >> 8) & 0xff;
                                    if (v76 != 0) {
                                        v77 = v14->f0x8_64;
                                        v78 = (uint64_t)v76 << 32;
                                        *(uint64_u *)local_e28 = v77;
                                        for (;;) {
                                            if (v77 < 0) {
                                                if ((uint8_t)sub_1400062d0((void *)v14 + 8, v76, local_e28) != 0) break;
                                                v77 = *(uint64_u *)local_e28;
                                            } else {
                                                v79 = atomic_cas64((uint64_t)&v14->f0x8_64, (uint64_t)v77, v77 + v78);
                                                v80 = v77 == v79;
                                                v77 = v80 ? v77 : v79;
                                                if (*(uint64_u *)local_e28 == (uint64_t)v77) break;
                                                *(uint64_u *)local_e28 = v77;
                                            }
                                        }
                                    }
                                }
                            } else {
                                *(ptr_u *)&local_e98[24] = v14;
                                v81 = v71;
                                v82 = v14;
                                for (;;) {
                                    if (((uint32_t)v81 & 0xff0000) == 0) break;
                                    v83 = atomic_cas32((uint64_t)v82, (uint32_t)v81, (uint32_t)(v81 - 0x10000));
                                    v84 = (uint32_t)v81 == v83;
                                    v85 = v84 ? (uint64_t)(uint32_t)v81 : (uint64_t)v83;
                                    v86 = (uint32_t)v81 != v83;
                                    if (v86) {
                                        v81 = v85;
                                    } else {
                                        v87 = v14->f0x10_64;
                                        for (;;) {
                                            *(uint64_u *)local_e28 = v87;
                                            for (;;) {
                                                if (v87 > -1) {
                                                    v88 = atomic_cas64((uint64_t)&v14->f0x10_64, (uint64_t)v87, (uint64_t)(v87 + 4294967296));
                                                    v89 = v87 == v88;
                                                    v87 = v89 ? v87 : v88;
                                                    if (*(uint64_u *)local_e28 == (uint64_t)v87) goto break_b50;
                                                    break;
                                                }
                                                v90 = sub_1400062d0((void *)v14 + 16, 1, local_e28);
                                                v43 = v43;
                                                v82 = *(ptr_u *)&local_e98[24];
                                                if ((uint8_t)v90 != 0) goto break_b50;
                                                v87 = *(uint64_u *)local_e28;
                                            }
                                        }
                                    }
                                break_b50:
                                    if (!v86) break;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((v42 & 1) != 0) {
            sub_144e71130(a1->f0xe8_32);
            a1->f0xee_16 = 0;
            a1->f0xf0_32 = 0;
            v91 = (struct s_1450cb5f0_39 *)a1->f0xd0_64;
            if (v91 != NULL) {
                memset(v91, 0, (uint32_t)a1->f0xec_16 << 6);
                if (a1->f0xec_16 != 0) {
                    v92 = 0;
                    v93 = 42;
                    do {
                        v92 = v92 + 1;
                        v94 = a1->f0xd0_64 + v93;
                        *(uint64_u *)(v94 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v94 = 0;
                        *(uint16_u *)(v94 - 2) = 0xffff;
                        v93 = v93 + 64;
                    } while (v92 < a1->f0xec_16);
                }
            }
            *(uint32_u *)&local_988[368] = 0;
            *(uint128_u *)&local_988[376] = 0;
            *(ptr_u *)&local_988[392] = local_7f8;
            *(uint32_u *)&local_988[384] = 6;
            *(uint64_u *)&local_7f8[48] = 128;
            *(uint32_u *)&local_7f8[568] = 0;
            sub_1451ae520(local_5b8);
            if (*(uint8_t *)(*(uint64_u *)local_5b8 + 30) != 3) {
                memcpy(local_e28, local_5b8, 1264);
            } else {
                v95 = *(uint32_u *)&local_5b8[36];
                *(v256_u *)local_e28 = *(v256_u *)local_5b8;
                *(uint64_u *)&local_e28[32] = 256;
                if (v95 != 0) {
                    v96 = (uint64_t)v95 << 2;
                    if (v95 >= 257) {
                        *(uint32_u *)&local_e28[32] = v95;
                    }
                    memcpy(local_e00, local_590, v96);
                    *(uint32_u *)&local_e28[36] = v95;
                }
                v97 = *(v256_u *)&local_590[1024];
                v98 = *(v256_u *)&local_590[1101];
                v99 = *(v256_u *)&local_590[1088];
                *(v256_u *)&local_e00[1056] = *(v256_u *)&local_590[1056];
                v100 = *(v256_u *)&local_590[1144];
                *(v256_u *)&local_e00[1101] = v98;
                *(v256_u *)&local_e00[1088] = v99;
                *(v256_u *)&local_e00[1024] = v97;
                v101 = *(v256_u *)&local_590[1176];
                *(v256_u *)local_988 = v100;
                v102 = *(v256_u *)&local_590[1192];
                *(v256_u *)&local_988[32] = v101;
                *(v256_u *)&local_988[48] = v102;
            }
            *(ptr_u *)local_e28 = local_988;
            v103 = (void *)sub_144febb80(local_e28);
            local_e48 = v40;
            local_e38 = v39;
            sub_1451ae4b0(v103, &local_e38, &local_e48);
            *(uint64_u *)&local_e00[1096] = 0x8000000;
            *(ptr_u *)&local_988[376] = (void *)a1 + 208;
            if (__builtin_expect(!!(a1->f0xf0_32 == 3), 0)) {
                sub_144e710b0((void *)a1 + 208);
            }
            v104 = a1->f0xd0_64;
            if (__builtin_expect(!!(v104 == 0), 0)) {
                sub_144ec6720();
                v105 = a1->f0xec_16;
                v106 = (uint32_t)v105 << 6;
                v107 = (struct s_1450cb5f0_39 *)sub_144f97130(v106);
                if (__builtin_expect(!!(v105 != 0 && v107 != NULL), 1)) {
                    v108 = (void *)v107 + v106;
                    v109 = v107;
                    do {
                        *(v256_u *)((void *)v109 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v109 = v256(0, 0, 0, 0);
                        v109->f0x20_64 = 0xffffffff00000000;
                        v109->f0x28_16 = 0xffff;
                        v109 = (void *)v109 + 64;
                    } while (v109 != v108);
                }
                a1->f0xd0_64 = (uint64_t)v107;
                sub_144ec6670();
                a1->f0xf4_8 = 1;
                v104 = a1->f0xd0_64;
            }
            sub_144f65500(*(uint64_u *)local_e28, v104, a1->f0xec_16, 0);
            v110 = *(ptr_u *)local_e28;
            v111 = (uint32_t)(uint8_t)~(uint8_t)v43 & 1;
            v112 = (v111 + 16) << 8;
            v110->f0x10_64 = (uint64_t)&a1->f0xd0_64;
            *(uint32_u *)&local_7f8[568] = v112;
            v113 = v110->f0x1f_8 & 0xfc;
            v110->f0x1f_8 = (uint8_t)(v111 << 1) | v113;
            *(uint8_t *)&local_e00[1131] = 1;
            v110->f0x8_64 = ((uint64_t (*)(FD_ANYARGS))sub_1452b3730)(v112, v113);
            sub_1400d0610(local_e28, 1);
            a1->f0xc8_8 = a1->f0xf0_32 - 3 < 2;
            *(uint64_u *)&local_7f8[48] = 128;
            *(uint32_u *)&local_988[388] = 0;
            v114 = *(uint64_u *)&local_988[392];
            if ((uint64_t)local_7f8 != v114 && v114 != 0) {
                sub_144d9c130(v114);
            }
            *(uint32_u *)&local_988[384] = 6;
            *(uint64_u *)&local_988[392] = 0;
            sub_144f67c80(local_e28);
            goto L_b30;
        }
        v3 = *(uint128_t *)local_e98;
    }
    a1->f0x14_32 = 0xccbebc20;
    *(uint128_t *)((void *)a1 + 112) = v3;
    *(uint64_u *)((void *)a1 + 144) = 0;
    *(uint64_u *)((void *)a1 + 152) = 0x3f800000;
    a1->f0x30_32 = 1;
    a1->f0xb8_64 = 0xffffffff00000000;
L_b30:
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)local_e98;
    sub_1450cc1c0(a1);
    return;
}

int8_t sub_1450cc170(struct s_1450cc170_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    uint8_t v4, v5;
    int32_t v6;

    if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
        return 1;
    }
    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a1 + 112));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.25f;
    if (__builtin_expect(!!(((a3 ^ 1) | v4) != 0), 0)) {
        v5 = v4;
    } else {
        v6 = a1->f0x24_32 - *(uint32_u *)&g_14abbef40;
        v5 = v6 < 1;
    }
    return v5;
}

void sub_1450cc1c0(struct s_1450cc1c0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x24_32 = v2 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.030517578f) + 500;
    return;
}
