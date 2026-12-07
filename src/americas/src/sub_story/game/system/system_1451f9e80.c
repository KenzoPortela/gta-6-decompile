#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f9e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/text/text_1403434c0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1451f9e80(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1451f9e80_32 *v1;
    uint32_t v2, v5, v6, v8, v23, v24, v25;
    uint64_t v3, v4, v26, v33, v40, v45, v53, v54, v57, v58, v59, v60, v65, v67, v70, v71;
    struct s_1451f9e80_33 *v7;
    void *v9, *v10, *v43, *v49, *v50;
    struct s_1451f9e80_34 *v11;
    struct s_1451f9e80_35 *v12;
    uint128_t v13, v14, v15, v16, v18;
    float v17, v20, v21, v22;
    struct s_1451f9e80_36 *v19;
    int64_t v27, v28, v29, v30, v31, v32, v34, v35, v37, v38, v39, v41, v44, v46, v51, v52, v55, v61,
        v62, v63, v64, v68;
    struct s_1451f9e80_44 *v36;
    struct s_1451f9e80_40 *v42;
    struct s_1451f9e80_45 *v47, *v48;
    struct s_1451f9e80_49 *v56;
    struct s_1451f9e80_52 *v66;
    struct s_1451f9e80_53 *v69;
    struct s_1451f9e80_54 *v72;
    struct s_1451f9e80_55 *v73;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = *(ptr_u *)&g_14abbe940;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    v3 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)&local_138 - v3;
    if (v2 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(ptr_u *)&g_14abbe940;
        v8 = v5 & 0x1ffff;
        v9 = (void *)v7->f0x0_64;
        if (((v9 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b3;
        v10 = v9 + v8 * v7->f0x8_32;
        v11 = *(ptr_u *)(v10 + 832);
        if (v11 == NULL) goto continue_b3;
        v12 = (struct s_1451f9e80_35 *)sub_145162130(v11->f0x9c_32);
        if (v12 == NULL) goto continue_b3;
        if (v12->f0x2c_32 == 0) goto continue_b3;
        *(uint128_t *)local_118 = *(uint128_t *)((void *)v11 + 112);
        sub_144dc3790(local_118, &local_138);
        sub_144f2b0e0(&local_128);
        v13 = v_fsub32x4(local_138, local_128);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32(rsqrtss((uint32_t)v16));
        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32);
        if (*(float_u *)&g_146b52064 > as_f32((uint32_t)v18)) {
            *(ptr_u *)(v4 + ((uint64_t)v6 << 3)) = v10;
            v6 = v6 + 1;
        }
        v19 = (struct s_1451f9e80_36 *)sub_145050850(*(uint32_u *)(v10 + 1876), *(uint64_u *)(v10 + 1880), 0xa370096);
        if (v19 == NULL) goto continue_b3;
        v19->f0x2c_8 = v19->f0x2c_8 & 0xef;
        v19->f0x30_32 = 0x3f800000;
        if ((uint8_t)sub_1451fa5a0(v19->f0x20_64) == 0) {
            v20 = *(float_u *)&g_146b52068;
            v21 = *(float_u *)&g_146b52070;
            v22 = (as_f32((uint32_t)v18) - v20) / f32_max_x86(0.0001f, *(float_u *)&g_146b5206c - v20);
            v19->f0x30_f32 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v22)), 0, 32))), 1.0f - v21, v21);
        }
    continue_b3:
        v23 = v5 + 1;
        v5 = v23;
    } while (v2 != v5);
    if (v6 == 0) {
        return;
    }
    v24 = *(uint32_u *)&g_146b52060;
    v25 = v6 < v24 ? v6 : v24;
    if (v24 == 0) {
        return;
    }
    *(uint32_u *)&local_118[32] = v24;
    *(uint64_u *)&local_118[40] = v25;
    if (v25 < 2) {
        v26 = v25;
    } else {
        v27 = (uint64_t)v25 - 1;
        *(uint64_u *)&local_118[24] = v27;
        v28 = v27 >> 1;
        v29 = v25 >> 1;
        *(uint64_u *)&local_118[56] = v28;
        if (((uint8_t)v25 & 1) != 0) {
            for (;;) {
                v30 = v29 - 1;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(v4 + (v29 << 3) - 8);
                if (v29 > v28) {
                    v31 = v30;
                    goto continue_b42;
                }
                v32 = v30;
                do {
                    v33 = v4 + (v32 << 4);
                    if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v33 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v33 + 8) + 832)) != 0) {
                        v34 = (v32 << 1) + 1;
                    } else {
                        v34 = (v32 << 1) + 2;
                    }
                    v35 = *(uint64_u *)&local_118[56];
                    *(uint64_u *)(v4 + (v32 << 3)) = *(uint64_u *)(v4 + (v34 << 3));
                    v32 = v34;
                } while (v32 < v35);
                for (;;) {
                    v31 = (v34 - 1) >> 1;
                    v36 = *(ptr_u *)(v4 + (v31 << 3));
                    if ((uint8_t)sub_1403434c0(v36->f0x340_64, *(uint64_u *)(*(uint64_u *)&local_118[48] + 832)) == 0) break;
                    v28 = *(uint64_u *)&local_118[56];
                    *(ptr_u *)(v4 + (v34 << 3)) = v36;
                    if (v31 < v29) goto continue_b42;
                    v34 = v31;
                }
                v31 = v34;
                v28 = *(uint64_u *)&local_118[56];
            continue_b42:
                v26 = *(uint64_u *)&local_118[40];
                *(uint64_u *)(v4 + (v31 << 3)) = *(uint64_u *)&local_118[48];
                if (v29 > 1) {
                    v29 = v30;
                } else {
                    break;
                }
            }
        } else {
            v26 = v25;
            for (;;) {
                v37 = v29 - 1;
                *(uint64_u *)&local_118[48] = *(uint64_u *)(v4 + (v29 << 3) - 8);
                if (v29 > v28) {
                    v38 = v37;
                } else {
                    v39 = v37;
                    do {
                        v40 = v4 + (v39 << 4);
                        if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v40 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v40 + 8) + 832)) != 0) {
                            v38 = (v39 << 1) + 1;
                        } else {
                            v38 = (v39 << 1) + 2;
                        }
                        v28 = *(uint64_u *)&local_118[56];
                        *(uint64_u *)(v4 + (v39 << 3)) = *(uint64_u *)(v4 + (v38 << 3));
                        v39 = v38;
                    } while (v39 < v28);
                }
                if (v38 == v28) {
                    v38 = *(uint64_u *)&local_118[24];
                    *(uint64_u *)(v4 + (v28 << 3)) = *(uint64_u *)(v4 + (v26 << 3) - 8);
                }
                if (v38 >= v29) {
                    for (;;) {
                        v41 = (v38 - 1) >> 1;
                        v42 = *(ptr_u *)(v4 + (v41 << 3));
                        if ((uint8_t)sub_1403434c0(v42->f0x340_64, *(uint64_u *)(*(uint64_u *)&local_118[48] + 832)) == 0) break;
                        v28 = *(uint64_u *)&local_118[56];
                        *(ptr_u *)(v4 + (v38 << 3)) = v42;
                        if (v41 < v29) goto continue_b31;
                        v38 = v41;
                    }
                    v28 = *(uint64_u *)&local_118[56];
                }
                v41 = v38;
            continue_b31:
                v26 = *(uint64_u *)&local_118[40];
                *(uint64_u *)(v4 + (v41 << 3)) = *(uint64_u *)&local_118[48];
                if (v29 > 1) {
                    v29 = v37;
                } else {
                    break;
                }
            }
        }
    }
    *(uint64_u *)&local_118[56] = v4 + (v26 << 3);
    if (*(uint32_u *)&local_118[32] < v6) {
        v43 = *(ptr_u *)&local_118[56];
        v44 = v26 - 1;
        v45 = v4 + ((uint64_t)v6 << 3);
        *(uint64_u *)&local_118[24] = v44;
        v46 = v44 >> 1;
        *(uint64_u *)&local_118[32] = v45;
        do {
            v47 = *(ptr_u *)v43;
            v48 = *(ptr_u *)v4;
            v49 = (void *)v47->f0x340_64;
            v50 = (void *)v48->f0x340_64;
            *(ptr_u *)&local_118[48] = v47;
            if ((uint8_t)sub_1403434c0(v49, v50) == 0) goto continue_b61;
            *(ptr_u *)v43 = v48;
            if (v46 < 1) {
                v51 = 0;
            } else {
                v52 = 0;
                do {
                    v53 = v4 + (v52 << 4);
                    if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v53 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v53 + 8) + 832)) != 0) {
                        v51 = (v52 << 1) + 1;
                    } else {
                        v51 = (v52 << 1) + 2;
                    }
                    *(uint64_u *)(v4 + (v52 << 3)) = *(uint64_u *)(v4 + (v51 << 3));
                    v52 = v51;
                } while (v52 < v46);
            }
            if (((uint8_t)v26 & 1) == 0 && v51 == v46) {
                v51 = *(uint64_u *)&local_118[24];
                *(uint64_u *)(v4 + (v46 << 3)) = *(uint64_u *)(v4 + (v26 << 3) - 8);
            }
            if (v51 >= 1) {
                for (;;) {
                    v54 = v51 - 1;
                    v55 = v54 >> 1;
                    v56 = *(ptr_u *)(v4 + (v55 << 3));
                    if ((uint8_t)sub_1403434c0(v56->f0x340_64, *(uint64_u *)(*(uint64_u *)&local_118[48] + 832)) == 0) break;
                    *(ptr_u *)(v4 + (v51 << 3)) = v56;
                    if (v54 <= 1) {
                        v51 = 0;
                        break;
                    }
                    v51 = v55;
                }
                v45 = *(uint64_u *)&local_118[32];
                v26 = *(uint64_u *)&local_118[40];
            }
            *(uint64_u *)(v4 + (v51 << 3)) = *(uint64_u *)&local_118[48];
        continue_b61:
            v43 = v43 + 8;
        } while ((uint64_t)v43 < v45);
    }
    if ((uint32_t)v26 >= 2) {
        do {
            v57 = *(uint64_u *)&local_118[56] - 8;
            v58 = *(uint64_u *)v57;
            *(uint64_u *)v57 = *(uint64_u *)v4;
            *(uint64_u *)&local_118[56] = v57;
            v59 = v57 - v4;
            v60 = (int64_t)v59 >> 3;
            v61 = v60 - 1;
            *(uint64_u *)&local_118[48] = v58;
            v62 = v61 >> 1;
            if (v62 < 1) {
                v63 = 0;
            } else {
                v64 = 0;
                do {
                    v65 = v4 + (v64 << 4);
                    if ((uint8_t)sub_1403434c0(*(uint64_u *)(*(uint64_u *)(v65 + 16) + 832), *(uint64_u *)(*(uint64_u *)(v65 + 8) + 832)) != 0) {
                        v63 = (v64 << 1) + 1;
                    } else {
                        v63 = (v64 << 1) + 2;
                    }
                    *(uint64_u *)(v4 + (v64 << 3)) = *(uint64_u *)(v4 + (v63 << 3));
                    v64 = v63;
                } while (v64 < v62);
            }
            if ((*(uint8_t *)&local_118[56] & 8) == 0 && v63 == v62) {
                *(uint64_u *)(v4 + (v62 << 3)) = *(uint64_u *)(v4 + (v60 << 3) - 8);
                v63 = v61;
            }
            if (v63 < 1) {
                v66 = *(ptr_u *)&local_118[48];
            } else {
                v66 = *(ptr_u *)&local_118[48];
                for (;;) {
                    v67 = v63 - 1;
                    v68 = v67 >> 1;
                    v69 = *(ptr_u *)(v4 + (v68 << 3));
                    if ((uint8_t)sub_1403434c0(v69->f0x340_64, v66->f0x340_64) == 0) break;
                    *(ptr_u *)(v4 + (v63 << 3)) = v69;
                    if (v67 <= 1) {
                        v63 = 0;
                        break;
                    }
                    v63 = v68;
                }
            }
            *(ptr_u *)(v4 + (v63 << 3)) = v66;
        } while ((int64_t)v59 > 8);
    }
    v70 = *(uint64_u *)&local_118[40];
    v71 = 0;
    do {
        v72 = *(ptr_u *)(v4 + (v71 << 3));
        v73 = (struct s_1451f9e80_55 *)sub_145050850(v72->f0x754_32, v72->f0x758_64, 0xa370096);
        if (v73 != NULL) {
            v73->f0x2c_8 = v73->f0x2c_8 | 0x10;
        }
        v71 = v71 + 1;
    } while (v70 != v71);
    return;
}
