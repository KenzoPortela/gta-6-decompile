#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/audio/audio_141f7b910.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/task/ai_143bb91b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/audio/audio_145588f80.h"

void sub_140084d70(struct s_14057dcf0_3 *a1, struct s_140084d70_1 *a2, struct s_140084d70_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140084d70_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19;
    void *v15, *v16, *v24, *v30;
    struct s_140084d70_35 *v20;
    struct s_144ffa120_0 *v21;
    struct s_140084d70_34 *v22;
    uint8_t v23, v29;
    int64_t v25, v26, v31;
    struct s_144ffa120_0 *v27;
    struct s_140084d70_33 *v28;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140084d70_32 *)a5;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint64_t)v1 + 0x4230;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            v3 = *(uint128_t *)v2;
            *(uint128_t *)a1 = v3;
            return;
        }
    }
    if (__builtin_expect(!!((a4 >> 36) & 1 && a2->f0x30_8 == 3), 0)) {
        if ((uint8_t)sub_140085660(a2->f0x9c_32, a3, a1) != 0) {
            return;
        }
    }
    if (__builtin_expect(!!((!((a4 >> 42) & 1) | (v1 == NULL)) == 0), 0)) {
        v4 = v1->f0x4220_32;
        v5 = *(uint128_t *)((void *)a3 + 112);
        v6 = v1->f0x4224_32;
        v7 = v1->f0x4228_32;
        v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a3 + 64), v5)));
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_shuffle32x4(v8, v5, 0, 1, 2, 7);
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v10));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v13 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        return;
    }
    if (a3->f0x30_8 == 3) {
        v15 = (void *)sub_144fa1030(a3->f0x9c_32);
        v16 = (void *)a3 + 112;
        local_48 = *(uint128_t *)v16;
        sub_144dc3790(&local_48, &local_98);
        *(uint128_t *)a1 = local_98;
        if ((uint8_t)sub_140085180(a3->f0x30_8, a3->f0x9c_32, a1) != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1400851e0(a2, a3) != 0), 0)) {
            local_58 = *(uint128_t *)((void *)a2 + 112);
            if ((uint8_t)sub_1424a6bf0(&local_58, a3, a1) != 0) {
                return;
            }
        }
        if ((a4 >> 26) & 1) {
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, &local_98);
            local_78 = *(uint128_t *)v16;
            sub_144dc3790(&local_78, &local_88);
            if (a2->f0x30_8 == 3) {
                if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) goto L_b29;
            }
            v17 = v_fsub32x4(local_98, local_88);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                v20 = (struct s_140084d70_35 *)sub_1450bd950(a3->f0x9c_32);
                if (v20 == NULL || v15 == NULL || (v20->f0x2249_8 & 1) == 0) goto L_b8;
                sub_145225c30(v15, a1);
                return;
            }
        L_b29:
            if ((uint8_t)sub_140085420(a3, a1) != 0) {
                return;
            }
        }
    L_b8:
        if (__builtin_expect(!!(v15 != NULL), 1)) {
            if (__builtin_expect(!!((a4 >> 51) & 1 && a2->f0x30_8 == 3), 0)) {
                v21 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
                if (v21 != NULL) {
                    v22 = (struct s_140084d70_34 *)sub_144ffa120(v21, a3);
                    if (v22 != NULL) {
                        v23 = v22->f0x1cc_8;
                        v24 = (void *)&g_1461efc70;
                        v25 = *(uint32_u *)(v24 + ((uint64_t)v23 << 2));
                        sub_145225c60(v15, &local_98, v25);
                        v3 = local_98;
                        *(uint128_t *)a1 = v3;
                        return;
                    }
                }
            }
            if ((a4 >> 27) & 1) {
                sub_140085630(v15, a1); return;
            }
            if ((a4 >> 28) & 1) {
                sub_1400856b0(a3, a1); return;
            }
            if (!((a4 >> 57) & 1)) {
                if ((uint8_t)sub_144e23920(a3->f0x9c_32) == 0) {
                    sub_145225c30(v15, a1); return;
                }
                v26 = 14;
                sub_145225c60(v15, &local_98, v26);
                v3 = local_98;
                *(uint128_t *)a1 = v3;
                return;
            }
            if (a2->f0x30_8 != 3) {
                return;
            }
            v27 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
            if (v27 == NULL) {
                return;
            }
            v28 = (struct s_140084d70_33 *)sub_144ffa120(v27, a3);
            if (v28 == NULL) {
                return;
            }
            v29 = v28->f0x1cd_8;
            v30 = (void *)&g_1461efc88;
            v31 = *(uint32_u *)(v30 + ((uint64_t)v29 << 2));
            sub_145225c60(v15, &local_98, v31);
            v3 = local_98;
            *(uint128_t *)a1 = v3;
            return;
        }
    }
    sub_140085340(&local_98, a3);
    v2 = (uint64_t)&local_98;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)a1 = v3;
    return;
}

int8_t sub_140085180(uint8_t a1, uint32_t a2, void *a3)
{
    struct s_140085180_32 *v1;
    uint64_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1 == 3), 0)) {
        v1 = (struct s_140085180_32 *)sub_144dd7510(a2);
        if (v1 != NULL) {
            v2 = sub_144efb5e0(v1->f0x20_64, v1->f0xfa_8);
            if ((uint8_t)v2 != 0) {
                local_38 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_38, &local_28);
                *(uint128_t *)a3 = local_28;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1400851e0(struct s_1400851e0_0 *a1, struct s_1400851e0_1 *a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v8;
    struct s_1400851e0_32 *v4;
    int64_t v6;
    struct s_1400851e0_33 *v7;
    uint8_t local_14[4];

    v1 = sub_141f7b910(a1->f0x30_8, a1->f0x9c_32, a2);
    if ((uint8_t)v1 == 0) {
        if (a2->f0x30_8 == 3) {
            if (__builtin_expect(!!(a1->f0x30_8 == 3), 1)) {
                if ((uint8_t)sub_1450a0e20(a1, a2) != 0) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    v1 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
                }
            }
            v3 = a2->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v3) == 0) {
                v2 = 0;
                v1 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            }
            v4 = (struct s_1400851e0_32 *)sub_1450bd950(v3);
            if (v4 != NULL && (int8_t)v4->f0x10_8 < 0) {
                v5 = sub_140d110c0(a2, 1);
                v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v5 != 0) {
                    v1 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
                }
                if ((uint8_t)sub_140d110c0(a2, 3) != 0) {
                    v1 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
                }
                v6 = sub_144e6ea40(a2->f0x9c_32);
                if (v6 == 0) {
                    v1 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
                }
                v6 = sub_140140130(sub_144e6e9f0(v6), 0x10adda23d, local_14);
                if ((uint8_t)v6 != 0) {
                    v6 = sub_144da10f0(a2->f0x9c_32);
                    if (v6 != 0) {
                        v6 = sub_144f3ea40(*(uint64_u *)(v6 + 1632), 26);
                        if (v6 != 0) {
                            v6 = (uint32_t)sub_144dc06c0(*(uint32_u *)(v6 + 712));
                            if ((float)v6 * 0.001f > 1.5f) {
                                v1 = 0;
                                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
                            }
                        }
                    }
                }
                v1 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
            }
            v7 = (struct s_1400851e0_33 *)sub_144d9f7c0(v3);
            if (v7 != NULL) {
                if ((uint8_t)sub_144f14c70(v7->f0x14_32, 1) != 0) {
                    v1 = ((int8_t (*)(FD_ANYARGS))sub_1424a6ad0)(a2, 1);
                    v2 = (uint32_t)v1;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
                }
            }
            v2 = 0;
            v1 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
        }
        v2 = 0;
        v8 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v1);
    } else {
        v8 = 0;
    }
    return v8;
}

void sub_140085340(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_38[32];

    VCALL(a2, 70)(a2, local_38);
    v1 = *(uint128_t *)(a2 + 112);
    v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)local_38, *(uint128_u *)&local_38[16]), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = (uint32_t)v2;
    v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(a2 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(a2 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a2 + 64), v1)));
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_shuffle32x4(v4, v1, 0, 1, 2, 7);
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v6));
    v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    v9 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v1), 0, 1, 2, 7);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
    return;
}

int32_t sub_140085420(void *a1, struct s_14057dcf0_3 *a2)
{
    uint8_t local_d8[13];
    uint8_t local_c8[89];
    uint8_t local_6f[8];
    uint8_t local_67[63];

    *(ptr_u *)local_d8 = (void *)&g_1466c8688;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint8_t *)&local_d8[12] = 0;
    sub_144ff6bf0(local_c8);
    sub_144efb600(local_d8, 0);
    *(ptr_u *)local_d8 = (void *)&g_1466c8690;
    *(uint128_t *)&local_c8[64] = 0;
    *(ptr_u *)&local_c8[80] = a1;
    *(uint8_t *)&local_c8[88] = 0;
    sub_144f00f10(local_6f);
    sub_144f00f10(local_67);
    *(uint8_t *)&local_67[59] = 0;
    *(uint16_u *)&local_67[61] = 0;
    return sub_140a914d0(local_d8, a2, 0);
}

int32_t sub_1400854d0(uint32_t a1)
{
    return (uint16_t)a1 != 0xffff ? a1 : 0;
}

void sub_1400854e0(struct s_1400854e0_0 *a1, struct s_1400854e0_1 *a2)
{
    struct s_1400854e0_32 *v1, *v9, *v11;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v10, v12, v13;
    struct s_1400854e0_33 *v4;
    struct s_1400854e0_35 *v8;

    sub_144ff6bb0(a1);
    v1 = (struct s_1400854e0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_144eae7d0(v2) == 0) {
        sub_145588f80(a1, a2);
    } else {
        v7 = v1->f0x8_32;
        v8 = (struct s_1400854e0_35 *)sub_140067a10(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8), v7);
        if (v8 == NULL) {
            return;
        }
        a1->f0x1c_32 = v7;
        v9 = (struct s_1400854e0_32 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_1451c6b60(v9, a2->f0x10_32) != 0), 0)) {
            a1->f0x20_64 = v9->f0x0_64;
        } else {
            a1->f0x20_16 = v8->f0x6e0_16;
        }
        a1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    v10 = sub_143bb91b0();
    v11 = (struct s_1400854e0_32 *)a2->f0x0_64;
    v12 = v11->f0x30_64;
    if ((uint8_t)v10 == 0) {
        if (__builtin_expect(!!(v12 == 0x28882fea), 1)) {
            v13 = (v10 & 0xffffffffffffff00) | 1;
            a1->f0x18_8 = v13;
            return;
        }
    } else {
        v13 = (v10 & 0xffffffffffffff00) | 1;
        if (v12 == 0x28882fea) {
            a1->f0x18_8 = v13;
            return;
        }
        if (v12 == 0xbaf521aa) {
            a1->f0x18_8 = v13;
            return;
        }
    }
    v13 = sub_1451c6b60(v11, a2->f0x10_32);
    a1->f0x18_8 = v13;
    return;
}

uint64_t sub_140085630(void *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_145225c60(a1, &local_28, 19);
    *(uint128_t *)a2 = local_28;
    return v1;
}

int8_t sub_140085660(uint32_t a1, void *a2, void *a3)
{
    struct s_140085660_32 *v1;
    struct s_140085660_33 *v2;

    v1 = (struct s_140085660_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140085660_33 *)v1->f0x10b0_64;
        if (v2 != NULL && v2->f0x1050_64 == (uint64_t)a2) {
            *(uint128_t *)a3 = *(uint128_t *)((void *)v2 + 4192);
            return 1;
        }
    }
    return 0;
}

void sub_1400856b0(struct s_144fa0c80_0 *a1, void *a2)
{
    sub_144fa0c80(a1, a2, 0, 0); return;
}
