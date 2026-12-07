#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453eff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1404ab5a0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_14082ab50.h"
#include "americas/src/sub_story/game/peds/peds_14082ac60.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/weapons/weapons_143866800.h"
#include "americas/src/sub_story/game/camera/camera_144a5fbb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f85570.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85660.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_1453eff20(struct s_1453eff20_0 *a1)
{
    void *v1, *v9, *v10, *v11, *v17, *v39, *v41, *v45, *v52, *v54, *v57;
    int64_t v2;
    uint8_t v3, v21;
    uint32_t v4, v7, v8, v22, v29, v31, v34, v35, v36, v38, v47, v49, v51, v61, v64, v65, v67, v75, v76,
        v77, v87;
    uint64_t v5, v13, v14, v16, v18, v20, v32, v33, v40, v42, v43, v48, v53, v55, v56;
    struct s_1453eff20_32 *v6;
    struct s_1453eff20_33 *v12;
    struct s_1453eff20_34 *v15;
    bool v19, v26;
    uint128_t v23, v24, v25, v27, v28, v66, v68, v69, v70, v71, v73, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v88, v89, v90, v91, v92, v93, v94;
    struct s_1453eff20_35 *v30;
    struct s_1453eff20_36 *v37;
    int32_t v44, v46, v58, v59, v60, v62, v63;
    struct s_1453eff20_38 *v50;
    float v72;
    struct s_144eb48c0_2 *v74;
    uint8_t local_174[12];
    uint8_t local_168[8];
    uint32_t local_14c;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[72];

    a1->f0xb4_16 = 256;
    a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
    sub_144eb1910(a1);
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(*(int32_u *)(v1 + 2632) < 1), 1)) {
        sub_144eb19c0(a1, 1);
        return;
    }
    *(ptr_u *)&local_148[24] = v1;
    *(ptr_u *)&local_174[4] = v1 + 1488;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v1 + (v2 << 2) + 2536);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b30;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b30;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b30;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b30;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b30;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_144eb3180(a1, v10) == 0) goto continue_b30;
        v11 = v10 + 156;
        v12 = (struct s_1453eff20_33 *)sub_144f85570(*(uint32_u *)v11);
        if (v12 == NULL) goto continue_b30;
        if ((uint8_t)sub_144eb5740(v12->f0x0_16, v12->f0x8_16) == 0) goto continue_b30;
        v13 = *(uint64_u *)(*(uint64_u *)v10 + 1104);
        if (v13 != (uint64_t)class_1461f7650__vf138) {
            ((fn_t)v13)(v10, local_118, 0);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)v10, local_118, 0);
        }
        v14 = *(uint64_u *)(*(uint64_u *)v10 + 1104);
        if (__builtin_expect(!!(v14 != (uint64_t)class_1461f7650__vf138), 0)) {
            ((fn_t)v14)(v10, &local_108, 1);
        } else {
            class_1461f7650__vf138((struct class_1461f7650 *)v10, &local_108, 1);
        }
        if ((v3 & 1) == 0) {
            sub_144eb4530(local_f8, a1->f0x0_64);
        }
        v15 = (struct s_1453eff20_34 *)a1->f0x0_64;
        v16 = sub_144eb35a0(v15->f0x30_8, v15->f0x9c_32);
        v17 = (void *)(v16 + 208);
        v18 = sub_144eb35a0(*(uint8_t *)(v10 + 48), *(uint32_u *)v11);
        v19 = v16 == 0;
        v20 = v19 ? v16 : (uint64_t)v17;
        if (v19) {
            v21 = 0;
            v18 = 0;
        } else {
            v22 = *(uint32_u *)(v16 + 236);
            if (v18 != 0) {
                if (v22 != *(uint32_u *)(v18 + 28)) {
                    v18 = v22 != *(uint32_u *)(v18 + 236) ? 0 : v18 + 208;
                }
            }
            v21 = (v18 != 0) & ((uint16_t)v22 != 0xffff);
        }
        v23 = *(uint128_t *)&local_f8[32];
        if (v15->f0xfa_8 != 1) {
            v24 = *(uint64_u *)local_118;
            v25 = (uint64_t)v23;
            v26 = *(uint8_t *)(v10 + 250) == 1;
            v27 = *(uint64_u *)&local_f8[64];
            v28 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v24, v24, 0, 0), v_shuffle64x2(v25, v25, 0, 0)), v_shuffle64x2(v27, v27, 0, 0));
            if (__builtin_expect(!!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 12.0f && ((v26 | v21) & 1) == 0), 0)) {
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
                goto continue_b30;
            }
        }
        v29 = (uint32_t)sub_144eb3b90(a1, v10, local_148, local_128, local_f8);
        if (((v21 ^ 1) | (v29 != 4)) == 0) {
            if (*(uint32_u *)(v20 + 156) != -1 && *(uint32_u *)(v18 + 156) == -1 && *(uint32_u *)(v20 + 56) != *(uint32_u *)(v18 + 56) && *(float_u *)local_128 > 144.0f) {
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
                goto continue_b30;
            }
        }
        v30 = (struct s_1453eff20_35 *)sub_144f855e0(*(uint32_u *)v11);
        if (v30 == NULL || v30->f0x1e0_8 != 14) {
            v31 = v29;
        } else {
            v32 = sub_144f85660(v30->f0x40_32, v30->f0x1e2_8, 0);
            if (v32 == 0) {
                v31 = v29;
            } else {
                if ((uint8_t)sub_144eb5670(v12, *(uint64_u *)&local_174[4], (uint32_t)(int16_t)v12->f0x118_16) != 0) {
                    v1 = *(ptr_u *)&local_148[24];
                    v3 = 1;
                    goto continue_b30;
                }
                v33 = a1->f0x0_64;
                if (v33 == 0) {
                    v34 = 0x7fff;
                } else {
                    sub_14532f100(local_168, v33);
                    v34 = *(uint32_u *)local_168;
                }
                sub_1452b6580(local_168, v32);
                v35 = *(uint32_u *)local_168;
                v18 = sub_1404ab5a0(v34);
                sub_14082ab50(local_168, v34);
                v36 = *(uint32_u *)local_168;
                if (((uint8_t)v36 & 1) != 0) {
                    v37 = (struct s_1453eff20_36 *)sub_1452b66e0(v36);
                    if (v37 != NULL) {
                        v38 = v37->f0x4_32;
                        if (v38 != 0) {
                            v39 = (void *)v37->f0x8_64;
                            v40 = (uint64_t)v38 << 2;
                            v41 = v39;
                            v42 = v40;
                            do {
                                if (*(uint32_u *)v41 != v35) goto continue_1453f03b8;
                                v43 = (uint64_t)v41 - (uint64_t)v39;
                                v44 = v43 >> 2;
                                if ((int32_t)(uint32_t)(v43 >> 2) < 0) break;
                                v45 = v39;
                                while (*(uint32_u *)v45 != v34) {
                                    if (v40 == 4) {
                                        v46 = 0xffffffff;
                                        goto L_b86;
                                    }
                                    v45 = v45 + 4;
                                    v40 = v40 - 4;
                                }
                                v46 = ((uint64_t)v45 - (uint64_t)v39) >> 2;
                                goto L_b86;
                            continue_1453f03b8:
                                v41 = v41 + 4;
                                v42 = v42 - 4;
                            } while (v42 != 0);
                        }
                    }
                }
                if (v18 != 0) {
                    v47 = *(uint32_u *)(v18 + 4);
                    if (v47 != 0) {
                        v48 = v18 + ((uint64_t)v47 << 2) + 8;
                        v18 = v18 + 8;
                        for (;;) {
                            v49 = *(uint32_u *)v18;
                            if (((uint8_t)v49 & 1) != 0) {
                                v50 = (struct s_1453eff20_38 *)sub_1452b66e0(v49);
                                if (v50 != NULL) {
                                    v51 = v50->f0x4_32;
                                    if (v51 != 0) {
                                        v52 = (void *)v50->f0x8_64;
                                        v53 = (uint64_t)v51 << 2;
                                        v54 = v52;
                                        v55 = v53;
                                        do {
                                            if (*(uint32_u *)v54 != v35) goto continue_1453f0529;
                                            v56 = (uint64_t)v54 - (uint64_t)v52;
                                            v44 = v56 >> 2;
                                            if ((int32_t)(uint32_t)(v56 >> 2) < 0) break;
                                            v57 = v52;
                                            do {
                                                if (*(uint32_u *)v57 == v34) {
                                                    v46 = ((uint64_t)v57 - (uint64_t)v52) >> 2;
                                                    goto L_b86;
                                                }
                                                v57 = v57 + 4;
                                                v53 = v53 - 4;
                                            } while (v53 != 0);
                                            v46 = 0xffffffff;
                                            goto L_b86;
                                        continue_1453f0529:
                                            v54 = v54 + 4;
                                            v55 = v55 - 4;
                                        } while (v55 != 0);
                                    }
                                }
                            }
                            v18 = v18 + 4;
                            if (v18 == v48) break;
                        }
                    }
                }
                sub_14082ab50(local_174, v35);
                v58 = *(int16_u *)(*(uint64_u *)&local_148[24] + 1768);
                v59 = (uint32_t)sub_144eb6c10(*(uint64_u *)&local_174[4]);
                if (v59 > v58) {
                    v60 = v58 + 9;
                    v61 = *(uint32_u *)local_174;
                    v62 = v59 - 1;
                    v63 = v60 < v62 ? v60 : v62;
                    v64 = (v63 <= v58 ? v58 : v63) + 1;
                    v65 = v58;
                    do {
                        sub_1453f0740(*(uint64_u *)&local_174[4], &local_14c, v65);
                        if (local_14c != v61) goto continue_1453f042d;
                        v18 = v64;
                        v66 = v_fsub32x4(v23, local_108);
                        v31 = 1;
                        goto L_b72;
                    continue_1453f042d:
                        v67 = v65 + 1;
                        v65 = v67;
                    } while (v64 != v65);
                    v18 = v64;
                }
                v31 = v29;
                goto L_b26;
            L_b86:
                if (v46 > v44) {
                    v66 = v_fsub32x4(v23, local_108);
                    v31 = 1;
                } else {
                    v66 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)local_118);
                    v31 = 2;
                }
            L_b72:
                v68 = v_fmul32x4(v66, v66);
                v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                v71 = rsqrtps(v70);
                v72 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70));
                *(uint128_t *)local_148 = v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0);
                v73 = (uint128_t)as_u32(v72 * v72);
                *(uint128_t *)local_128 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
            }
        }
    L_b26:
        v74 = *(ptr_u *)&local_174[4];
        *(uint32_u *)local_174 = 0;
        v75 = (uint32_t)sub_144eb48c0(a1, v10, v74, v31, local_174);
        if (v75 == 0) {
            v1 = *(ptr_u *)&local_148[24];
            v3 = 1;
        } else {
            v76 = *(uint32_u *)local_174;
            v77 = v75 | v31;
            if (v77 == 20) {
                VCALL(v10, 142)(v10, local_168, 0);
                v78 = *(uint128_t *)local_118;
                v79 = *(uint64_u *)&local_f8[48];
                v80 = *(uint64_u *)local_168;
                v81 = (uint64_t)v_fsub32x4(v78, v23);
                v82 = v_fmul32x4(v_shuffle64x2(v79, v79, 0, 0), v_shuffle64x2(v81, v81, 0, 0));
                v83 = (uint64_t)v_fsub32x4(v23, v78);
                v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v85 = v_fmul32x4(v_shuffle64x2(v80, v80, 0, 0), v_shuffle64x2(v83, v83, 0, 0));
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                if (((v_fcmp_uge32x4(0, v86) | v_fcmp_uge32x4(0, v84)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v87 = 20;
                } else {
                    if ((v_fcmp_uge32x4(v84, v86) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v88 = v_fsub32x4(v23, local_108);
                        v87 = 17;
                    } else {
                        v88 = v_fsub32x4(*(uint128_t *)local_f8, v78);
                        v87 = 18;
                    }
                    v89 = v_fmul32x4(v88, v88);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = (uint32_t)v90;
                    v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                    v93 = rsqrtps(v92);
                    v94 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v90);
                    *(uint128_t *)local_148 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                }
            } else {
                v87 = v77;
            }
            sub_1453f07a0(a1, v87, v10, local_148, local_128);
            if (v76 != 0) {
                sub_1453f07a0(a1, v76 | v31, v10, local_148, local_128);
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
            } else {
                v1 = *(ptr_u *)&local_148[24];
                v3 = 1;
            }
        }
    continue_b30:
        v2 = v2 + 1;
    } while (v2 < *(int32_u *)(v1 + 2632));
    sub_144eb19c0(a1, 1);
    return;
}

void sub_1453f0740(void *a1, void *a2, int32_t a3)
{
    void *v1;
    int16_t v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = a1 + ((int64_t)a3 << 3);
    v2 = *(uint16_u *)v1;
    if (v2 == 0xffff) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return;
    }
    v4 = *(uint16_u *)(v1 + 4);
    if ((int16_t)v4 < 0 || v2 > 4799 || v4 > 8191) {
        v3 = 0;
    } else {
        v5 = *(uint8_t *)(v1 + 6) + 8;
        if (v5 > 15) {
            v3 = 0;
        } else {
            v3 = ((uint32_t)v2 << 19) | (uint32_t)((uint32_t)((int32_t)(int16_t)v4 << 5) + ((uint64_t)v5 << 1) + 1);
        }
    }
    *(uint32_u *)a2 = v3;
    return;
}

void sub_1453f07a0(struct s_1453f07a0_0 *a1, int32_t a2, struct s_1453f07a0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v15, *v24, *v29, *v30, *v34;
    struct s_1453f07a0_32 *v2;
    struct s_1453f07a0_34 *v3;
    struct s_1453f07a0_39 *v4;
    struct s_1453f07a0_40 *v5;
    uint64_t v7, v11, v25, v31, v32, v33, v35;
    uint8_t v8, v22, v23;
    uint32_t v9, v14, v17, v18, v19, v20, v21, v39, v41, v42, v45, v48;
    struct s_1453f07a0_36 *v10;
    struct s_1453f07a0_37 *v12, *v43;
    struct s_1453f07a0_46 *v13;
    struct s_1453f07a0_47 *v16;
    struct s_140af88f0_0 *v26;
    struct s_1453f07a0_41 *v27;
    struct s_1453f07a0_42 *v28;
    float v36;
    struct s_1453f07a0_38 *v37;
    struct s_1453f07a0_45 *v38;
    struct s_1453f07a0_48 *v40;
    struct s_1453f07a0_49 *v44;
    uint128_t v46;
    struct s_1453f07a0_33 *v47;
    uint8_t local_68[8];
    uint64_t local_60;

    v1 = (void *)a5;
    v2 = (struct s_1453f07a0_32 *)sub_14006a0c0(a1, (uint32_t)a2);
    if (__builtin_expect(!!(a2 == 17), 0)) {
        v3 = (struct s_1453f07a0_34 *)sub_144eb3750(a3->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1453f07a0_39 *)sub_144da6540(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1453f07a0_40 *)v4->f0x10a0_64;
                if (v5 != NULL) {
                    v6 = (void *)v5 + 0x3580;
                    *(uint32_u *)local_68 = v5->f0x3b58_32;
                    v7 = sub_14082ac60(v6);
                    v8 = 1;
                    if ((uint8_t)v7 != 0) goto L_b11;
                    if ((uint8_t)sub_14082acc0(v6) != 0) goto L_b11;
                    v9 = *(uint32_u *)local_68 & 0x204;
                    *(uint32_u *)local_68 = v9;
                    if (v9 != 0) goto L_b11;
                }
            }
        }
        v10 = (struct s_1453f07a0_36 *)sub_144eb3640(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v10 != NULL) {
            v11 = sub_144eb3a30(v10->f0x3e30_64, v10->f0x3e38_32, a3->f0x9c_32);
            v8 = v11;
            if ((uint8_t)v11 != 0) goto L_b11;
        } else {
            v8 = 0;
        }
        v12 = (struct s_1453f07a0_37 *)a1->f0x8_64;
        if (__builtin_expect(!!((v12->f0x15_8 & 0x40) != 0), 0)) {
            v13 = (struct s_1453f07a0_46 *)sub_144f587d0(v12->f0x130_32, v12->f0x1e8_64);
            if (v13 != NULL && (~v13->f0x89_8 & 3) == 0) {
                v14 = v13->f0x98_32;
                if (v14 == 0x1ffff) {
                    v15 = NULL;
                    v8 = v15 != a3 ? (uint32_t)v8 : 1;
                } else {
                    v18 = v14 & 0x1ffff;
                    v16 = *(ptr_u *)&g_14abbe8c8;
                    v17 = v14 & 0xfffe0000;
                    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2));
                    v20 = ~v19 & v16->f0x30_32;
                    v21 = v19 & 0x7fe0000;
                    v22 = v21 == v17;
                    v23 = v20 == 0;
                    if (__builtin_expect(!!(v20 != 0 || v21 != v17), 0)) {
                        if ((v23 & v22) != 1) {
                            v24 = NULL;
                            v8 = v24 != a3 ? (uint32_t)v8 : 1;
                            goto L_b11;
                        }
                    }
                    v25 = v18 * v16->f0x8_32 + v16->f0x0_64;
                    v8 = v25 != (uint64_t)a3 ? (uint32_t)v8 : 1;
                }
            }
        }
    L_b11:
        v26 = (struct s_140af88f0_0 *)sub_144eb3750(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v26 != NULL) {
            v27 = (struct s_1453f07a0_41 *)sub_140af88c0(v26);
            if (v27 != NULL) {
                v28 = (struct s_1453f07a0_42 *)v27->f0x1250_64;
                if (v28 != NULL) {
                    *(ptr_u *)local_68 = v27;
                    if (v8 == 0) {
                        v29 = (void *)v28->f0x0_64;
                        local_60 = (uint64_t)v28;
                        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v29, 28))(v28)   != 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 29))(v28)   != 0) {
                                v30 = (void *)(*(uint64_u *)local_68 + 32);
                                *(ptr_u *)local_68 = v30;
                                v31 = sub_145264da0(v30, v26);
                                v32 = sub_144eb3750(a3->f0x9c_32);
                                v33 = sub_145264da0(*(uint64_u *)local_68, v32);
                                *(uint32_u *)local_68 = v31;
                                if (__builtin_expect(!!((int32_t)((uint32_t)v33 | (uint32_t)v31) >= 0), 0)) {
                                    v34 = (void *)v28->f0x3d0_64;
                                    v35 = v28->f0x1100_64;
                                    local_60 = v35;
                                    v36 = *(float_u *)(sub_142e3aa30(v34, v35, (uint32_t)v33) + 20);
                                    v8 = !(3.0f > v36 - *(float_u *)(sub_142e3aa30(v34, v35, *(uint32_u *)local_68) + 20)) ? (uint32_t)v8 : 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v8 == 0) {
            v37 = (struct s_1453f07a0_38 *)sub_144e24640(a3->f0x9c_32);
            if (v37 != NULL) {
                if (__builtin_expect(!!((v37->f0x644_8 & 1) != 0), 0)) {
                    if ((v37->f0x7c0_8 & 2) != 0) {
                        v38 = (struct s_1453f07a0_45 *)v37->f0x780_64;
                        if (v38 != NULL && (int32_t)v38->f0x15f4_32 >= (int32_t)(v37->f0x1ac_32 - 1)) {
                            v39 = v37->f0x1b0_32;
                            if (v39 != 0x1ffff) {
                                v40 = *(ptr_u *)&g_14abbe8c8;
                                v41 = v39 & 0x1ffff;
                                v42 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
                                if ((~v42 & v40->f0x30_32) == 0) {
                                    if ((v42 & 0x7fe0000) == (v39 & 0xfffe0000)) {
                                        if (v41 * v40->f0x8_32 + v40->f0x0_64 == a1->f0x0_64) {
                                            v2 = (void *)a1 + 124;
                                            v8 = 1;
                                            goto L_b2;
                                        }
                                        if (v40->f0x0_64 == 0) goto L_b15;
                                        v43 = (struct s_1453f07a0_37 *)a1->f0x8_64;
                                        v44 = (struct s_1453f07a0_49 *)sub_144f58260((uint8_t)v43->f0x130_32, v43->f0x140_64);
                                        if (v44 == NULL) goto L_b15;
                                        v45 = v44->f0x38_32;
                                        if ((uint16_t)v45 == 0xffff) goto L_b15;
                                        if (v44->f0x30_32 == 1 || v45 != v37->f0x1a4_32) goto L_b15;
                                        v8 = v44->f0x40_8 == v37->f0x1a8_8 ? (uint32_t)v8 : 1;
                                        goto L_b15;
                                    }
                                }
                            }
                            if (a1->f0x0_64 == 0) {
                                v2 = (void *)a1 + 124;
                                v8 = 1;
                                goto L_b2;
                            }
                        }
                    }
                }
            }
        }
    L_b15:
        v2 = (struct s_1453f07a0_32 *)((v8 & 1) != 0 ? (uint64_t)a1 + 124 : (uint64_t)v2);
    } else {
        v8 = 0;
    }
L_b2:
    v46 = v2->f0x8_32;
    if ((v_fcmp_uge32x4(*(uint128_t *)v1, v_shuffle32x4(v46, v46, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    if (__builtin_expect(!!((((a2 != 17) | v8) & 1) == 0), 0)) {
        sub_144eb1850(a1, a3);
    } else {
        v47 = *(ptr_u *)&g_14abbe8c8;
        v48 = (uint32_t)(((uint64_t)a3 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
        v2->f0x0_32 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
    }
    v2->f0x4_32 = *(uint32_u *)a4;
    v2->f0x8_32 = *(uint32_u *)v1;
    return;
}
