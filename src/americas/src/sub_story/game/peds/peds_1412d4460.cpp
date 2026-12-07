#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d4460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_1413d93b0.h"
#include "americas/src/sub_story/game/scene/scene_1421352c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_14574ee60.h"
#include "americas/src/sub_story/game/animation/animation_14574eeb0.h"

int32_t class_1466b1110::vf27(int32_t a2, uint32_t a3)
{
    struct s_1412d4460_32 *v1;
    uint32_t v2;

    v1 = (struct s_1412d4460_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) > 2) {
        return 1;
    }
    if (__builtin_expect(!!(a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (a3 == 1) {
                sub_1412d44f0(this, ((struct s_1400016d0_33 *)(v1)));
                return 0;
            }
            if (a3 == 0) {
                sub_14574eeb0(this, ((struct s_1400016d0_33 *)(v1)));
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            return 0;
        }
        if (a2 != 0) {
            if (__builtin_expect(!!(a2 != 2 || a3 == 1), 0)) {
                return 1;
            }
        } else if (a3 == 1) {
            sub_14574ee60(this, v1);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_1412d44f0(struct class_1466b1110 *a1, struct s_1412d44f0_1 *a2)
{
    int32_t v1, v2, v6, v7, v8;
    uint64_t v3, v4, v9, v10;
    struct s_1412d44f0_33 *v5;
    struct s_1412d44f0_32 *v11;
    uint32_t v12;
    void *v13;
    uint8_t local_1a8[44];
    uint32_t local_17c;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[39];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 514) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1412d46b0(a1, a2) != 0), 0)) {
            if ((uint8_t)sub_1412d4730(a1, a2) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                sub_144ecf9b0();
                return;
            }
            v1 = a1->f0x68_32;
            if (v1 < 1) {
                v2 = 0;
            } else {
                v3 = (int64_t)v1 + 1;
                v2 = 0;
                do {
                    v4 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
                    if (v4 != 0) {
                        *(uint64_u *)(local_1a8 + ((int64_t)v2 << 3) + 96) = v4;
                        v2 = v2 + 1;
                    }
                    v3 = v3 - 1;
                } while (v3 > 1);
            }
            v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1a8 + ((int64_t)v2 << 3) + 88)));
            if ((v5->f0xd0_32 & 0x7ff) != 514) {
                v6 = v2 - 1;
                for (;;) {
                    v7 = v5->f0x68_32;
                    if (v7 < 1) {
                        v8 = v6;
                    } else {
                        v9 = (int64_t)v7 + 1;
                        do {
                            v10 = *(uint64_u *)(((char *)((void *)v5)) + (v9 << 3) + 16);
                            if (v10 != 0) {
                                *(uint64_u *)(local_1a8 + ((int64_t)v6 << 3) + 96) = v10;
                                v6 = v6 + 1;
                            }
                            v9 = v9 - 1;
                        } while (v9 > 1);
                        v8 = v6;
                    }
                    v6 = v8 - 1;
                    v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_1a8 + ((int64_t)v8 << 3) + 88)));
                    if ((v5->f0xd0_32 & 0x7ff) == 514) break;
                }
            }
            local_158 = *(uint128_t *)(((char *)((void *)a1)) + 672);
            sub_1452fe170(v5, &local_158);
        }
        v11 = (struct s_1412d44f0_32 *)sub_144e24670(a2->f0x9c_32);
        if (v11 != NULL) {
            local_17c = a1->f0x1d4_32;
            v12 = v11->f0x10a8_32;
            VCALL(a2, 138)(a2, &local_178, 0);
            *(uint128_t *)local_148 = local_178;
            *(ptr_u *)&local_148[16] = local_168;
            *(ptr_u *)&local_148[24] = &local_17c;
            *(uint32_u *)&local_148[32] = v12;
            *(uint16_u *)&local_148[36] = 257;
            *(uint8_t *)&local_148[38] = 0;
            v13 = (void *)v11->f0x700_64;
            VCALL(v13, 14)(v13, a2, local_148);
        }
    }
    sub_144ecf9b0();
    return;
}

int8_t sub_1412d46b0(struct class_1466b1110 *a1, struct s_1412d46b0_1 *a2)
{
    struct s_1412d46b0_32 *v1;
    struct s_1412d46b0_33 *v2;
    uint128_t v3, v4;
    uint128_t local_28;

    v1 = (struct s_1412d46b0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1412d46b0_33 *)v1->f0x700_64;
        if (__builtin_expect(!!((int32_t)v2->f0x15f0_32 < 1), 0)) {
            return 1;
        }
    }
    VCALL(a2, 138)(a2, &local_28, 0);
    v3 = v_fsub32x4(local_28, *(uint128_u *)(((char *)((void *)a1)) + 672));
    v4 = v_fmul32x4(v3, v3);
    return 400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

int32_t sub_1412d4730(struct class_1466b1110 *a1, struct s_1412d4730_1 *a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    void *v3, *v11, *v19, *v56, *v65;
    uint128_t v4, v5, v6, v8, v9, v22, v23, v24, v25, v26, v27, v29, v32, v33, v34, v35, v38, v39, v40,
        v41, v44, v45, v46, v47, v48, v49, v50, v51, v58, v60, v61, v63, v64, v69;
    int32_t v7;
    uint32_t v10, v14, v18, v21, v30, v36, v42, v57, v59, v62, v67;
    uint64_t v12, v13, v15, v31, v37, v43, v54, v55, v66;
    struct s_1412d4730_32 *v16;
    uint16_t v17;
    struct s_1412d4730_33 *v20;
    bool v28, v52, v53;
    struct s_1412d4730_40 *v68;
    struct s_14082b720_0 *v70;
    uint128_t local_3d8;
    uint8_t local_3c8[112];
    uint128_t local_358;
    uint8_t local_348[16];
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[76];
    uint8_t local_278[200];
    uint8_t local_1a8[208];

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)&local_278[160] = v2;
    *(v256_u *)&local_278[128] = v2;
    *(v256_u *)&local_278[96] = v2;
    *(v256_u *)&local_278[64] = v2;
    *(v256_u *)&local_278[32] = v2;
    *(v256_u *)local_278 = v2;
    *(uint64_u *)&local_278[192] = 0xffffffffffffffff;
    sub_140378510(((struct s_140378510_0 *)(local_2c8)));
    v3 = ((char *)((void *)a2)) + 112;
    local_308 = *(uint128_t *)v3;
    sub_144dc3790(&local_308, local_2c8);
    *(uint32_u *)&local_2c8[16] = 50;
    *(uint32_u *)&local_2c8[20] = a1->f0x284_32;
    *(uint32_u *)&local_2c8[40] = 8;
    *(ptr_u *)&local_2c8[24] = (void *)sub_1421352c0;
    *(ptr_u *)&local_2c8[32] = local_2c8;
    *(ptr_u *)&local_2c8[56] = local_278;
    *(ptr_u *)&local_2c8[64] = local_1a8;
    VCALL(a2, 142)(a2, local_348, 0);
    *(uint32_u *)&local_348[8] = 0;
    v4 = *(uint128_t *)v3;
    local_318 = v4;
    sub_144dc3790(&local_318, &local_3d8);
    local_328 = v4;
    sub_144dc3790(&local_328, local_3c8);
    v5 = *(uint128_t *)local_348;
    v6 = *(uint128_t *)local_3c8;
    sub_140ec5cd0(((struct s_140ec5d00_0 *)(local_2c8)));
    v7 = *(uint32_u *)&local_2c8[72];
    if (v7 < 1) {
        v8 = v_fmuladd32x4(v5, u128(0x42a0000042a00000, 0x42a0000042a00000), v6);
        v9 = local_3d8;
    } else {
        sub_1403781b0(((struct s_1403781b0_0 *)(local_3c8)));
        *(uint32_u *)&local_3c8[36] = 8;
        *(ptr_u *)&local_3c8[56] = local_278;
        *(uint32_u *)&local_3c8[64] = v7;
        *(uint16_u *)&local_3c8[46] = 0;
        v10 = a1->f0x294_32;
        if (v10 == 0) {
            v11 = *(ptr_u *)&g_14a9e88c0;
        } else {
            local_338 = *(uint128_t *)v3;
            sub_144dc3790(&local_338, local_3c8);
            v12 = *(uint64_u *)(a2->f0x0_64 + 1144);
            if (v10 != 2) {
                ((fn_t)v12)(a2, &local_2d8, 0);
                local_358 = local_2d8 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                ((fn_t)v12)(a2, &local_358, 0);
            }
            *(uint128_t *)&local_3c8[16] = local_358;
            *(uint32_u *)&local_3c8[32] = a1->f0x284_32;
            *(uint8_t *)&local_3c8[44] = 0;
            v13 = sub_140378120(((struct s_140378150_1 *)(local_3c8)));
            v11 = *(ptr_u *)&g_14a9e88c0;
            if ((uint8_t)v13 != 0) {
                v14 = *(uint32_u *)&local_3c8[72];
                v15 = (uint64_t)v14 & 0xffff;
                if (v15 != 0xffff && (uint32_t)v15 <= 4799) {
                    v16 = ((struct s_14011d940_37 *)(*(ptr_u *)(((char *)(v11)) + (v15 << 3) + 3120)));
                    if (v16 != NULL) {
                        v17 = v16->f0x48_16;
                        if (((v17 != 0) | (v16->f0x8_16 != 0)) == 1) {
                            v18 = v14 >> 16;
                            if (v18 < v17) {
                                v19 = (void *)v16->f0x40_64;
                                if (v19 != NULL) {
                                    v20 = ((struct s_140014c60_34 *)(((char *)(v19)) + (uint64_t)v18 * 44));
                                    goto L_b16;
                                }
                            }
                        }
                    }
                }
            }
        }
        v21 = *(uint32_u *)local_278;
        v20 = (struct s_1412d4730_33 *)((uint64_t)(v21 >> 16) * 44 + *(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v21 << 3) + 3120) + 64));
    L_b16:
        v22 = v20->f0x18_64;
        *(uint64_u *)&local_3c8[56] = 0;
        *(uint32_u *)&local_3c8[64] = 0;
        v23 = a1->f0x290_32;
        v24 = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v22, v22, 1, 2, 4, 7))), (uint128_t)*(uint64_u *)local_348);
        v25 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_u *)v20, *(uint128_u *)(((char *)((void *)v20)) + 12)));
        v26 = v20->f0x18_64;
        v9 = v_fmuladd32x4(v26, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v25);
        *(uint128_t *)local_3c8 = v_fmuladd32x4(v26, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v25);
        local_3d8 = v9;
        *(uint128_t *)&local_3c8[16] = v26;
        *(float_u *)&local_3c8[32] = a1->f0x284_f32 + -0.1f;
        *(uint32_u *)&local_3c8[36] = 8;
        *(uint8_t *)&local_3c8[44] = 0;
        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
            v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v25, *(uint128_u *)&local_3c8[80]));
            local_3d8 = v9;
        }
        v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v26, v26, 1, 2, 4, 7)));
        *(uint128_t *)local_3c8 = local_3d8;
        v28 = !(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
        if (!v28) {
            v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)&local_3c8[16] = v27;
        *(uint32_u *)&local_3c8[32] = 0x42a00000;
        *(uint8_t *)&local_3c8[44] = 0;
        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
            v29 = a1->f0x290_32;
            v30 = *(uint32_u *)&local_3c8[72];
            v31 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v30 << 3) + 3120) + 64) + (uint64_t)(v30 >> 16) * 44;
            v32 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_u *)v31, *(uint128_u *)(v31 + 12)));
            v33 = *(uint64_u *)(v31 + 24);
            v9 = v_fmuladd32x4(v33, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v32);
            *(uint128_t *)local_3c8 = v_fmuladd32x4(v33, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v32);
            local_3d8 = v9;
            *(uint128_t *)&local_3c8[16] = v33;
            *(float_u *)&local_3c8[32] = a1->f0x284_f32 + -0.1f;
            *(uint32_u *)&local_3c8[36] = 8;
            *(uint8_t *)&local_3c8[44] = 0;
            if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
                v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v32, *(uint128_u *)&local_3c8[80]));
                local_3d8 = v9;
            }
            v34 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v33, v33, 1, 2, 4, 7)));
            *(uint128_t *)local_3c8 = local_3d8;
            if (!v28) {
                v34 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            *(uint128_t *)&local_3c8[16] = v34;
            *(uint32_u *)&local_3c8[32] = 0x42a00000;
            *(uint8_t *)&local_3c8[44] = 0;
            if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
                v35 = a1->f0x290_32;
                v36 = *(uint32_u *)&local_3c8[72];
                v37 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v36 << 3) + 3120) + 64) + (uint64_t)(v36 >> 16) * 44;
                v38 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_u *)v37, *(uint128_u *)(v37 + 12)));
                v39 = *(uint64_u *)(v37 + 24);
                v9 = v_fmuladd32x4(v39, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v38);
                *(uint128_t *)local_3c8 = v_fmuladd32x4(v39, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v38);
                local_3d8 = v9;
                *(uint128_t *)&local_3c8[16] = v39;
                *(float_u *)&local_3c8[32] = a1->f0x284_f32 + -0.1f;
                *(uint32_u *)&local_3c8[36] = 8;
                *(uint8_t *)&local_3c8[44] = 0;
                if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
                    v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v38, *(uint128_u *)&local_3c8[80]));
                    local_3d8 = v9;
                }
                v40 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
                *(uint128_t *)local_3c8 = local_3d8;
                if (!v28) {
                    v40 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                *(uint128_t *)&local_3c8[16] = v40;
                *(uint32_u *)&local_3c8[32] = 0x42a00000;
                *(uint8_t *)&local_3c8[44] = 0;
                if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
                    v41 = a1->f0x290_32;
                    v42 = *(uint32_u *)&local_3c8[72];
                    v43 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v42 << 3) + 3120) + 64) + (uint64_t)(v42 >> 16) * 44;
                    v44 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_u *)v43, *(uint128_u *)(v43 + 12)));
                    v45 = *(uint64_u *)(v43 + 24);
                    v9 = v_fmuladd32x4(v45, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v44);
                    *(uint128_t *)local_3c8 = v_fmuladd32x4(v45, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v44);
                    local_3d8 = v9;
                    *(uint128_t *)&local_3c8[16] = v45;
                    *(float_u *)&local_3c8[32] = a1->f0x284_f32 + -0.1f;
                    *(uint32_u *)&local_3c8[36] = 8;
                    *(uint8_t *)&local_3c8[44] = 0;
                    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
                        v9 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v44, *(uint128_u *)&local_3c8[80]));
                        local_3d8 = v9;
                    }
                    v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), 0x3f80000000000000, v_fmul32x4(0x3f800000, v_shuffle32x4(v45, v45, 1, 2, 4, 7)));
                    *(uint128_t *)local_3c8 = local_3d8;
                    if (!v28) {
                        v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    *(uint128_t *)&local_3c8[16] = v46;
                    *(uint32_u *)&local_3c8[32] = 0x42a00000;
                    *(uint8_t *)&local_3c8[44] = 0;
                    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_3c8))) != 0) {
                        return 0;
                    }
                }
            }
        }
        v8 = v_fmuladd32x4(u128(0x42a0000042a00000, 0x42a0000042a00000), *(uint128_u *)&local_3c8[16], v9);
    }
    sub_1403781b0(((struct s_1403781b0_0 *)(local_3c8)));
    v47 = v_fsub32x4(v8, v9);
    *(uint128_t *)local_3c8 = v8;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), v47);
    v51 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7), 0x3f800000));
    *(uint128_t *)&local_3c8[16] = v51;
    *(uint32_u *)&local_3c8[32] = a1->f0x284_32;
    *(uint32_u *)&local_3c8[36] = 8;
    *(uint16_u *)&local_3c8[44] = 1;
    sub_140378120(((struct s_140378150_1 *)(local_3c8)));
    v52 = *(uint16_u *)&local_3c8[72] == 0xffff;
    v53 = *(uint16_u *)&local_3c8[76] == 0xffff;
    if ((v53 | v52) == 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 672) = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_3c8[80], *(uint128_u *)&local_3c8[96]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (a1->f0x294_32 == 0) {
            v54 = *(uint64_u *)&g_146df5b88;
            v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
            *(uint64_u *)&g_146df5b88 = v55;
            a1->f0x294_32 = (uint32_t)(((uint32_t)v55 & 0x7fff) < 0x3fff) + 1;
        }
    } else if (v52) {
        if (v53) {
            v56 = ((char *)((void *)a1)) + 672;
            *(uint128_t *)v56 = v8;
            v57 = a1->f0x294_32;
            if (v57 != 0) {
                v58 = (uint128_t)as_u32(a1->f0x264_f32 * *(float_u *)(g_14615d3c8 + ((uint64_t)(v57 == 2) << 2)));
                *(uint128_t *)v56 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v51, v8);
            }
        } else {
            v59 = *(uint32_u *)&local_3c8[76];
            v60 = a1->f0x290_32;
            v61 = v_fmuladd32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v59 << 3) + 3120) + 64) + (uint64_t)(v59 >> 16) * 44 + 24), v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)&local_3c8[96]);
            *(uint128_t *)(((char *)((void *)a1)) + 672) = v61;
            a1->f0x294_32 = 1;
        }
    } else {
        v62 = *(uint32_u *)&local_3c8[72];
        v63 = a1->f0x290_32;
        v64 = v_fmuladd32x4((uint128_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v62 << 3) + 3120) + 64) + (uint64_t)(v62 >> 16) * 44 + 24), v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_3c8[80]);
        *(uint128_t *)(((char *)((void *)a1)) + 672) = v64;
        a1->f0x294_32 = 2;
    }
    v65 = ((char *)((void *)a1)) + 672;
    local_2e8 = *(uint128_t *)v65;
    v66 = sub_1413d93b0(&local_2e8);
    v67 = v66;
    if (__builtin_expect(!!((uint8_t)v66 == 0), 0)) {
        return v67;
    }
    v68 = (struct s_1412d4730_40 *)sub_144e24670(a2->f0x9c_32);
    if (v68 == NULL) {
        return v67;
    }
    v69 = a1->f0x1d4_32;
    v70 = (struct s_14082b720_0 *)v68->f0x700_64;
    local_2f8 = *(uint128_t *)v65;
    sub_14082b720(v70, a2, &local_2f8, v69);
    return v67;
}
