#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b16260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"
#include "americas/src/sub_story/game/peds/peds_140216e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/audio/audio_140669c00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118b50.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad710.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf40.h"

int32_t sub_143b16260(struct s_143b16260_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    uint128_t xmm3;
    uint64_t v1, v6, v7, v17, v18, v23, v33, v45;
    uint32_t v2, v5, v24, v26, v27, v39, v40, v42, v43, v49;
    float v3, v9, v10, v11, v13, v14, v30;
    uint128_t v4, v50;
    void *v8;
    struct s_143b16260_36 *v12, *v29;
    struct s_143b16260_37 *v15, *v31;
    int32_t v16, v34, v35, v36;
    struct s_143b16260_38 *v19;
    uint8_t v20, v32, v41, v44;
    struct s_143b16260_39 *v21;
    struct s_143b16260_40 *v22;
    struct s_143b16260_41 *v25;
    struct s_143b16260_44 *v28;
    struct s_143b16260_42 *v37;
    struct s_143b16260_43 *v38;
    struct s_143b16260_35 *v46;
    struct s_1451ecc00_0 *v47;
    struct s_143b16260_34 *v48;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(int8_t *)(*(uint64_u *)(v1 + 32) + 132) < 0) {
        v2 = 0;
    } else {
        local_98 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_98, &local_a8);
        local_c0 = 0;
        local_c4 = 0x7f7fffff;
        local_bc = 0x7f7fffff;
        if ((a1->f0x205a_8 & 0x20) != 0) {
            local_c4 = a1->f0x2034_32;
        } else {
            v3 = a1->f0x2038_f32;
            v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_78 = local_a8;
            sub_145118b50(a1, &local_78, v4, &local_c4, &local_bc, &local_c0, 0);
            v5 = a1->f0x1fb4_32;
            if (v5 == 0) {
                xmm3 = __clobbered_xmm3;
            } else {
                v6 = (uint64_t)v5 << 5;
                v7 = a1->f0x1fb8_64 + 16;
                rbp = 0;
                do {
                    v8 = (void *)(v7 + rbp);
                    v9 = *(float_u *)v8;
                    local_b8 = *(uint128_t *)(v8 - 16);
                    sub_145118b50(a1, &local_b8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), v4), &local_c4, &local_bc, &local_c0, 1);
                    rbp = rbp + 32;
                } while (v6 != rbp);
                xmm3 = __clobbered_xmm3;
                rdi = (uint64_t)&local_b8;
            }
        }
        v10 = as_f32(local_bc);
        v11 = f32_min_x86(as_f32(local_c4), v10);
        a1->f0x2050_f32 = v11;
        if (a1->f0x202c_32 == -1) {
            if ((a1->f0x205a_8 & 0x40) != 0) {
                v12 = (struct s_143b16260_36 *)a1->f0x1ff8_64;
                v2 = (rdi & 0xffffffffffffff00) | 1;
                if (v12 != NULL) {
                    v13 = v11 - a1->f0x203c_f32;
                    v14 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14ab5d020;
                    a1->f0x2040_f32 = v13;
                    a1->f0x2044_f32 = v13 / v14;
                    v15 = (struct s_143b16260_37 *)v12->f0x10_64;
                    v16 = v15->f0x14_32;
                    v17 = (uint32_t)(~(v16 >> 31) & v16);
                    for (v18 = 0; v17 != v18; v18 = v18 + 1) {
                        if ((float)(int64_t)(uint64_t)(uint32_t)sub_1455bdf40(v15, (uint32_t)v18) > v11) {
                            v17 = (uint32_t)v18;
                            break;
                        }
                    }
                    a1->f0x203c_f32 = v11;
                    v19 = *(ptr_u *)&g_14ab56e38;
                    if (v19 == NULL) {
                        v20 = 0;
                    } else {
                        v21 = (struct s_143b16260_39 *)sub_1450e1520(v19->f0x9c_32);
                        if (v21 == NULL) {
                            v20 = 0;
                        } else {
                            v22 = (struct s_143b16260_40 *)v21->f0x88_64;
                            if (v22 == NULL) {
                                v23 = 0;
                            } else {
                                v24 = v22->f0x18_32;
                                if (v24 == 0x1ffff) {
                                    v23 = 0;
                                } else {
                                    v25 = *(ptr_u *)&g_14abbe2e8;
                                    v26 = v24 & 0x1ffff;
                                    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                                    if ((~v27 & v25->f0x30_32) != 0) {
                                        v23 = 0;
                                    } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                                        v23 = 0;
                                    } else {
                                        v23 = v26 * v25->f0x8_32 + v25->f0x0_64;
                                    }
                                }
                            }
                            if (v23 == sub_145310cd0(a1->f0x8_64)) {
                                v28 = (struct s_143b16260_44 *)a1->f0x1f08_64;
                                if (v28 == NULL) {
                                    v20 = (uint8_t)sub_14527f5c0(v19, 1, 0, 1);
                                } else if ((uint8_t)sub_14014ca20(0x6fb18363, v28->f0x774_32, v28->f0x778_64) == 0) {
                                    v20 = (uint8_t)sub_14527f5c0(v19, 1, 0, 1);
                                } else if (sub_145050850(v28->f0x754_32, v28->f0x758_64, 0x2fd10230) != 0) {
                                    xmm3 = __clobbered_xmm3;
                                    v20 = (uint8_t)sub_14527f5c0(v19, 1, 0, 1);
                                } else {
                                    v20 = 1;
                                    if ((uint8_t)sub_14098b620(v19->f0x9c_32, 0xb01e2f36, 1) != 0) {
                                        xmm3 = __clobbered_xmm3;
                                    } else {
                                        xmm3 = __clobbered_xmm3;
                                        v20 = (uint8_t)sub_14527f5c0(v19, 1, 0, 1);
                                    }
                                }
                            } else {
                                v20 = 0;
                            }
                        }
                    }
                    v29 = (struct s_143b16260_36 *)a1->f0x1ff8_64;
                    if (v29 == NULL) {
                        v30 = 1.1754944e-38f;
                    } else {
                        v31 = (struct s_143b16260_37 *)v29->f0x10_64;
                        if ((int32_t)v31->f0x14_32 < 1) {
                            v30 = 1.1754944e-38f;
                        } else {
                            v30 = (float)(int32_t)sub_1455bdf40(v31, 0);
                        }
                    }
                    if ((a1->f0x1fb4_32 | *(uint32_u *)&g_14ab5cc14) != 0) {
                        v32 = v30 > v10;
                    } else {
                        v32 = 0;
                    }
                    v33 = sub_1455ad710();
                    v34 = (uint32_t)(v20 ^ 1) << 2;
                    v35 = (uint32_t)(uint8_t)~((uint8_t)v33 | v20 | v32) & 1;
                    v36 = (int32_t)v17 < v35 ? (uint32_t)v35 : ((int32_t)v17 < v34 ? (uint32_t)v17 : (uint32_t)v34);
                    v37 = (struct s_143b16260_42 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    if (v37 != NULL) {
                        v38 = (struct s_143b16260_43 *)v37->f0x10_64;
                        if (v38 != NULL) {
                            v39 = a1->f0x2030_32;
                            v40 = v38->f0xc4_32;
                            v41 = (v40 == 0) | (v39 == 0);
                            a1->f0x205b_8 = (a1->f0x205b_8 & 0xfe) | v41;
                            if (v39 != v40) {
                                a1->f0x2030_32 = v40;
                            }
                            if (v40 != (uint32_t)v36) {
                            } else if ((uint8_t)sub_145038660(v38) != 0 && v36 != 0) goto L_b16;
                            v42 = v38->f0xbc_32;
                            v43 = local_c0;
                            if (v41 != 0) {
                                v44 = 1;
                            } else {
                                v44 = a1->f0x2030_32 == -1;
                            }
                            sub_1451ecc00(v38, (uint32_t)v36, v11, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 200), 0, a1->f0x205b_8 & 1, v44, v43);
                            if (v42 != (uint32_t)v36) {
                                a1->f0x2048_32 = *(uint32_u *)&g_14abbef40;
                            }
                        }
                    }
                }
            } else {
                v45 = a1->f0x8_64 & 0xfffffffffffffff0;
                v46 = (struct s_143b16260_35 *)sub_144e34680(*(uint32_u *)(v45 + 156));
                if (v46 == NULL) {
                    v2 = 0;
                } else {
                    v47 = (struct s_1451ecc00_0 *)v46->f0x10_64;
                    if (v47 == NULL) {
                        v2 = 0;
                    } else {
                        sub_1451ecc00(v47, 4, 0.0, *(uint32_u *)(v45 + 200), 0, 0, 0, 0);
                        v2 = 0;
                    }
                }
            }
        } else {
            v48 = *(ptr_u *)(sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 16);
            v49 = v48->f0xc4_32;
            if (a1->f0x2030_32 != v49) {
                a1->f0x2030_32 = v49;
            }
            sub_145118d60(local_88);
            ((void (*)(FD_ANYARGS))sub_145118d30)(a1->f0x8_64, local_88,   &v50);
            sub_1451ecc00(v48, a1->f0x202c_32, v50, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 200), 0, 1, 0, 0);
            v2 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
        }
    }
L_b16:
    a1->f0x1fb4_32 = 0;
    a1->f0x205b_8 = a1->f0x205b_8 & 0xfe;
    a1->f0x2038_32 = 0x3f800000;
    return v2;
}
