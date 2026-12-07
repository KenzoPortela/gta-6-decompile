#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adaf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/text/text_141960020.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e780.h"

uint64_t sub_141adaf10(struct s_141adaf10_0 *a1)
{
    struct s_141adaf10_32 *v1, *v26;
    struct s_141adaf10_33 *v2;
    struct s_141adaf10_34 *v3;
    struct s_141adaf10_35 *v4;
    struct s_141adaf10_37 *v5, *v41;
    uint32_t v6, v9, v19, v24, v25, v39, v40, v42, v43, v45, v46;
    int32_t v7, v10, v23;
    bool v8;
    struct s_141adaf10_36 *v11;
    uint64_t v12, v14, v15, v16, v20, v44;
    void *v13, *v21, *v36, *v37;
    uint128_t v17, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38;
    uint8_t v18;
    int64_t v22;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_1fc[20];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];

    a1->f0x24_8 = 1;
    v1 = (struct s_141adaf10_32 *)a1->f0x8_64;
    v2 = (struct s_141adaf10_33 *)sub_144e24670(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141adaf10_34 *)v2->f0x700_64;
        if ((int32_t)v3->f0x15f0_32 >= 1) {
            *(uint32_u *)local_1fc = 0;
            v4 = (struct s_141adaf10_35 *)a1->f0x10_64;
            local_f8 = *(uint128_t *)((void *)v4 + 64);
            v5 = (struct s_141adaf10_37 *)sub_1451b06a0(v3, &local_f8, local_e8, local_1fc, 0, 1, 0xffffffff, 0xffffffff, 1);
            v6 = v3->f0x160c_32;
            v7 = *(uint32_u *)local_1fc;
            v8 = (uint8_t)(uint64_t)v5 == 0;
            if (!v8 && a1->f0x1c_32 == v6 && a1->f0x20_32 == (uint32_t)v7) {
                return (uint64_t)v5;
            }
            a1->f0x34_32 = 0;
            a1->f0x1c_32 = v6;
            a1->f0x20_32 = (uint8_t)(uint64_t)v5 != 0 ? v7 : 0;
            v9 = v4->f0x10_32;
            v10 = v3->f0x15f0_32;
            local_128 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_128, local_118);
            *(ptr_u *)&local_1fc[12] = v3;
            v5 = (struct s_141adaf10_37 *)sub_141b27190(v3, local_118, 10.0f, local_108);
            if (v10 < 3) {
                return (uint64_t)v5;
            }
            v11 = *(ptr_u *)&local_1fc[12];
            v12 = (uint32_t)(v10 - 2);
            v13 = (void *)a1 + 64;
            local_208 = 0;
            *(uint64_u *)&local_1e8[24] = (uint32_t)(v10 - 3);
            *(uint64_u *)&local_1fc[4] = v12;
            v14 = v8 ? 0 : (uint64_t)(uint32_t)((v7 > 2 ? v7 : 2) - 2);
            local_210 = v14;
            v15 = 0;
            v16 = 0;
            v5 = NULL;
            v17 = 0;
            do {
                if (v15 > v14) {
                    v18 = v11->f0xae_8;
                    if ((v18 & 8) == 0) {
                        v19 = v16 + 1;
                        a1->f0x34_32 = v19;
                        v20 = (uint64_t)(uint32_t)v16 * 48;
                        v16 = v19;
                    } else {
                        if ((v18 & 1) == 0) {
                            v21 = (void *)(a1->f0x10_64 + 320);
                            local_188 = *(uint128_t *)((void *)v11 + 16);
                            if ((uint8_t)sub_144ed86f0(v21, &local_188) == 0) {
                                v22 = *(int32_u *)local_1fc;
                                if ((int64_t)v15 > v22) {
                                    if ((v18 & 2) == 0 && (v11->f0xe_8 & 2) == 0) {
                                        v23 = v10 - 1;
                                        if (v23 <= (int32_t)v15) {
                                            return v22;
                                        }
                                        v24 = (uint32_t)v23 - v15;
                                        do {
                                            v25 = (uint32_t)v16 + 1;
                                            v5 = (struct s_141adaf10_37 *)((uint64_t)(uint32_t)v16 * 48);
                                            *(uint8_t *)(v13 + (uint64_t)v5 + 32) = 0;
                                            v16 = v25;
                                            v24 = v24 - 1;
                                        } while (v24 != 0);
                                        a1->f0x34_32 = v25;
                                        return (uint64_t)v5;
                                    }
                                }
                            }
                            if ((uint8_t)sub_141adb4f0(*(uint64_u *)&local_1fc[12], (uint32_t)v15, (uint32_t)(v15 + 1), &local_1c8, local_1e8, v9) != 0) {
                                v26 = (struct s_141adaf10_32 *)a1->f0x8_64;
                                VCALL(v26, 138)(v26, &local_178, 0);
                                v27 = local_1c8;
                                v28 = *(uint128_t *)local_1e8;
                                v29 = v_fsub32x4(v28, v27);
                                v30 = v_fmuladd32x4(u128(0x8000000080000000, 0x3f80000080000000), v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_fmul32x4(0xbf800000, v_shuffle32x4(v29, v29, 1, 2, 4, 7)));
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v34 = rsqrtps(v33);
                                v35 = local_178;
                                local_198 = v28;
                                local_1b8 = v35;
                                local_1a8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
                                if ((uint8_t)sub_145222ae0(&local_198, &local_1a8, &local_1b8) != 0) {
                                    if (v15 < 3 || (v11->f0xe_8 & 2) == 0 || v5 == NULL || local_208 == 0) {
                                        if (v5 == NULL || v5->f0x20_8 != 1) {
                                            v17 = v28;
                                        } else {
                                            *(uint128_t *)local_1e8 = v17;
                                        }
                                    } else {
                                        *(uint64_u *)&local_168[16] = 0;
                                        *(uint32_u *)&local_168[24] = 0x3f1eb852;
                                        v36 = *(ptr_u *)&g_14a9e88c0;
                                        *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
                                        *(uint32_u *)local_168 = *(uint32_u *)((void *)v11 - 376);
                                        *(uint32_u *)&local_168[4] = *(uint32_u *)((void *)v11 - 216);
                                        *(uint32_u *)&local_168[8] = *(uint32_u *)((void *)v11 - 56);
                                        *(uint32_u *)&local_168[12] = v11->f0x68_32;
                                        if ((uint32_t)sub_144eb58a0(v36, local_168) != 1) {
                                            *(uint8_t *)(v13 + (uint64_t)(uint32_t)(v15 - 1) * 48 + 32) = 0;
                                            *(uint8_t *)(v13 + (uint64_t)(uint32_t)(v15 - 2) * 48 + 32) = 0;
                                            v17 = v28;
                                        } else {
                                            v37 = (void *)local_208;
                                            v38 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v28, *(uint128_u *)v37));
                                            *(uint128_t *)(v37 + 16) = v38;
                                            *(uint128_t *)v5 = v38;
                                            v17 = *(uint128_t *)local_1e8;
                                            v27 = local_1c8;
                                        }
                                        *(uint128_t *)((void *)v5 + 16) = v28;
                                    }
                                    v39 = a1->f0x34_32;
                                    v14 = local_210;
                                    v40 = v39 + 1;
                                    a1->f0x34_32 = v40;
                                    v41 = v13 + (uint64_t)v39 * 48;
                                    *(uint128_t *)v41 = v17;
                                    *(uint128_t *)((void *)v41 + 16) = v27;
                                    v41->f0x20_8 = 1;
                                    if (*(uint64_u *)&local_1e8[24] == v15) {
                                        if ((v11->f0x14e_8 & 2) != 0 || (v11->f0xae_8 & 2) != 0) {
                                            v41->f0x20_8 = 0;
                                            if (v40 >= 2 && (v11->f0xae_8 & 2) != 0) {
                                                *(uint8_t *)(v13 + (uint64_t)(v39 - 1) * 48 + 32) = 0;
                                            }
                                        }
                                    }
                                    v12 = *(uint64_u *)&local_1fc[4];
                                    local_208 = (uint64_t)v5;
                                    v17 = v27;
                                    v5 = v41;
                                    v16 = v40;
                                    goto continue_b11;
                                }
                            }
                            v42 = a1->f0x34_32;
                            v12 = *(uint64_u *)&local_1fc[4];
                            v14 = local_210;
                            v43 = v42 + 1;
                            a1->f0x34_32 = v43;
                            v44 = (uint64_t)v42 * 48;
                            v16 = v43;
                            *(uint8_t *)(v13 + v44 + 32) = 0;
                            goto continue_b11;
                        }
                        v45 = v16 + 1;
                        a1->f0x34_32 = v45;
                        v20 = (uint64_t)(uint32_t)v16 * 48;
                        v16 = v45;
                    }
                } else {
                    v46 = v16 + 1;
                    a1->f0x34_32 = v46;
                    v20 = (uint64_t)(uint32_t)v16 * 48;
                    v16 = v46;
                }
                *(uint8_t *)(v13 + v20 + 32) = 0;
            continue_b11:
                v15 = v15 + 1;
                v11 = (void *)v11 + 160;
            } while (v12 != v15);
            return (uint64_t)v5;
        }
    }
    a1->f0x1c_32 = 0;
    a1->f0x34_32 = 0;
    return 0;
}

int8_t sub_141adb4f0(void *a1, int32_t a2, int32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2, *v3, *v5, *v6;
    float v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)a5;
    v2 = a1 + (int64_t)a2 * 160;
    v3 = v2 + 16;
    v4 = *(float_u *)(v2 + 144);
    v5 = a1 + (int64_t)a3 * 160;
    v6 = v5 + 16;
    if (v4 != 3.4028235e38f) {
        v7 = *(uint128_t *)(v3 + (((uint32_t)*(uint8_t *)(v2 + 174) << 4) & 0x20));
        v8 = (uint128_t)as_u32(f32_max_x86(0.0f, v4 - as_f32(a6)));
        v9 = v_fsub32x4(*(uint128_t *)(v6 + (((uint32_t)*(uint8_t *)(v5 + 174) << 4) & 0x20)), v7);
        v10 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), 0x3f800000));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f800000)), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
        *(uint128_t *)v1 = v15;
        *(uint128_t *)a4 = v_fadd32x4(v15, v9);
        v16 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v16 = sub_14582e780(*(uint32_u *)(v2 + 104), *(uint32_u *)(v5 + 104), a4, local_38, v1, local_48);
    }
    return v16;
}
