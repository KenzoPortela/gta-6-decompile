#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/renderer/renderer_141900df0.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3bff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c030.h"
#include "americas/src/sub_story/game/physics/physics_141c6d9b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/script/script_145945400.h"

void sub_145a9f200(void *a1, void *a2, struct s_145a9f200_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t v1, v4, v6, v8, v9, v10, v11, v12, v13, v18, v20, v21, v24, v25, v26, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    struct s_145a9f200_32 *v2;
    void *v3, *v5;
    uint32_t v7;
    float v14, v15, v16, v17, v19, v22, v23, v27, v28, v43;
    uint8_t local_1b9;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_190[8];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[120];

    if (*(uint64_u *)a1 == 0 || a5 == 8) {
        v1 = *(uint128_t *)((void *)a3 + 48);
    } else {
        local_1b9 = 0;
        local_148 = *(uint128_t *)a4;
        sub_145a9f770(a1, &local_1a8, a3, &local_148, &local_1b9);
        if (local_1b9 == 1) {
            v1 = local_1a8;
        } else {
            v2 = (struct s_145a9f200_32 *)a6;
            v3 = (void *)a3 + 16;
            v4 = *(uint128_t *)v3;
            v5 = (void *)a3 + 48;
            v6 = *(uint128_t *)v5;
            v7 = *(uint32_u *)&g_149aa33e0;
            *(uint128_t *)local_e8 = *(uint128_u *)v2;
            *(uint64_u *)&local_e8[16] = v2->f0x10_64;
            *(uint64_u *)&local_e8[24] = 0x2004003e84;
            *(uint64_u *)&local_e8[32] = 0;
            *(uint8_t *)&local_e8[40] = 0;
            *(uint128_t *)&local_e8[48] = v6;
            *(uint128_t *)&local_e8[64] = v6;
            *(uint128_t *)&local_e8[80] = v4;
            *(uint32_u *)&local_e8[96] = v7;
            *(uint64_u *)&local_e8[100] = 0x3ecccccd;
            *(uint64_u *)&local_e8[108] = 0xc1200000bf800000;
            *(uint32_u *)&local_e8[116] = 0x41200000;
            sub_1419ed290(&local_108, *(uint64_u *)a1, local_e8, local_f8, local_190);
            v8 = local_108;
            v9 = *(uint128_t *)v5;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0 && (v10 = v_fsub32x4(v9, local_1a8), v11 = v_fsub32x4(v9, v8), v12 = v_fmul32x4(v11, v11), v13 = v_fmul32x4(v10, v10), v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v15 = as_f32(rsqrtss(as_u32(v14))), v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))), v17 = as_f32(rsqrtss(as_u32(v16))), 0.2f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * v16, 0.5f), v17, v17) * v16)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)))) {
                v1 = *(uint128_t *)v5;
                *(uint128_t *)a2 = v1;
                return;
            }
            *(uint128_t *)local_1b8 = 0;
            v18 = *(uint128_t *)a4;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0), 0)) {
                v19 = 100000000.0f;
            } else {
                v20 = v_fsub32x4(v9, v18);
                v21 = v_fmul32x4(v20, v20);
                v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                v23 = as_f32(rsqrtss(as_u32(v22)));
                v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v22) & as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22));
            }
            v24 = local_1a8;
            v25 = v_fsub32x4(v9, v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) > v19), 0)) {
                v29 = v_fsub32x4(v9, v18);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
                if (!(as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)) > *(float_u *)&g_149aa3394)) {
                    local_118 = *(uint128_t *)v5;
                    local_188 = v18;
                    if ((uint8_t)sub_145a9f6b0(a1, &local_118, &local_188, local_1b8) != 0) {
                        v1 = *(uint128_t *)a4;
                        *(uint128_t *)a2 = v1;
                        return;
                    }
                }
            } else {
                local_168 = *(uint128_t *)v3;
                local_158 = v_fsub32x4(v24, v9);
                sub_145a9f670(&local_128, &local_158, &local_168);
                v35 = v_fadd32x4(v9, local_128);
                local_138 = *(uint128_t *)v5;
                local_178 = v_shuffle32x4(v35, v9, 0, 1, 6, 6);
                if ((uint8_t)sub_145a9f6b0(a1, &local_138, &local_178, local_1b8) != 0 && !(as_f32(as_u32(a3->f0x38_f32 - *(float_u *)&local_1b8[8]) & 0x7fffffff) > *(float_u *)&g_149aa3390)) {
                    v36 = *(uint128_t *)local_1b8;
                    v37 = v_fsub32x4(v36, *(uint128_u *)v5);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
                    v43 = as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2));
                    if (!(v43 > *(float_u *)&g_149aa3394) && !(*(float_u *)&g_149aa3398 > v43)) {
                        *(uint128_t *)a2 = v36;
                        return;
                    }
                }
            }
            v1 = *(uint128_t *)v5;
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

void sub_145a9f670(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1);
    return;
}

int32_t sub_145a9f6b0(void *a1, struct s_145a9f6b0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v4;
    uint64_t v2;
    struct s_14522cfc0_0 *v3;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    local_38 = v_fadd32x4(v1, u128(0x80000000bfa00000, 0x8000000080000000));
    local_48 = v_fadd32x4(v1, u128(0x3fa00000, 0x0));
    if (__builtin_expect(!!((uint8_t)sub_141a3c030(*(uint64_u *)a1, &local_48, &local_38, a4, 0x3da3d70a) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)a1;
        local_88 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_88, local_68);
        v4 = (uint128_t)as_u32(*(float_u *)&local_68[8] - a2->f0x8_f32);
        local_78 = v_fadd32x4(v_shuffle32x4(v4, v4, -1, -1, 4, -1), *(uint128_u *)a4);
        v2 = sub_141a3bff0(v3, local_68, &local_78, local_58);
    }
    return v2;
}

void sub_145a9f770(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v14, v16, v17, v19, v20;
    float v2, v6, v7, v8, v10, v13;
    void *v3, *v15, *v18;
    bool v9, v12;
    uint8_t v11;
    uint8_t local_5e[1];
    uint8_t local_5d;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        v2 = 100000000.0f;
    } else {
        v3 = a3 + 48;
        v4 = v_fsub32x4(*(uint128_t *)v3, v1);
        v5 = v_fmul32x4(v4, v4);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6;
        v9 = 1.1754944e-38f <= v6;
        sub_141900df0(*(uint32_u *)(*(uint64_u *)a1 + 156), &local_58, &local_5c, &local_5d, local_5e);
        v10 = *(float_u *)&g_149aa33ac;
        v11 = local_5d;
        v12 = v11 == 0;
        if (v11 != 0) {
            v13 = v10;
        } else {
            v13 = *(float_u *)&g_149aa33a8;
        }
        if (!v12) {
            v10 = *(float_u *)&g_149aa33b0;
        }
        v2 = as_f32((uint32_t)-(int32_t)v9 & as_u32(v8));
        if (f32_fma(v10 - v13, as_f32(local_5c), v13) >= v2) {
            v14 = (uint128_t)as_u32(f32_max_x86(v2 - *(float_u *)&g_149aa33b4, 0.0f));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)(a3 + 16), *(uint128_u *)v3);
            return;
        }
    }
    v15 = (void *)a5;
    sub_145a9f930(&local_58, *(uint64_u *)a1, *(uint32_u *)(g_149aa339c + ((uint64_t)!(v2 > *(float_u *)&g_149aa33a4) << 2)));
    v16 = local_58;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0), 0)) {
        *(uint8_t *)v15 = 1;
        v17 = *(uint128_t *)(a3 + 48);
    } else {
        v18 = a3 + 48;
        v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v16, *(uint128_u *)v18), *(uint128_u *)(a3 + 16)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))), 0)) {
            *(uint8_t *)v15 = 1;
            v17 = *(uint128_t *)v18;
        } else {
            v17 = local_58;
        }
    }
    *(uint128_t *)a2 = v17;
    return;
}

void sub_145a9f930(void *a1, struct s_145a9f930_1 *a2, uint128_t a3)
{
    int32_t v1, v7;
    struct s_145a9f930_32 *v2;
    uint128_t v3, v9, v10, v11, v12, v13;
    uint64_t v4, v5, v8;
    bool v6;
    uint8_t local_48[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_145a9f930_32 *)sub_144fa1050(v1);
    if (v2 == NULL) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = sub_145a9fa50(v1, a3);
    v5 = sub_145a9fa30(a2->f0x9c_32);
    *(uint128_t *)local_48 = 0;
    v6 = (uint32_t)v4 == 0;
    v7 = v6 ? (uint32_t)0x3ec3bb37 : 0xafce3373;
    v8 = v2->f0x8_64;
    if ((uint8_t)v6 == (uint8_t)v5) {
        if ((uint8_t)sub_140aaa700(v8, v7, local_48) != 0) {
            *(uint128_t *)a1 = *(uint128_t *)local_48;
            return;
        }
    } else if ((uint8_t)sub_1400e3ef0(v8, v7, local_48) != 0) {
        v9 = *(uint128_t *)((void *)a2 + 112);
        v10 = *(uint32_u *)&local_48[4];
        v11 = *(uint32_u *)&local_48[8];
        v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v13 = *(uint32_u *)local_48;
        v3 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 64)))));
        *(uint128_t *)a1 = v3;
        return;
    }
    v3 = 0;
    *(uint128_t *)a1 = v3;
    return;
}

int32_t sub_145a9fa30(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1411adf00(a1) ^ 1;
    return v1;
}

int32_t sub_145a9fa50(uint32_t a1, uint128_t a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(sub_144fa1050(a1) + 8),   &v1);
    return sub_145a9fa90(insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.31830987f), 0, 32), a2);
}

int32_t sub_145a9fa90(uint128_t a1, uint128_t a2)
{
    uint128_t v1;

    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    return (uint32_t)(v_fcmp_ole32x4(a1, v1) & v_fcmp_olt32x4(insert128(v1, as_u32(as_f32((uint32_t)v1) + -1.0f), 0, 32), a1)) & 1;
}
