#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1aaa0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/task/ai_140bdfc70.h"
#include "americas/src/sub_story/game/task/ai_142d1aa60.h"
#include "americas/src/sub_story/game/task/ai_142d1b0d0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"

int8_t class_1463768a0::vf7(struct s_142d1aaa0_1 *a2, void *a3, void *a4)
{
    void *v1, *v39;
    uint128_t v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v40, v43;
    uint64_t v3, v7, v8, v33, v41, v42;
    float v4, v5, v6, v9, v10;
    uint32_t v32, v36;
    struct s_142d1aaa0_32 *v34;
    uint16_t v35;
    bool v37;
    uint8_t v38;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[116];
    uint8_t local_e8[64];

    v1 = *(ptr_u *)a4;
    *(uint32_u *)a3 = *(uint32_u *)a3 | 0xe;
    sub_140bdfe00(((char *)(v1)) + 0x2a020, &local_1a8, 0);
    local_188 = *(uint128_t *)(((char *)(v1)) + 0x2a050);
    sub_142d1b070(&local_188, &local_198);
    v2 = local_198;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 0)) {
        v2 = 0x3f80000000000000;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = this->f0x38_f32;
    v5 = this->f0x40_f32;
    v6 = v4 * 0.017453292f;
    v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v4 * 1.0652969e-6f, -v6);
    v10 = this->f0x44_f32;
    *(uint64_u *)&g_146df5b88 = v8;
    *(ptr_u *)&local_e8[56] = v1;
    v11 = (uint128_t)as_u32(v9 * 0.63661975f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
    v15 = v_sitof32x4(v14);
    v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
    v17 = v_fmul32x4(v16, v16);
    v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
    v19 = v14 & u128(0x100000001, 0x100000001);
    v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
    v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
    v23 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v24 = v_fmul32x4(v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v25 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v26 = v_fadd32x4(v24, v25);
    v27 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v24), v26, 0, 4, 1, 5), v_shuffle32x4(v2, v26, 2, 1, 5, 7), 2, 1, 4, 6);
    v28 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (v5 - v10) * 3.051851e-5f, v10));
    v29 = v_fmuladd32x4(v27, v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_1a8);
    local_198 = v27;
    v30 = local_198;
    local_1a8 = v29;
    *(uint128_t *)&local_e8[16] = local_1a8;
    *(uint128_t *)local_e8 = v30;
    v31 = (uint32_t)as_u128(cosf(v6));
    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint8_t *)&local_e8[48] = 0.0f >= this->f0x48_f32;
    sub_140bbed00(((struct s_140bbed00_0 *)(local_168)));
    *(uint32_u *)&local_168[16] = this->f0x3c_32;
    *(uint128_t *)local_168 = local_1a8;
    *(ptr_u *)&local_168[40] = (void *)sub_142d1b0d0;
    *(ptr_u *)&local_168[48] = local_e8;
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_168))) != 0) {
        v32 = *(uint32_u *)&local_168[112];
        v33 = (uint64_t)v32 & 0xffff;
        if (v33 != 0xffff && (uint32_t)v33 <= 4799) {
            v34 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v33 << 3) + 3120)));
            if (v34 != NULL) {
                v35 = v34->f0x8_16;
                v36 = v32 >> 16;
                v37 = v35 != 0;
                v38 = v34->f0x48_16 != 0;
                if (v36 < v35 && (v37 | v38) != 0) {
                    v39 = (void *)v34->f0x0_64;
                    if (v39 != NULL) {
                        v40 = *(uint128_u *)(((char *)(v39)) + (uint64_t)v36 * 52);
                        local_1a8 = v40;
                        if (this->f0x48_f32 > 0.0f) {
                            v41 = *(uint64_u *)&g_146df5b88;
                            v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
                            *(uint64_u *)&g_146df5b88 = v42;
                            v43 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v42 & 0x7fff), 0.00018311106f, -3.0f));
                            local_1a8 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v40);
                        }
                        a2->f0x55_8 = a2->f0x55_8 | 8;
                    }
                }
            }
        }
    }
    a2->f0x55_8 = a2->f0x55_8 | 1;
    local_178 = local_1a8;
    VCALL(a2, 6)(a2, &local_178);
    return (~this->f0x50_8 | (uint8_t)(a2->f0x54_32 >> 11)) & 1;
}

int8_t class_1463768a0::vf11(void *a2, uint64_t a3, struct s_1402751f0_32 *a4)
{
    uint16_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a4->f0x54_32;
    if ((v1 >> 8) & 1 && ((v1 >> 11) & 1 || this->f0x50_8 == 0)) {
        v2 = *(ptr_u *)a2;
        sub_140bdfe00(((char *)(v2)) + 0x2a020, &local_58, 0);
        local_88 = *(uint128_t *)(((char *)(v2)) + 0x2a050);
        sub_142d1b070(&local_88, &local_68);
        v3 = cosf(this->f0x38_f32 * 0.017453292f);
        v4 = local_68;
        v5 = (uint32_t)v3;
        VCALL(a4, 4)(a4, &local_78);
        v6 = v_fsub32x4(local_78, local_58);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v4), v4), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

struct class_14659e650 *class_1463768a0__vf31(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1dfc0));
}

void sub_142d1b070(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a2 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return;
}
