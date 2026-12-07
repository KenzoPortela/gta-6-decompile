#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f4780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/audio/audio_1419a7370.h"
#include "americas/src/sub_story/game/audio/audio_1419a7420.h"
#include "americas/src/sub_story/game/frontend/frontend_1419a7510.h"
#include "americas/src/sub_story/game/task/ai_1438b8660.h"
#include "americas/src/sub_story/game/task/ai_1438bc3c0.h"
#include "americas/src/sub_story/game/task/ai_1438bc400.h"
#include "americas/src/sub_story/game/task/ai_1438bc4a0.h"
#include "americas/src/sub_story/game/task/ai_144a312d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1457f4780(struct class_146519440 *a1)
{
    struct s_1457f4780_32 *v1;
    uint32_t v2;
    struct s_1457f4780_34 *v3;
    uint64_t v4;
    uint128_t v5;
    float v6, v7, v8;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(a1);
    v1 = (struct s_1457f4780_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144f03110(v2) != 0) {
        v3 = (struct s_1457f4780_34 *)sub_144e23bb0(v2);
        if (v3 != NULL && (v3->f0x10_8 & 0x10) != 0) {
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_1419a6550(a1) != 0) {
        sub_14546c910(a1, 20);
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_1419a60a0(a1) != 0) {
        v4 = 19;
    } else if ((uint8_t)sub_1419a7420(a1) != 0) {
        v4 = 9;
    } else if ((uint8_t)sub_1457f4a10(a1, (void *)a1 + 288) != 0) {
        if (a1->f0x156_8 != 0) {
            v4 = 12;
        } else {
            v5 = *(uint128_t *)(a1->f0x10_64 + 112);
            local_38 = *(uint128_t *)((void *)a1 + 864);
            local_28 = v5;
            v4 = (uint32_t)(uint8_t)sub_1438bc4a0(&local_28, &local_38) | 0xa;
        }
    } else if ((uint8_t)sub_1419a6420(a1) != 0) {
        v4 = 13;
    } else if ((uint8_t)sub_1419a76e0(a1) != 0) {
        v4 = 18;
    } else if ((uint8_t)sub_1419a7020(a1) != 0) {
        v4 = (uint32_t)sub_1438bc3c0(a1);
    } else if ((uint8_t)sub_1419a7510(a1->f0x10_64) != 0) {
        v4 = 22;
    } else if ((uint8_t)sub_1419a7370(a1) != 0) {
        v4 = 21;
    } else {
        if (a1->f0x168_64 == (uint64_t)a1 + 376) {
            v6 = a1->f0x180_f32;
            if (v6 == 0.0f) {
                if ((uint8_t)sub_141915580(a1->f0x10_64) == 0) {
                    v4 = 1;
                    sub_1438bc400(a1, v4);
                    sub_144ecf9b0(); return;
                }
            }
        }
        if ((uint8_t)sub_1457f49d0(a1) != 0) {
            sub_144ecf9b0(); return;
        }
        v7 = a1->f0xd4_f32;
        if (*(float_u *)(a1->f0x168_64 + 12) > v7) {
            sub_144ecf9b0(); return;
        }
        v8 = a1->f0x2bc_f32;
        if (v8 > 0.0f && v7 > v8) {
            if (a1->f0x330_8 != 0) {
                v4 = 1;
                sub_1438bc400(a1, v4);
                sub_144ecf9b0(); return;
            }
            a1->f0x330_8 = 1;
            v4 = 1;
            sub_1438bc400(a1, v4);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a322f0(v1) == 0) {
            sub_144ecf9b0(); return;
        }
        sub_144a32500(v1->f0x9c_32);
        v4 = 25;
    }
    sub_1438bc400(a1, v4);
    sub_144ecf9b0(); return;
}

int32_t sub_1457f49d0(struct class_146519440 *a1)
{
    uint64_t v1;

    v1 = sub_144fc0700(a1->f0x10_64);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_1419a6120(*(uint32_u *)(a1->f0x10_64 + 156));
}

int8_t sub_1457f4a10(struct class_146519440 *a1, struct s_1457f4a10_1 *a2)
{
    int32_t v1;
    uint32_t v2, v4, v13, v17, v25, v27, v72, v80, v102, v110;
    struct s_1457f4a10_32 *v3;
    struct s_1457f4a10_33 *v5;
    struct s_1457f4a10_34 *v6;
    struct s_1457f4a10_35 *v7;
    uint64_t v8, v14, v21, v26, v81, v82;
    float v9, v76, v77, v78, v84, v85, v106, v107, v108, v112, v113;
    uint128_t v10, v11, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v103, v104, v105, v114, v115, v116, v117, v118, v119,
        v121, v122, v123, v124, v125, v126, v128, v129;
    void *v12, *v20, *v22, *v24, *v79, *v109, *v127;
    struct s_1457f4a10_36 *v15;
    uint16_t v16;
    bool v18, v60;
    uint8_t v19, v23, v83, v111, v120;
    uint8_t local_248[4];
    uint8_t local_244[4];
    uint64_t local_240;
    uint8_t local_238[64];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[64];

    v1 = a1->f0x31c_32;
    if (v1 > -1) {
        v2 = a1->f0x318_32;
        if ((uint8_t)sub_1407caee0(v2, (uint32_t)v1) == 0) {
            return 0;
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return 0;
    }
    if (*(float_u *)&g_14a95047c > a1->f0xd4_f32) {
        return 0;
    }
    if ((uint8_t)sub_1419a6120(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 0;
    }
    v3 = (struct s_1457f4a10_32 *)a1->f0x10_64;
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e72530(v4) == 0) {
        return 0;
    }
    v5 = (struct s_1457f4a10_33 *)sub_144f03110(v4);
    if (v5 != NULL && (v5->f0x11_8 & 1) != 0) {
        return 0;
    }
    v6 = (struct s_1457f4a10_34 *)a1->f0x378_64;
    if (v6 != NULL && v6->f0x37_8 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(v4) != 0) {
        v7 = (struct s_1457f4a10_35 *)sub_144fc0920(v4);
        if (v7 != NULL) {
            v8 = sub_140113b30(v7->f0x14_32, v7->f0x18_64);
            if (v8 != 0) {
                local_1b8 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_1b8, local_158);
                local_1c8 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_1c8, local_238);
                if (*(float_u *)&g_14a950490 > a1->f0xd4_f32) {
                    v9 = *(float_u *)&g_14a95048c;
                    v10 = v_fsub32x4(*(uint128_t *)local_158, *(uint128_u *)local_238);
                    v11 = v_fmul32x4(v10, v10);
                    if (v9 * v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
                        return 0;
                    }
                }
            }
        }
    }
    sub_14014cfe0(local_158);
    *(uint8_t *)&local_158[53] = *(uint8_t *)&local_158[53] | 8;
    v12 = (void *)v3 + 112;
    local_1d8 = *(uint128_t *)v12;
    sub_144dc3790(&local_1d8, local_158);
    *(uint32_u *)&local_158[16] = 0x41a00000;
    sub_1403fc0d0(local_158, 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_158, 0)   != 0) {
        a2->f0x36_8 = 0;
        v13 = *(uint32_u *)&local_158[56];
        v14 = (uint64_t)v13 & 0xffff;
        if (v14 != 0xffff) {
            if ((uint32_t)v14 > 4799) {
                *(uint32_u *)local_248 = 0;
            } else {
                v15 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v14 << 3) + 3120);
                if (v15 == NULL) {
                    *(uint32_u *)local_248 = 0;
                } else {
                    v16 = v15->f0x8_16;
                    *(uint32_u *)local_248 = 0;
                    v17 = v13 >> 16;
                    v18 = v16 != 0;
                    v19 = v15->f0x48_16 != 0;
                    if (v17 < v16 && (v18 | v19) != 0) {
                        v20 = (void *)v15->f0x0_64;
                        if (v20 == NULL) {
                            *(uint32_u *)local_248 = 0;
                        } else {
                            v21 = (uint64_t)v17 * 52;
                            v22 = v20 + v21;
                            if ((v3->f0xe8_32 & 0x380000) == 0x180000 && (*(uint8_t *)(v22 + 48) & 0x40) != 0) {
                                return 0;
                            }
                            v23 = *(uint8_t *)(v22 + 13) & 0x40;
                            *(uint32_u *)local_248 = (v21 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(v22 + 43) == 11);
                            if (v23 != 0) {
                                *(uint128_t *)a2 = *(uint128_u *)v22;
                                a2->f0x36_8 = 1;
                                return 1;
                            }
                        }
                    }
                }
            }
        } else {
            *(uint32_u *)local_248 = 0;
        }
        a2->f0x35_8 = *(uint32_u *)local_248;
        a2->f0x34_8 = 0;
        v24 = *(ptr_u *)&g_14a01fed0;
        if (v24 == NULL) {
            *(uint32_u *)local_244 = 0;
            v25 = v13;
        } else {
            local_1e8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_1e8, local_168);
            v26 = VCALL(v24, 22)(v24, local_168);
            a2->f0x34_8 = v26;
            *(uint32_u *)local_244 = v26;
            v25 = *(uint32_u *)&local_158[56];
        }
        v27 = *(uint32_u *)&local_158[60];
        local_240 = v27;
        ((void (*)(FD_ANYARGS))sub_141271450)(v25, v27, local_238, &local_178, &local_188, &local_198,   &v22);
        v28 = local_188;
        v29 = local_178;
        v30 = v_fsub32x4(local_198, v28);
        v31 = *(uint128_t *)local_238;
        v32 = v_fsub32x4(v29, v28);
        *(uint128_t *)&local_238[48] = v28;
        *(uint128_t *)&local_238[32] = v31;
        *(uint128_t *)&local_238[16] = v_fsub32x4(v29, v31);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
        if (as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)) >= 0.0f) {
            v34 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v30);
            v35 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
            v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
            v37 = v_fadd32x4(v35, v36);
            v38 = u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb);
            v39 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            v40 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v41 = u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e);
            v42 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v30, v37, 2, 1, 5, 7), 2, 1, 4, 6);
        } else {
            v43 = v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v30);
            v44 = v_fmul32x4(v30, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v45 = v_shuffle32x4(v43, v43, 1, 0, 7, 7);
            v46 = v_fadd32x4(v44, v45);
            v38 = v_shuffle32x4(v30, v46, 2, 1, 5, 7);
            v39 = u128(0x100000001, 0x100000001);
            v40 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v41 = u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e);
            v42 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v45, v44), v46, 0, 4, 1, 5), v38, 2, 1, 4, 6);
        }
        v47 = *(uint128_t *)&local_238[16];
        v48 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)), v47);
        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v47);
        v50 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
        v51 = v_fadd32x4(v49, v50);
        v52 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v50, v49), v51, 0, 4, 1, 5), v_shuffle32x4(v47, v51, 2, 1, 5, 7), 2, 1, 4, 6);
        v53 = v_fmuladd32x4(v30, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)&local_238[48]);
        v54 = v_fmuladd32x4(v47, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_t *)&local_238[32]);
        local_1f8 = *(uint128_t *)v12;
        sub_144dc3790(&local_1f8, &local_1a8);
        v55 = local_1a8;
        v56 = v_fsub32x4(v55, v53);
        v57 = v_fsub32x4(v55, v54);
        v58 = v_shuffle32x4(v_fmul32x4(v42, v56), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) >= 0.0f);
        if (v60 || (v61 = v_shuffle32x4(v_fmul32x4(v52, v57), 0, 0, 1, 2, 7), v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) >= 0.0f))) {
            if (v60) {
                v63 = v_fmul32x4(v42, v42);
                v52 = v42;
                v57 = v56;
            } else {
                v63 = v_fmul32x4(v52, v52);
            }
            v64 = v_shuffle32x4(v63, 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v68 = v_fmul32x4(v52, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000))), v67, v_fneg32x4(v67)));
            v69 = v_shuffle32x4(v_fmul32x4(v57, v68), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v68);
            if (a1->f0x370_8 != 0) {
                v72 = 0xbf800000;
            } else {
                v72 = 0x3f800000;
            }
            v73 = v_fmul32x4(v_shuffle32x4((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0), v_fsub32x4(v57, v71));
            v74 = v_fmul32x4(v73, v73);
            v75 = v_fmul32x4(v30, v30);
            v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
            v77 = as_f32(rsqrtss(as_u32(v76)));
            v78 = 0.5f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v76) & as_u32(f32_fma(f32_fma(v77 * v77 * v76, -0.5f, 0.5f), v77, v77) * v76));
            a2->f0x30_f32 = v78;
            *(uint128_t *)((void *)a2 + 16) = v73;
            v79 = *(ptr_u *)&g_14a9e88c0;
            v80 = local_240;
            v81 = v80 >> 16;
            v82 = v81 * 52;
            v83 = *(uint8_t *)local_248;
            *(uint128_t *)((void *)a2 + 32) = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(v79 + ((uint64_t)(v25 & 0xffff) << 3) + 3120) + (uint64_t)(v25 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(v79 + ((uint64_t)(v80 & 0xffff) << 3) + 3120) + v82));
            if (v83 == 0) {
                v84 = 0.0f;
            } else {
                v84 = *(float_u *)&g_14a950480;
            }
            v85 = f32_fma(v78, *(float_u *)&g_14a95046c, v84);
            if (!(v85 * v85 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))))) goto L_b61;
            v86 = (uint64_t)v73;
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v91 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14a950470, a1->f0x150_f32, v84));
            if (!v60) {
                v53 = v54;
            }
            v92 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fadd32x4(v53, v71));
        } else {
            v93 = v_fsub32x4(v54, v53);
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rsqrtps(v96);
            v98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
            v99 = v_shuffle32x4(v_fmul32x4(v98, v56), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fmul32x4(v98, v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
            if (a1->f0x370_8 != 0) {
                v102 = 0xbf800000;
            } else {
                v102 = 0x3f800000;
            }
            v103 = v_fmul32x4(v30, v30);
            v104 = v_fmul32x4(v_fsub32x4(v56, v101), v_shuffle32x4((uint128_t)v102, (uint128_t)v102, 0, 0, 0, 0));
            v105 = v_fmul32x4(v104, v104);
            v106 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
            v107 = as_f32(rsqrtss(as_u32(v106)));
            v108 = 0.5f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v106) & as_u32(f32_fma(f32_fma(v107 * v107 * v106, -0.5f, 0.5f), v107, v107) * v106));
            a2->f0x30_f32 = v108;
            *(uint128_t *)((void *)a2 + 16) = v104;
            v109 = *(ptr_u *)&g_14a9e88c0;
            v110 = local_240;
            v81 = v110 >> 16;
            v82 = v81 * 52;
            v111 = *(uint8_t *)local_248;
            *(uint128_t *)((void *)a2 + 32) = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(v109 + ((uint64_t)(v25 & 0xffff) << 3) + 3120) + (uint64_t)(v25 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(v109 + ((uint64_t)(v110 & 0xffff) << 3) + 3120) + v82));
            if (v111 != 0) {
                v112 = *(float_u *)&g_14a950480;
            } else {
                v112 = 0.0f;
            }
            v113 = f32_fma(v108, *(float_u *)&g_14a95046c, v112);
            if (!(v113 * v113 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))))) goto L_b61;
            v114 = (uint64_t)v104;
            v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = rsqrtps(v117);
            v119 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_14a950470, a1->f0x150_f32, v112));
            v92 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114), v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fadd32x4(v53, v101));
        }
        v120 = *(uint8_t *)local_244;
        *(uint128_t *)a2 = v92;
        if (v120 != 0) {
            v121 = v_fsub32x4(v92, v55);
            v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            v126 = v_fmul32x4(v125, v125);
            v127 = *(ptr_u *)(sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156)) + 2344);
            v128 = VCALL(v127, 8)(v127, v82, v81, v126,   &v22);
            v129 = (uint32_t)v128;
            *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v126, v124), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v125, v_fneg32x4(v125)), v121), v_shuffle32x4(v129, v129, 0, 0, 0, 0), *(uint128_u *)a2);
        }
        return 1;
    }
L_b61:
    a1->f0x318_32 = *(uint32_u *)&g_14a95041c;
    a1->f0x31c_32 = *(uint32_u *)&g_14abbef40;
    return 0;
}
