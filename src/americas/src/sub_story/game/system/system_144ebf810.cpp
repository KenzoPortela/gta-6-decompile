#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bb10.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_144ebf810(struct s_144ebf810_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t v1, v2, v21, v22, v26, v57, v59, v83, v85, v93, v94, v95, v96, v98, v99, v100, v101, v102,
        v103, v109, v110, v111, v112, v114, v115, v116, v117, v118, v119;
    uint32_t v3, v8, v9, v10, v19, v29, v39, v41, v45, v56, v61, v65, v73, v76, v78, v79, v86, v91, v97,
        v107, v113;
    struct s_144ebf810_32 *v4;
    struct s_144ebf810_33 *v5, *v6;
    uint64_t v7, v12, v35, v38, v55, v60, v62, v71, v81, v82, v87, v88, v89;
    int32_t v11, v15;
    float v13, v25, v27, v37, v40, v42, v43, v50, v58, v70, v84, v104, v105, v120, v122;
    void *v14, *v17, *v18, *v23, *v31, *v32, *v34, *v36, *v48, *v49, *v52, *v53, *v54, *v63, *v67, *v68,
        *v75, *v80, *v92, *v106, *v108, *v121;
    int64_t v16;
    uint8_t v20, v33;
    struct s_144ebf810_34 *v24;
    struct s_144ebf810_37 *v28;
    bool v30, v46, v90;
    struct s_144ebf810_35 *v44;
    struct s_144ebf810_46 *v47;
    struct s_144ebf810_36 *v51;
    struct s_144ebf810_42 *v64;
    struct s_144ebf810_43 *v66;
    struct s_144ebf810_39 *v69;
    struct s_144ebf810_40 *v72;
    struct s_144ebf810_41 *v74;
    struct s_144ebf810_44 *v77;
    uint8_t local_258[64];
    uint32_t local_218;
    uint8_t local_214[12];
    uint8_t local_208[16];
    uint8_t local_1f8[24];
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint8_t local_178[32];

    *(uint64_u *)&local_1f8[16] = a3;
    *(uint64_u *)&local_258[56] = a2;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_178);
    v1 = v_fsub32x4(*(uint128_t *)&local_178[16], *(uint128_u *)local_178);
    v2 = v_fmul32x4(v1, v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    if ((int32_t)((uint32_t)v2 & 0x7fffffff) > 2139095039) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_144ebf810_32 *)sub_144f1bf10(v3);
    *(uint64_u *)local_178 = 33;
    v5 = (struct s_144ebf810_33 *)sub_14506c3d0(v3);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_144ebf810_33 *)sub_144ec03b0(v5);
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) < 3) {
        v7 = v3;
    } else {
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_144dd09f0(v8) != 0) {
            v7 = v3;
        } else {
            if (((v6 == NULL) | (v4 == NULL)) != 0) {
                v9 = v8;
                v10 = 0;
                v7 = v3;
            } else {
                *(uint32_u *)local_214 = 0;
                local_1e0 = 0;
                local_1dc = 0;
                local_218 = 0;
                v11 = v4->f0x24_32;
                if (v11 < 1) {
                    v9 = v8;
                    v10 = 0;
                    v7 = v3;
                } else {
                    v7 = v4->f0x30_64;
                    if (v7 == 0) {
                        v9 = v8;
                        v10 = 0;
                    } else {
                        v12 = *(uint64_u *)&local_258[56];
                        *(ptr_u *)&local_1d8[24] = v6;
                        *(uint64_u *)&local_214[4] = v12 + 16;
                        v13 = 1.0f / as_f32((uint32_t)v2);
                        v14 = NULL;
                        v10 = 0;
                        v15 = v11;
                        v16 = 1;
                        for (;;) {
                            if (v7 != 0) {
                                v17 = ((char *)(v14)) + v7;
                                v18 = ((char *)(v17)) + 96;
                                v19 = *(uint32_u *)v18;
                                if (v19 <= 31 && (v6->f0xc_32 >> (v19 & 0x1f)) & 1) {
                                    *(uint128_t *)local_208 = 0;
                                    v20 = (uint8_t)sub_14006ba10(((struct s_140047ce0_0 *)(v17)), local_1b8, local_208);
                                    if (v20 == 0) {
                                        v21 = 0x3f800000;
                                    } else {
                                        v22 = v_fsub32x4(*(uint128_t *)local_208, *(uint128_u *)local_1b8);
                                        v21 = insert128(0x41200000, as_u32(10.0f * as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)) * as_f32((uint32_t)v22)), 0, 32);
                                    }
                                    v23 = *(ptr_u *)&local_1f8[16];
                                    *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                                    v24 = ((struct s_14069b2c0_33 *)(*(ptr_u *)(((char *)(v17)) + 8)));
                                    if ((v24->f0x18_8 & 1) != 0 || (*(uint32_u *)(((char *)(v17)) + 88) & 0x40000) != 0) {
                                        sub_144ec05b0(local_1f8, a1, v24->f0x30_32);
                                        v25 = 1.0f;
                                    } else {
                                        v25 = *(float_u *)(((char *)(v17)) + 68);
                                        sub_144ec05b0(local_1f8, a1, v24->f0x30_32);
                                        if (!(v25 > 0.01f)) goto L_b18;
                                    }
                                    v26 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                                    if (__builtin_expect(!!(v20 != 0), 0)) {
                                        v27 = (*(float_u *)&local_208[4] - *(float_u *)&local_1b8[4]) * 0.5f;
                                    } else {
                                        v27 = 0.6f;
                                    }
                                    v28 = ((struct s_140005030_32 *)(*(ptr_u *)&local_258[56]));
                                    *(uint128_t *)local_1f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)), v26, *(uint128_u *)local_1f8);
                                    v29 = v28->f0x4_32;
                                    v30 = v29 == v28->f0x0_32;
                                    if (__builtin_expect(!!(v30 || !(as_f32((uint32_t)v2) > 0.0f)), 0)) {
                                        if (v30) goto L_b18;
                                        v31 = *(ptr_u *)&local_214[4];
                                        *(uint32_u *)(*(uint64_u *)&local_258[56] + 4) = v29 + 1;
                                        v32 = ((char *)(v31)) + ((uint64_t)v29 << 5);
                                        *(uint32_u *)(((char *)(v32)) + 16) = 0x3f800000;
                                        *(uint128_t *)v32 = *(uint128_t *)local_1f8;
                                        *(float_u *)(((char *)(v32)) + 20) = v25;
                                        v33 = (uint32_t)v_fcmp_olt32x4(0, v2) & (uint32_t)v_fcmp_olt32x4(v21, v2);
                                    } else {
                                        v34 = *(ptr_u *)&local_214[4];
                                        *(uint32_u *)(*(uint64_u *)&local_258[56] + 4) = v29 + 1;
                                        v35 = (uint64_t)v29 << 5;
                                        v36 = ((char *)(v34)) + v35;
                                        *(uint32_u *)(((char *)(v36)) + 16) = 0x3f800000;
                                        *(uint128_t *)v36 = *(uint128_t *)local_1f8;
                                        *(float_u *)(((char *)(v36)) + 20) = v25;
                                        v33 = as_f32((uint32_t)v2) > as_f32((uint32_t)v21);
                                    }
                                    if (__builtin_expect(!!((v33 & 1) != 0), 0)) {
                                        v37 = v13 * as_f32((uint32_t)v21);
                                    } else {
                                        v37 = 1.0f;
                                    }
                                    *(float_u *)(*(uint64_u *)&local_214[4] + ((uint64_t)v29 << 5) + 24) = v37;
                                L_b18:
                                    v38 = sub_144ec0390(*(uint32_u *)v18);
                                    if (__builtin_expect(!!((uint32_t)v38 != -1), 0)) {
                                        if (__builtin_expect(!!(v10 != 33), 1)) {
                                            v39 = v10 + 1;
                                            *(uint32_u *)(local_258 + ((uint64_t)v10 << 2) + 232) = v38;
                                            if ((uint8_t)sub_144ec0340(a1, (uint32_t)v38) == 0) {
                                                v40 = 1.0f;
                                            } else {
                                                v41 = *(uint32_u *)(((char *)(v17)) + 132);
                                                if (__builtin_expect(!!(v41 == 0), 0)) {
                                                    if ((uint8_t)sub_144ec0400(a1, (uint32_t)v38, 1, 0) != 0) {
                                                        v10 = v39;
                                                        goto L_b30;
                                                    }
                                                    v40 = 1.0f;
                                                } else {
                                                    *(uint32_u *)local_214 = 0;
                                                    local_218 = 0;
                                                    if ((uint8_t)sub_144ec0c00(a1->f0x9c_32, v41, local_214, &local_1dc, ((uint64_t)(&local_1e0)), ((uint64_t)(&local_218))) == 0) {
                                                        v10 = v39;
                                                        goto L_b30;
                                                    }
                                                    v42 = as_f32(local_218);
                                                    if (!(v42 > 0.0f)) {
                                                        v10 = v39;
                                                        goto L_b30;
                                                    }
                                                    v43 = *(float_u *)local_214;
                                                    if (!(v43 > 0.0f)) {
                                                        v10 = v39;
                                                        goto L_b30;
                                                    }
                                                    v40 = v43 / v42;
                                                    if (!(v40 > 0.0f)) {
                                                        v10 = v39;
                                                        goto L_b30;
                                                    }
                                                }
                                            }
                                            v44 = ((struct s_140005030_32 *)(*(ptr_u *)&local_258[56]));
                                            v45 = v44->f0x4_32;
                                            v46 = v45 == v44->f0x0_32;
                                            if (v46 || !(as_f32((uint32_t)v2) > 0.0f)) {
                                                if (v46) {
                                                    v7 = v45;
                                                } else {
                                                    v47 = ((struct s_140001550_33 *)(*(ptr_u *)&local_258[56]));
                                                    v48 = *(ptr_u *)&local_214[4];
                                                    v7 = (uint64_t)v45 << 5;
                                                    *(uint128_t *)local_1d8 = 0;
                                                    v47->f0x4_32 = v45 + 1;
                                                    v49 = ((char *)(v48)) + v7;
                                                    *(uint128_t *)v49 = 0;
                                                    *(uint64_u *)(((char *)(v49)) + 16) = 0x3f800000;
                                                    *(uint32_u *)(((char *)(v49)) + 24) = 0;
                                                    *(uint128_t *)v49 = *(uint128_t *)((uint8_t)sub_14006bb10(((struct s_1400016d0_33 *)(a1)), (uint32_t)v38, local_1d8) != 0 ? (uint64_t)local_1d8 : (uint64_t)local_1f8);
                                                    *(float_u *)(((char *)(v49)) + 20) = v40;
                                                    if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v2) & (uint32_t)v_fcmp_olt32x4(v21, v2)) & 1) != 0) {
                                                        v50 = v13 * as_f32((uint32_t)v21);
                                                    } else {
                                                        v50 = 1.0f;
                                                    }
                                                    *(float_u *)(*(uint64_u *)&local_214[4] + v7 + 24) = v50;
                                                }
                                            } else {
                                                v51 = ((struct s_140001550_33 *)(*(ptr_u *)&local_258[56]));
                                                v52 = *(ptr_u *)&local_214[4];
                                                *(uint128_t *)local_1d8 = 0;
                                                v7 = (uint64_t)v45 << 5;
                                                v51->f0x4_32 = v45 + 1;
                                                v53 = ((char *)(v52)) + v7;
                                                *(uint128_t *)v53 = 0;
                                                *(uint64_u *)(((char *)(v53)) + 16) = 0x3f800000;
                                                v54 = ((char *)(v53)) + 24;
                                                *(uint32_u *)v54 = 0;
                                                *(uint128_t *)v53 = *(uint128_t *)((uint8_t)sub_14006bb10(((struct s_1400016d0_33 *)(a1)), (uint32_t)v38, local_1d8) != 0 ? (uint64_t)local_1d8 : (uint64_t)local_1f8);
                                                *(float_u *)(((char *)(v53)) + 20) = v40;
                                                *(uint32_u *)v54 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v2)), 0, 32), insert128(0x3f800000, as_u32(v13 * as_f32((uint32_t)v21)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            }
                                            v10 = v39;
                                        }
                                    }
                                L_b30:
                                    v15 = v4->f0x24_32;
                                    v6 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_1d8[24]));
                                }
                            }
                            if (v16 >= v15) break;
                            v7 = v4->f0x30_64;
                            v14 = ((char *)(v14)) + 192;
                            v16 = v16 + 1;
                        }
                        v9 = a1->f0x9c_32;
                    }
                }
            }
            *(uint64_u *)local_1b8 = 14;
            sub_144ec0d10(v9, ((struct s_140001550_33 *)(local_1b8)));
            v55 = sub_144ec0560(a1);
            v56 = *(uint32_u *)&local_1b8[4];
            if (__builtin_expect(!!(v56 == 0), 0)) {
                v57 = 0;
            } else {
                v7 = v10;
                v58 = as_f32((uint32_t)v2) * 0.5f / (float)(int64_t)(uint64_t)v56 + (float)(int32_t)(uint32_t)(uint8_t)v55;
                v57 = insert128(v2, as_u32(v58), 0, 32);
                v59 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v58 < as_f32((uint32_t)v2)), 0, 32), insert128(v2, as_u32(v58 / as_f32((uint32_t)v2)), 0, 32), 0x3f800000), 0x3f800000);
                v60 = 0;
                do {
                    v61 = *(uint32_u *)(local_258 + (v60 << 2) + 168);
                    if (v10 != 0) {
                        v62 = 0;
                        do {
                            if (v61 == *(uint32_u *)(local_258 + (v62 << 2) + 232)) goto continue_b51;
                            v62 = v62 + 1;
                        } while (v7 != v62);
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144ec0400(a1, v61, 1, 0) != 0), 1)) {
                        if ((uint8_t)sub_144ec0340(a1, v61) != 0) goto continue_b51;
                    }
                    v63 = *(ptr_u *)&local_1f8[16];
                    *(uint32_u *)v63 = *(uint32_u *)v63 + 1;
                    *(uint128_t *)local_208 = 0;
                    if ((uint8_t)sub_14006bb10(((struct s_1400016d0_33 *)(a1)), v61, local_208) == 0) goto continue_b51;
                    v64 = ((struct s_140005030_32 *)(*(ptr_u *)&local_258[56]));
                    v65 = v64->f0x4_32;
                    if (v65 != v64->f0x0_32) {
                        v66 = ((struct s_140001550_33 *)(*(ptr_u *)&local_258[56]));
                        v66->f0x4_32 = v65 + 1;
                        v67 = ((char *)((void *)v66)) + ((uint64_t)v65 << 5);
                        *(uint128_t *)(((char *)(v67)) + 16) = *(uint128_t *)local_208;
                        *(uint64_u *)(((char *)(v67)) + 32) = 0x3f8000003f800000;
                        *(uint32_u *)(((char *)(v67)) + 40) = v59;
                    }
                continue_b51:
                    v60 = v60 + 1;
                } while (v60 != v56);
            }
            if (__builtin_expect(!!((uint8_t)v55 != 0), 0)) {
                v68 = *(ptr_u *)&local_1f8[16];
                *(uint32_u *)v68 = *(uint32_u *)v68 + 1;
                v69 = (struct s_144ebf810_39 *)sub_144ec0c60(a1->f0x9c_32, 0xe53244d);
                if (v69 != NULL) {
                    v70 = v69->f0xfc_f32;
                    if (v70 > 0.0f) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0), 0)) {
                            v71 = 0xffffffff;
                        } else {
                            sub_14006e840(((struct class_146699e40 *)(VCALL(a1, 21)(a1, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_208)), 0xd1ce1e41);
                            if (*(uint8_t *)local_208 == 0) {
                                v71 = 0xffffffff;
                            } else {
                                v71 = *(uint32_u *)&local_208[4];
                            }
                        }
                        sub_144ec05b0(local_208, a1, v71);
                        v72 = ((struct s_140005030_32 *)(*(ptr_u *)&local_258[56]));
                        v73 = v72->f0x4_32;
                        if (v73 != v72->f0x0_32) {
                            v74 = ((struct s_140001550_33 *)(*(ptr_u *)&local_258[56]));
                            v74->f0x4_32 = v73 + 1;
                            v75 = ((char *)((void *)v74)) + ((uint64_t)v73 << 5);
                            *(uint32_u *)(((char *)(v75)) + 32) = 0x3f800000;
                            *(uint128_t *)(((char *)(v75)) + 16) = *(uint128_t *)local_208;
                            *(float_u *)(((char *)(v75)) + 36) = v70;
                            *(uint32_u *)(((char *)(v75)) + 40) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), v_select32x4(insert128(v57, (uint32_t)-(int32_t)(as_f32((uint32_t)v57) < as_f32((uint32_t)v2)), 0, 32), insert128(v57, as_u32(as_f32((uint32_t)v57) / as_f32((uint32_t)v2)), 0, 32), 0x3f800000), 0x3f800000);
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        return;
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[8] = 0;
    sub_144ec0520(((struct s_14005d3e0_34 *)(v6)), ((struct s_1401cbc20_1 *)(local_1b8)));
    v76 = *(uint32_u *)&local_1b8[8];
    if (__builtin_expect(!!(v76 == 0), 0)) {
        return;
    }
    v77 = ((struct s_140005030_32 *)(*(ptr_u *)&local_258[56]));
    v78 = v77->f0x0_32;
    v79 = v77->f0x4_32;
    if (v79 == v78) {
        return;
    }
    v80 = *(ptr_u *)local_1b8;
    v81 = (uint64_t)v76 << 4;
    v82 = *(uint64_u *)&local_258[56] + 16;
    v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v84 = 1.0f / as_f32((uint32_t)v2);
    v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83);
    v86 = v79;
    v87 = 0;
    for (;;) {
        v88 = v86;
        v89 = (v7 & 0xffffffffffffff00) | (uint8_t)(v86 != v78);
        v90 = v86 == v78;
        if (__builtin_expect(!!(v90 || !(as_f32((uint32_t)v2) > 0.0f)), 0)) {
            if (v90) {
                v91 = v78;
                v7 = v89;
                goto L_b78;
            }
            v92 = ((char *)(v80)) + v87;
            v93 = *(uint32_u *)v92;
            v94 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v95 = *(uint32_u *)(((char *)(v92)) + 4);
            v96 = *(uint32_u *)(((char *)(v92)) + 8);
            v97 = v86 + 1;
            v98 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v94)));
            v99 = v_shuffle32x4(v98, v94, 0, 1, 2, 7);
            v100 = v_fround_rtz32x4(v_fmul32x4(v99, v85));
            v101 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v100));
            v102 = v_shuffle32x4(v_shuffle32x4(v98, v_fmuladd32x4(v_fneg32x4(v100), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v94), 0, 1, 2, 7);
            v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v104 = *(float_u *)(((char *)(v92)) + 12);
            *(uint32_u *)(*(uint64_u *)&local_258[56] + 4) = v97;
            v105 = v104 * v104;
            v106 = (void *)(v82 + (v88 << 5));
            *(uint128_t *)v106 = v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v102);
            *(uint64_u *)(((char *)(v106)) + 16) = 0x3f8000003f800000;
            v107 = v97;
            v7 = (uint32_t)v_fcmp_olt32x4(0, v2) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v105), v2);
        } else {
            v108 = ((char *)(v80)) + v87;
            v109 = *(uint32_u *)v108;
            v110 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v111 = *(uint32_u *)(((char *)(v108)) + 4);
            v112 = *(uint32_u *)(((char *)(v108)) + 8);
            v113 = v86 + 1;
            v114 = v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v110)));
            v115 = v_shuffle32x4(v114, v110, 0, 1, 2, 7);
            v116 = v_fround_rtz32x4(v_fmul32x4(v115, v85));
            v117 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
            v118 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v115), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v110), 0, 1, 2, 7);
            v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v120 = *(float_u *)(((char *)(v108)) + 12);
            *(uint32_u *)(*(uint64_u *)&local_258[56] + 4) = v113;
            v121 = (void *)(v82 + (v88 << 5));
            *(uint128_t *)v121 = v_fmuladd32x4(v_shuffle64x2(v119, v119, 1, 3), 0x4200000042000000, v118);
            *(uint64_u *)(((char *)(v121)) + 16) = 0x3f8000003f800000;
            v105 = v120 * v120;
            v107 = v113;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v2) > v105);
        }
        if (((uint8_t)v7 & 1) != 0) {
            v122 = v105 * v84;
        } else {
            v122 = 1.0f;
        }
        *(float_u *)(v82 + (v88 << 5) + 24) = v122;
        v91 = v107;
    L_b78:
        v87 = v87 + 16;
        if (v81 == v87) break;
        v86 = v91;
    }
    return;
}

int8_t sub_144ec0340(struct s_144ec0340_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 - 81;
    if (v1 <= 13) {
        v2 = ((uint64_t)(sub_144ec34b0(a1->f0x9c_32)));
        if (v2 != 0) {
            return sub_144ec0380(((void *)(v2 + 48)), v1);
        }
    }
    return 1;
}

int8_t sub_144ec0380(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2) + 20) >> (a2 & 0x1f)) & 1;
}

int32_t sub_144ec0390(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_14654699c + ((uint64_t)a1 << 2));
    }
    return v1;
}

void *sub_144ec03b0(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_144ec03b0_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144e6da50), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_144e6da50);
    } else {
        v2 = ((struct class_146629d10 *)(((char *)(a1)) + 432));
    }
    v3 = (struct s_144ec03b0_32 *)sub_144dd9c90(v2, 0x2d898a9);
    if (v3 != NULL) {
        return (void *)v3->f0x10_64;
    }
    return NULL;
}

int8_t sub_144ec0400(struct s_144ec0400_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v7;
    struct s_144ec04e0_0 *v2;
    uint64_t v3, v5;
    struct s_144ec0400_32 *v4;
    struct s_144ec0400_33 *v6;

    if (__builtin_expect(!!(a2 == -1), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144ec04e0_0 *)sub_144f1bf10(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ec04e0(v2, a2) != 0) {
            return 0;
        }
    }
    if (a4 != 0) {
        v3 = sub_14031e9d0(a2);
        v4 = (struct s_144ec0400_32 *)sub_144ec0c60(v1, (uint32_t)v3);
        if (v4 != NULL) {
            if (v4->f0xfc_f32 >= 0.35f) {
                return 0;
            }
        }
    }
    v5 = sub_144ec0f30(((struct s_143af45e0_50 *)(sub_144e25990(a1->f0x9c_32))), a2);
    if ((((uint16_t)v5 == 0xffff) | a3) != 0) {
        return (uint16_t)v5 != 0xffff;
    }
    v6 = (struct s_144ec0400_33 *)sub_144db7a10(a1->f0x9c_32);
    if (v6 != NULL) {
        v6 = (struct s_144ec0400_33 *)v6->f0x128_64;
        if (v6 != NULL) {
            v7 = *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)((uint32_t)(int16_t)v5 >> 5) << 2));
            if ((v7 >> ((uint32_t)v5 & 0x1f)) & 1) {
                return 0;
            }
            v6 = (struct s_144ec0400_33 *)(uint64_t)v7;
        }
    }
    return 1;
}

int8_t sub_144ec04e0(struct s_144ec04e0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if ((uint32_t)(a2 - 83) <= 11) {
        v1 = (uint32_t)a2;
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32) + 248) + (v1 << 1)) >= 0) {
            return *(uint8_t *)(((char *)((void *)a1)) - v1 + 1310);
        }
    }
    return 0;
}

void sub_144ec0520(struct s_144ec0520_0 *a1, struct s_144ec0520_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 36;
    v1 = a1->f0x24_8;
    a2->f0x0_64 = (uint64_t)a1 + 40;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 37 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 40) - (uint64_t)a1;
    return;
}

int8_t sub_144ec0560(struct s_144ec0560_0 *a1)
{
    uint64_t v1, v3;
    struct s_14014b540_0 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 168);
    if (v1 != (uint64_t)class_1462e6510__vf21) {
        v2 = (struct s_14014b540_0 *)((fn_t)v1)(a1, class_1462e6510__vf21);
    } else {
        v2 = (struct s_14014b540_0 *)((uint64_t (*)(FD_ANYARGS))class_1462e6510__vf21)((struct class_1462e6510 *)a1, 160);
    }
    if (v2 != NULL) {
        v3 = sub_14014b540(v2, 0xabe55274);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_144ec05b0(void *a1, struct s_144ec05b0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_48[64];

    *(uint128_t *)a1 = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (a3 == -1) {
        return;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[32] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_48[20] = 0x3f800000;
    *(uint32_u *)&local_48[40] = 0x3f800000;
    v1 = *(uint64_u *)(a2->f0x0_64 + 232);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461f7650__vf29), 0)) {
        ((fn_t)v1)(a2, a3, local_48, v1, 0x3f800000);
    } else {
        class_1461f7650__vf29((struct class_1461f7650 *)a2, a3, local_48);
    }
    *(uint128_t *)a1 = *(uint128_t *)&local_48[48];
    return;
}

uint64_t class_1461f7650__vf29(struct class_1461f7650 *self, uint64_t a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;
    uint8_t local_48[64];

    *(uint64_u *)local_48 = 0x3f800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = 0x3f80000000000000;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0;
    *(uint64_u *)&local_48[40] = 0x3f800000;
    *(uint128_t *)&local_48[48] = 0;
    v1 = (uint64_t)self->vt->vf28;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1461f7650__vf28), 0)) {
        v2 = ((fn_t)v1)(self, a2, local_48);
    } else {
        v2 = class_1461f7650__vf28(self, a2, local_48);
    }
    v3 = *(uint128_t *)&local_48[16];
    v4 = *(uint128_t *)&local_48[32];
    v5 = *(uint128_t *)&local_48[48];
    v6 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v4, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_fmul32x4(v6, *(uint128_u *)local_48);
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v6, v3);
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmul32x4(v6, v4);
    *(uint128_t *)(((char *)(a3)) + 48) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    return v2;
}

uint64_t class_1461f7650__vf28(struct class_1461f7650 *self, uint64_t a2, void *a3)
{
    return ((uint64_t)(((struct class_1462e6510 *)((struct class_1462e6510 *)self))->vf28(a2, a3)));
}

struct class_146699e40 *class_1462e6510::vf28(uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    struct s_144ec07b0_0 *v3;

    v1 = (uint64_t)this->vt->vf21;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf21), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_1462e6510__vf21(this);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (struct s_144ec07b0_0 *)sub_144e25a00(((struct class_146568df0 *)(this->f0xf0_64)));
        if (v3 == NULL) {
            return v3;
        }
    } else {
        v4 = (uint64_t)this->vt->vf21;
        if (__builtin_expect(!!(v4 != (uint64_t)class_1462e6510__vf21), 0)) {
            v3 = (struct s_144ec07b0_0 *)((fn_t)v4)(this);
        } else {
            v3 = (struct s_144ec07b0_0 *)class_1462e6510__vf21(this);
        }
    }
    return ((struct class_146699e40 *)(sub_144ec07b0(v3, a2, a3)));
}

void *sub_144ec07b0(struct s_144ec07b0_0 *a1, int32_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v5;
    uint8_t local_b8[64];

    sub_144ec0a70(a1, (uint32_t)a2, local_b8);
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)a3 = *(uint128_t *)local_b8;
        v3 = *(uint128_t *)&local_b8[48];
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v3));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        v7 = v_shuffle32x4(0, *(uint128_u *)&local_b8[16], 4, 5, 6, 3);
        v8 = v_shuffle32x4(0, *(uint128_u *)&local_b8[32], 4, 5, 6, 3);
    } else {
        v9 = *(uint128_t *)local_b8;
        v10 = *(uint128_t *)(((char *)(v1)) + 16);
        v11 = *(uint128_t *)(((char *)(v1)) + 32);
        v12 = *(uint128_t *)v1;
        v13 = *(uint128_t *)(((char *)(v1)) + 48);
        v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        v19 = rcpps(v18);
        v20 = v_select32x4(v_fcmp_oeq32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19));
        v21 = v_fmul32x4(v20, *(uint128_u *)&local_b8[16]);
        v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_b8[48]);
        v23 = v_fmul32x4(v20, v9);
        v24 = v_fmul32x4(v20, *(uint128_u *)&local_b8[32]);
        v25 = (uint32_t)v23;
        v26 = (uint32_t)v21;
        *(uint128_t *)a3 = v_fmuladd32x4(v11, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12)));
        v27 = (uint32_t)v24;
        v28 = (uint32_t)v22;
        v29 = v_fmuladd32x4(v11, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13)));
        v30 = v_shuffle32x4(v29, v13, 0, 1, 2, 7);
        v31 = v_fadd32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v33 = v_fround_rtz32x4(v_fmul32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
        v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
        v6 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v13), 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v12))), v31, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12))), v31, 0, 1, 2, 6);
    }
    *(uint128_t *)(((char *)(a3)) + 48) = v6;
    *(uint128_t *)(((char *)(a3)) + 16) = v7;
    *(uint128_t *)(((char *)(a3)) + 32) = v8;
    return v1;
}

uint64_t sub_144ec0a70(struct s_144ec0a70_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v2, *v10;
    v256_t v3, v4, v13, v14;
    uint128_t v5, v6, v7, v8, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    int32_t v9;
    int16_t v11;
    uint64_t v12;
    uint8_t local_68[48];

    if (__builtin_expect(!!(a2 == -1), 0)) {
        v1 = (void *)a1->f0x0_64;
        v2 = ((char *)(v1)) + (uint64_t)a1->f0x1d8_32 * 48;
        v3 = *(v256_u *)v2;
        v4 = *(v256_u *)(((char *)(v2)) + 16);
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
        v7 = trunc128_256(v3);
        v8 = extract128_256(v3, 128);
    } else {
        v9 = a1->f0x1d8_32;
        v10 = (void *)a1->f0x0_64;
        v11 = *(uint16_u *)(((char *)(v10)) + (int64_t)v9 * 96 + ((int64_t)a2 << 1) + 48);
        if (v11 == -1) {
            v1 = (void *)sub_144da5ae0(a1, local_68, (uint32_t)a2);
            goto L_b4;
        }
        v1 = ((char *)(v10)) + (uint64_t)(uint32_t)v9 * 48;
        v12 = (int64_t)v11 * 48 + (uint64_t)v1;
        v13 = *(v256_u *)(v12 + 48);
        v14 = *(v256_u *)(v12 + 64);
        v5 = trunc128_256(v14);
        v6 = extract128_256(v14, 128);
        v7 = trunc128_256(v13);
        v8 = extract128_256(v13, 128);
    }
    *(v256_u *)&local_68[16] = concat256_128(v6, v5);
    *(v256_u *)local_68 = concat256_128(v8, v7);
L_b4:
    v15 = *(uint128_t *)local_68;
    v16 = *(uint32_u *)&local_68[12];
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fadd32x4(v15, v15);
    v19 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    *(uint128_t *)(((char *)(a3)) + 48) = *(uint128_t *)&local_68[16];
    v20 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v21 = *(uint32_u *)&local_68[32];
    v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
    v23 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    v24 = v_fmuladd32x4(v20, v18, v_fmul32x4(v22, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v17), v23, v_fmul32x4(v19, v18));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v20, v_fneg32x4(v_fmuladd32x4(v19, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v27 = *(uint32_u *)&local_68[36];
    v28 = *(uint32_u *)&local_68[40];
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v25, v_shuffle32x4(v26, v24, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v24, v_shuffle32x4(v25, v26, 0, 5, 2, 3), 4, 5, 2, 3));
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3));
    return (uint64_t)v1;
}

int8_t sub_144ec0c00(uint32_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_144ec0c00_32 *v3;
    struct s_144ec0c00_33 *v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_144ec0c00_32 *)sub_144ec0c60(a1, a2);
    if (v3 != NULL) {
        v4 = (struct s_144ec0c00_33 *)v3->f0x10_64;
        *(uint32_u *)v2 = v4->f0x28_32;
        *(uint32_u *)v1 = v4->f0x2c_32;
        *(uint32_u *)a3 = v3->f0xfc_32;
        *(uint32_u *)a4 = v3->f0xf4_32;
    }
    return v3 != NULL;
}

void *sub_144ec0c60(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144ec0ca0(a1, a2);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, 0x4e711233)   != 0 ? v1 : 0);
    }
    return v2;
}

uint64_t sub_144ec0ca0(uint32_t a1, uint32_t a2)
{
    struct s_144ec0cd0_0 *v1;

    v1 = (struct s_144ec0cd0_0 *)sub_144fcff50(a1);
    if (a2 == 0 || v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144ec0cd0(v1, a2)));
}

void *sub_144ec0cd0(struct s_144ec0cd0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_144ec0cd0_32 *v4;

    v1 = a1->f0x170_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_144ec0cd0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 112)));
            if (*(uint32_u *)(v4->f0x10_64 + 16) == a2) {
                return (void *)v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return NULL;
}

void sub_144ec0d10(uint32_t a1, struct s_144ec0d10_1 *a2)
{
    struct s_144ec0f30_0 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_144ec0f30_0 *)sub_144e25990(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint16_t)sub_144ec0f30(v1, 81) != 0xffff) {
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 2) + 8) = 81;
    }
    if ((uint16_t)sub_144ec0f30(v1, 82) != 0xffff) {
        v3 = a2->f0x4_32;
        a2->f0x4_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 2) + 8) = 82;
    }
    if ((uint16_t)sub_144ec0f30(v1, 83) != 0xffff) {
        v4 = a2->f0x4_32;
        a2->f0x4_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v4 << 2) + 8) = 83;
    }
    if ((uint16_t)sub_144ec0f30(v1, 84) != 0xffff) {
        v5 = a2->f0x4_32;
        a2->f0x4_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 2) + 8) = 84;
    }
    if ((uint16_t)sub_144ec0f30(v1, 85) != 0xffff) {
        v6 = a2->f0x4_32;
        a2->f0x4_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v6 << 2) + 8) = 85;
    }
    if ((uint16_t)sub_144ec0f30(v1, 86) != 0xffff) {
        v7 = a2->f0x4_32;
        a2->f0x4_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v7 << 2) + 8) = 86;
    }
    if ((uint16_t)sub_144ec0f30(v1, 87) != 0xffff) {
        v8 = a2->f0x4_32;
        a2->f0x4_32 = v8 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v8 << 2) + 8) = 87;
    }
    if ((uint16_t)sub_144ec0f30(v1, 88) != 0xffff) {
        v9 = a2->f0x4_32;
        a2->f0x4_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v9 << 2) + 8) = 88;
    }
    if ((uint16_t)sub_144ec0f30(v1, 89) != 0xffff) {
        v10 = a2->f0x4_32;
        a2->f0x4_32 = v10 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v10 << 2) + 8) = 89;
    }
    if ((uint16_t)sub_144ec0f30(v1, 90) != 0xffff) {
        v11 = a2->f0x4_32;
        a2->f0x4_32 = v11 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v11 << 2) + 8) = 90;
    }
    if ((uint16_t)sub_144ec0f30(v1, 91) != 0xffff) {
        v12 = a2->f0x4_32;
        a2->f0x4_32 = v12 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v12 << 2) + 8) = 91;
    }
    if ((uint16_t)sub_144ec0f30(v1, 92) != 0xffff) {
        v13 = a2->f0x4_32;
        a2->f0x4_32 = v13 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v13 << 2) + 8) = 92;
    }
    if ((uint16_t)sub_144ec0f30(v1, 93) != 0xffff) {
        v14 = a2->f0x4_32;
        a2->f0x4_32 = v14 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v14 << 2) + 8) = 93;
    }
    if ((uint16_t)sub_144ec0f30(v1, 94) != 0xffff) {
        v15 = a2->f0x4_32;
        a2->f0x4_32 = v15 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v15 << 2) + 8) = 94;
    }
    return;
}
