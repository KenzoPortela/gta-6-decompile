#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414730f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/network/network_141669940.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void sub_1414730f0(struct s_1414730f0_0 *a1, struct s_1414730f0_1 *a2)
{
    uint32_t v1, v8, v15;
    struct s_1414730f0_33 *v2;
    void *v3, *v4, *v7;
    struct s_1414730f0_34 *v5;
    struct s_1414730f0_35 *v6, *v9, *v10, *v18, *v25, *v29, *v30;
    int32_t v11, v12, v19, v28, v32, v37, v39, v40;
    struct s_141473570_0 *v13;
    uint8_t v14, v16, v17, v24, v42, v43, v44, v46;
    uint128_t v20, v21, v22, v33, v34, v35, v36;
    float v23;
    struct s_1414730f0_32 *v26;
    uint16_t v27, v31;
    uint64_t v38;
    struct s_1414730f0_36 *v41;
    struct s_1414730f0_39 *v45;
    struct s_1414730f0_38 *v47;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)(a1->f0x40_64 + 52);
    if ((v1 & 0x280000) == 0x80000) {
        return;
    }
    if ((v1 & 0x200000) != 0) {
        return;
    }
    v2 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if ((v2->f0x154_8 & 1) == 0) {
        return;
    }
    v3 = (void *)v2->f0x48_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_144e3bfa0(v3);
    v5 = (struct s_1414730f0_34 *)sub_144e8f430(v4, *(uint32_u *)&g_149dc628c);
    if (v5 != NULL && v5->f0x13_8 == 1) {
        a2->f0x8_64 = 0;
        v6 = (struct s_1414730f0_35 *)a2->f0x18_64;
        a2->f0x30_64 = (uint64_t)v6;
        for (;;) {
            if (v6 == NULL) {
                v7 = (void *)a2 + 56;
                *(uint64_u *)v7 = 0;
                return;
            }
            sub_1413b6dc0(v6);
            v6 = (struct s_1414730f0_35 *)v6->f0x20_64;
        }
    }
    if (a1->f0x80_8 == 1 && (v8 = *(uint32_u *)(a1->f0x40_64 + 52), (((v8 & 0x280000) == 0x80000) | (((uint8_t)v8 & 1) == 0)) == 0)) {
        if (*(uint8_t *)(a1->f0x50_64 + 13) == 1) {
            if (a1->f0x84_f32 > 2.0f) {
                a2->f0x8_64 = 0;
                v9 = (struct s_1414730f0_35 *)a2->f0x18_64;
                a2->f0x30_64 = (uint64_t)v9;
                for (;;) {
                    if (v9 == NULL) {
                        v7 = (void *)a2 + 56;
                        *(uint64_u *)v7 = 0;
                        return;
                    }
                    sub_1413b6dc0(v9);
                    v9 = (struct s_1414730f0_35 *)v9->f0x20_64;
                }
            }
        }
    }
    sub_145464ab0(a2);
    v10 = (struct s_1414730f0_35 *)a2->f0x30_64;
    if (v10 == NULL) {
        return;
    }
    v11 = a2->f0x8_32;
    v12 = a2->f0xc_32;
    for (;;) {
        if (v11 < v12) {
            for (;;) {
                v10->f0x8c_8 = v10->f0x8c_8 & 0x7f;
                v13 = (struct s_141473570_0 *)sub_145310cd0(a1->f0x8_64);
                if (v13 != NULL) {
                    sub_141473570(v13, a2);
                }
                v14 = (uint8_t)sub_1450879e0(a1->f0x7e_8);
                v15 = (uint32_t)v14 | 4;
                if (v15 != 5) {
                    v16 = v2->f0x155_8;
                    v17 = v16;
                    if (v14 != 3 || v16 != 9) goto L_b16;
                }
                sub_143ae7e10(a1, &local_68);
                v18 = (struct s_1414730f0_35 *)a2->f0x38_64;
                v19 = a2->f0x0_32;
                v20 = *(uint128_t *)&v18->f0x40_8;
                if (v19 != 0) {
                    v20 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v21 = v_shuffle32x4(v_fmul32x4(v20, local_68), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (!(0.8f > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23))) {
                    if (*(uint8_t *)(v3 + 48) != 2) {
                        v17 = v2->f0x155_8;
                        goto L_b16;
                    }
                    v24 = *(uint8_t *)(v3 + 250) - 7;
                    if (v24 >= 2) {
                        v17 = v2->f0x155_8;
                        goto L_b16;
                    }
                }
                v25 = (struct s_1414730f0_35 *)a2->f0x30_64;
                v25->f0x40_8 = 1;
                *(uint32_u *)((void *)v25 + ((int64_t)v19 << 2) + 48) = 0;
                *(uint32_u *)((void *)v25 + ((int64_t)(1 - v19) << 2) + 48) = 0x3f800000;
                v17 = v2->f0x155_8;
            L_b16:
                if (v17 > 13 || !(((uint32_t)0x3300 >> ((uint32_t)v17 & 0x1f)) & 1)) {
                    v26 = (struct s_1414730f0_32 *)a1->f0x40_64;
                } else {
                    *(uint32_u *)(a2->f0x38_64 + 44) = 0;
                    v26 = (struct s_1414730f0_32 *)a1->f0x40_64;
                    if ((uint8_t)sub_1414735e0(v26, a1->f0x50_64) != 0) {
                        v27 = v26->f0x20_16;
                        if (v27 == 6 || v27 == 10 || (uint16_t)(v27 - 3) <= 1) {
                            v28 = a2->f0x0_32;
                            v29 = (struct s_1414730f0_35 *)a2->f0x30_64;
                            v29->f0x40_8 = 1;
                            *(uint32_u *)((void *)v29 + ((int64_t)v28 << 2) + 48) = 0;
                            *(uint32_u *)((void *)v29 + ((int64_t)(1 - v28) << 2) + 48) = 0x3f800000;
                        }
                    }
                }
                v30 = (struct s_1414730f0_35 *)a2->f0x38_64;
                v31 = v26->f0xe4_16;
                v32 = a2->f0x0_32;
                v33 = *(uint128_t *)&v30->f0x40_8;
                if (v32 != 0) {
                    v33 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                local_78 = v33;
                v34 = *(uint128_t *)((void *)v30 + ((int64_t)v32 << 4));
                __unknown("unlifted vcvtph2ps",   v31,   &v35);
                local_88 = v34;
                v36 = sub_1414736f0(a1, v2, &local_88, &local_78, (uint32_t)v35);
                v10 = (struct s_1414730f0_35 *)a2->f0x30_64;
                v37 = a2->f0x0_32;
                v38 = (uint64_t)v10 + ((int64_t)v37 << 2) + 48;
                if (*(float_u *)v38 > as_f32((uint32_t)v36)) {
                    *(uint32_u *)v38 = v36;
                    *(uint32_u *)((void *)v10 + ((int64_t)(1 - v37) << 2) + 48) = 0x3f800000;
                    v10->f0x40_8 = 1;
                }
                v39 = a2->f0x8_32;
                v40 = v39 + 1;
                a2->f0x8_32 = v40;
                if (v40 >= (int32_t)a2->f0xc_32) break;
                v41 = (struct s_1414730f0_36 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)((void *)v10 + ((int64_t)v39 << 1) + 114) * v41->f0x14_32 + v41->f0x8_64;
            }
        }
        v10 = (struct s_1414730f0_35 *)v10->f0x20_64;
        a2->f0x30_64 = (uint64_t)v10;
        if (v10 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v42 = v10->f0x8b_8;
        a2->f0xc_32 = v42;
        if (v42 == 0) {
            v10 = (struct s_1414730f0_35 *)v10->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v10 == NULL) {
                        a2->f0x8_32 = v42;
                        v7 = (void *)a2 + 48;
                        *(uint64_u *)v7 = 0;
                        return;
                    }
                    v43 = v10->f0x8b_8;
                    if (v43 != 0) break;
                    v10 = (struct s_1414730f0_35 *)v10->f0x20_64;
                }
                local_89 = v43;
            } else {
                for (;;) {
                    if (v10 == NULL) {
                        a2->f0x8_32 = v42;
                        v7 = (void *)a2 + 48;
                        *(uint64_u *)v7 = 0;
                        return;
                    }
                    v44 = v10->f0x8b_8;
                    local_89 = v44;
                    if (v44 != 0 && v10->f0x4c_8 != 1) break;
                    v10 = (struct s_1414730f0_35 *)v10->f0x20_64;
                }
            }
            v45 = (struct s_1414730f0_39 *)sub_145165400();
            v46 = local_89;
            a2->f0x38_64 = v10->f0x70_16 * v45->f0x14_32 + v45->f0x8_64;
            a2->f0xc_32 = v46;
            a2->f0x30_64 = (uint64_t)v10;
            v11 = 0;
            v12 = v46;
        } else {
            v47 = (struct s_1414730f0_38 *)sub_145165400();
            a2->f0x38_64 = v10->f0x70_16 * v47->f0x14_32 + v47->f0x8_64;
            v11 = 0;
            v12 = v42;
        }
    }
}

void sub_141473570(struct s_141473570_0 *a1, struct s_141473650_1 *a2)
{
    void *v1;
    struct s_141473650_0 *v2;

    if (sub_1453df200(a1->f0x30_8) != 0) {
        v1 = (void *)VCALL(a1, 45)(a1, 1);
        if (v1 != NULL) {
            v2 = (struct s_141473650_0 *)sub_1452cd000(VCALL(v1, 44)(v1), 0xbef83f1b);
            if (v2 != NULL) {
                sub_141473650(v2, a2); return;
            }
        }
    }
    return;
}

uint64_t sub_1414735e0(struct s_1414735e0_0 *a1, struct s_144fbdf20_1 *a2)
{
    uint128_t v1, v2, v3;
    float v4;
    uint64_t v5, v7;
    bool v6;

    v1 = a1->f0xe4_16;
    __unknown("unlifted vcvtph2ps",   a1->f0xf0_16,   &v2);
    __unknown("unlifted vcvtph2ps",   v1,   &v3);
    v4 = as_f32((uint32_t)v2) - as_f32((uint32_t)v3);
    if (0.005f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        v5 = 0;
    } else {
        v6 = v4 > 0.0f;
        v7 = sub_144fbdf20(a1, a2);
        v5 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ v6);
    }
    return v5;
}

void sub_141473650(struct s_141473650_0 *a1, struct s_141473650_1 *a2)
{
    struct s_141473650_32 *v1;
    struct s_141473650_33 *v2;
    struct s_141473650_34 *v3, *v4, *v5;
    uint32_t v6;

    v1 = (struct s_141473650_32 *)a2->f0x20_64;
    v2 = (struct s_141473650_33 *)a2->f0x28_64;
    if ((v1->f0x154_8 & 1) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141473650_34 *)v1->f0x48_64;
    }
    if ((v2->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_141473650_34 *)v2->f0x48_64;
    }
    if (v3 == NULL || v4 == NULL) {
        return;
    }
    v5 = (uint64_t)v3 != sub_144da3240(a1->f0x40_64) ? v3 : v4;
    if (v5->f0x30_8 == 3) {
        return;
    }
    v6 = *(uint32_u *)&g_14aa31a7c;
    if (a1->f0x78_64 == (uint64_t)v5) {
        if (v6 < a1->f0xd0_32 + 500) {
            a1->f0xd0_32 = v6;
            return;
        }
    }
    if ((uint8_t)sub_141669a70(a2) != 0) {
        a1->f0x78_64 = (uint64_t)v5;
        a1->f0xd0_32 = v6;
    }
    return;
}

uint128_t sub_1414736f0(struct s_1414736f0_0 *a1, struct s_1414736f0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1414736f0_32 *v1;
    struct s_1414736f0_33 *v2;
    void *v3, *v6, *v10, *v17;
    float v4, v8, v11, v13, v20;
    uint128_t v5, v7, v9, v12, v14, v16, v18, v19;
    struct s_1414736f0_34 *v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1414736f0_32 *)sub_145310cd0(a1->f0x8_64);
    if (a2 == NULL) {
        return 0x3f800000;
    }
    v2 = (struct s_1414736f0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return 0x3f800000;
    }
    v3 = (void *)v2->f0x8_64;
    v4 = as_f32(a5);
    v5 = VCALL(v3, 6)(v3);
    v6 = (void *)a2->f0x8_64;
    v7 = VCALL(v6, 6)(v6);
    v8 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    if (!(v8 > 0.8f)) {
        v9 = 0x3f800000;
    } else {
        v10 = (void *)sub_144fbe030(a1->f0x7e_8);
        local_88 = *(uint128_t *)a4;
        local_98 = *(uint128_t *)a3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 26))(v10, v1, a1, &local_98, &local_88)   == 0) {
            v9 = 0x3f800000;
        } else {
            v11 = f32_fma(v8, 5.0000005f, -4.0000005f);
            v12 = insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) + as_f32((uint32_t)v7) != 0.0f), 0, 32) & insert128(0x3f000000, as_u32(0.5f / as_f32((uint32_t)v7)), 0, 32);
            v13 = as_f32((uint32_t)v12) * as_f32((uint32_t)v5);
            v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < 0.01f), 0, 32), u128(0xbf7d70a4bf7d70a4, 0xbf7d70a4bf7d70a4), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13) + -1.0f), 0, 32));
            v9 = insert128(v14, as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x40a00001, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32))), as_f32((uint32_t)v14), 1.0f)), 0, 32);
        }
    }
    v15 = (struct s_1414736f0_34 *)a1->f0x40_64;
    if ((uint16_t)(v15->f0x20_32 - 3) > 1) {
        return v9;
    }
    __unknown("unlifted vcvtph2ps",   v15->f0xea_16,   &v16);
    if (0.0f > as_f32((uint32_t)v16)) {
        v16 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (!(0.005f > as_f32((uint32_t)v16))) {
        v17 = (void *)sub_144fbe030(a1->f0x7e_8);
        VCALL(v17, 9)(v17, v1, a1, &local_a8);
        v18 = v_shuffle32x4(v_fmul32x4(local_a8, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) & 0x7fffffff), 1.1111112f, -0.11111112f);
        v9 = v_select32x4(insert128(0x3f8e38e4, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f7d70a4, as_u32(f32_fma(f32_min_x86(1.0f, v20), 0.99f, 0.01f)), 0, 32));
    } else {
        v9 = 0x3c23d70a;
    }
    return v9;
}
