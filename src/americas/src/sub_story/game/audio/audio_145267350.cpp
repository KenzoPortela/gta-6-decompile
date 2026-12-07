#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145267350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/system/system_140b16ea0.h"
#include "americas/src/sub_story/game/task/ai_140c40b10.h"
#include "americas/src/sub_story/game/audio/audio_1425af050.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb90.h"
#include "americas/src/sub_story/game/system/system_144dad1c0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144e641f0.h"

uint64_t class_1465f48b0::vf16()
{
    uint64_t v1, v4, v5;
    uint8_t v2, v3;
    uint8_t local_20[16];

    v1 = sub_1452673c0(this);
    v2 = this->f0x3ceba_8;
    if ((v2 & 1) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    v3 = this->f0x3cebb_8;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    if ((v3 & 1) != 0 || this->f0x3cdfa_8 != 0) {
        return v4;
    }
    *(uint32_u *)local_20 = 2;
    if (this->f0x14_32 == 0) {
        v5 = 0;
    } else {
        v5 = this->f0x18_64;
    }
    *(uint32_u *)&local_20[4] = 1;
    *(uint64_u *)&local_20[8] = v5;
    v4 = sub_145267720(((struct s_140004b40_0 *)(((char *)((void *)this)) + 0x3ced0)), ((uint64_t)(local_20)));
    return v4;
}

uint64_t sub_1452673c0(struct class_1465f48b0 *a1)
{
    struct s_1452673c0_32 *v1;
    uint32_t v2, v4;
    uint32_t v3;

    v1 = ((struct s_1452673c0_32 *)(*(ptr_u *)&g_149e50650));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1452673c0_32 *)sub_145267430(v1->f0x4c44_16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 2000);
    v3 = 0;
    while (v2 != (uint32_t)v3) {
        if (*(uint16_u *)(((char *)((void *)v1)) + ((int64_t)v3 << 1) + 1576) == 0xffff) {
            return (uint64_t)v1;
        }
        v4 = v3 + 1;
        v3 = v4;
    }
    return sub_145267460(((struct s_140b16eb0_0 *)(((char *)((void *)a1)) + 5496)), ((struct s_1452673c0_33 *)(v1)));
}

void *sub_145267430(int16_t a1)
{
    struct s_145267430_32 *v1;

    if (a1 >= 0) {
        v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
        if (v1->f0x14_32 > (uint16_t)a1) {
            return (void *)((uint64_t)(uint16_t)a1 * 2080 + v1->f0x18_64);
        }
    }
    return NULL;
}

uint64_t sub_145267460(struct s_145267460_0 *a1, struct s_145267460_1 *a2)
{
    uint32_t v1, v3, v15, v17;
    uint32_t v2;
    void *v4, *v6, *v7;
    struct s_145267460_32 *v5;
    uint64_t v8, v10;
    uint128_t v9, v11, v12, v13;
    uint8_t v14;
    struct s_145267460_33 *v16;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c[4];

    v1 = a2->f0x7d0_32;
    v2 = 0;
    while (v1 != (uint32_t)v2) {
        if (*(uint16_u *)(((char *)((void *)a2)) + ((int64_t)v2 << 1) + 1576) == 0xffff) {
            return v1;
        }
        v3 = v2 + 1;
        v2 = v3;
    }
    v4 = ((char *)((void *)a1)) + 40;
    v5 = (struct s_145267460_32 *)sub_144d9fb90(a1->f0x5c_32, ((void *)(a1->f0x60_64)), 0);
    if (v5 != NULL && v5->f0x8_32 >= 7) {
        sub_145267620(((struct s_14016be00_32 *)(v4)), local_2c, 1, 0);
        sub_145267620(((struct s_14016be00_32 *)(((char *)((void *)a1)) + 136)), local_2c, 1, 0);
    }
    a1->f0x10_64 = (uint64_t)a2;
    v6 = (void *)a2->f0x670_64;
    v7 = (void *)a2->f0x678_64;
    v8 = 0;
    v9 = a1->f0x0_64;
    do {
        v10 = v8 << 2;
        v11 = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) + v10), (uint128_t)*(uint32_u *)(((char *)(v7)) + v10), 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40a0000040a00000, 0x40a0000040a00000));
        v9 = v_fmuladd32x4(u128(0x3f7b6f9c3f7b6f9c, 0x3f7b6f9c3f7b6f9c), v_fsub32x4(v9, v11), v11);
        v8 = v8 + 1;
    } while (v8 != 256);
    a1->f0x0_64 = v_fmin_x86_32x4(v9, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmul32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), u128(0x437f0000437f0000, 0x437f0000437f0000));
    v13 = v_fcmp_olt32x4(v12, 0);
    v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
    local_2d = (v14 & 1) != 0 ? 0 : f32_to_i32_trunc(f32_min_x86(255.0f, as_f32((uint32_t)v12)));
    local_2e = (v14 & 2) != 0 ? 0 : f32_to_i32_trunc(f32_min_x86(255.0f, as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))));
    v15 = a1->f0x34_32;
    v16 = (struct s_145267460_33 *)sub_144d9fb90(a1->f0x5c_32, ((void *)(a1->f0x60_64)), 0);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x8_32;
    }
    if (v15 - v17 < 2) {
        return (uint64_t)v16;
    }
    sub_144e64f00(((struct s_14016be00_32 *)(v4)), &local_2d, 1, 0, 1);
    v16 = (struct s_145267460_33 *)sub_144e64f00(((struct s_14016be00_32 *)(((char *)((void *)a1)) + 136)), &local_2e, 1, 0, 1);
    return (uint64_t)v16;
}

void sub_145267620(struct s_145267620_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_145267620_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_145267620_32 *)sub_144d9fb90(a1->f0x34_32, ((void *)(a1->f0x38_64)), a4);
    if (v1 == NULL) {
        return;
    }
    sub_144dad1c0(a1, v1->f0x0_32, v1->f0xc_32, a3, ((uint64_t)(&local_38)), ((uint64_t)(&local_44)), ((uint64_t)(&local_40)), ((uint64_t)(&local_48)));
    v2 = local_44;
    v3 = (void *)local_38;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        memcpy(a2, v3, v2);
    } else {
        *(uint8_t *)a2 = *(uint8_t *)v3;
    }
    v4 = (void *)local_40;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        memcpy(((char *)(a2)) + v2, v4, local_48);
    }
    if (__builtin_expect(!!(a1->f0x51_8 == 1), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    v1->f0x0_32 = v1->f0x0_32 + (v2 + local_48);
    v1->f0x0_32 = v1->f0x0_32 % a1->f0xc_32;
    v1->f0x0_32 = v1->f0x0_32 + v1->f0xc_32;
    v1->f0x8_32 = v1->f0x8_32 - (local_48 + local_44);
    if (__builtin_expect(!!(a1->f0x51_8 == 1), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16))); return;
    }
    return;
}

uint64_t sub_145267720(struct s_145267720_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v10, v11, v12, v22, v28, v29;
    struct s_145267720_33 *v3;
    uint8_t v4, v18, v39, v40, v41;
    uint32_t v6, v17, v21, v23, v25, v26, v27, v31, v33, v34, v36, v37, v38, v70, v71;
    void *v7, *v9, *v15, *v24, *v35, *v42, *v44, *v69;
    uint32_t v8, v16, v32, v43;
    uint128_t v13, v14;
    bool v19;
    struct s_145267720_0 *v20;
    struct s_145267720_34 *v30;
    v256_t v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68;
    uint8_t local_4a8[96];
    uint8_t local_448[1032];

    *(uint64_u *)&local_4a8[72] = a2;
    v1 = ((uint64_t)(sub_140004b40(a1)));
    if (a1->f0x52c_32 == 0) {
        return v1;
    }
    v2 = sub_145267e60(((struct class_1465f48b0 *)(*(uint64_u *)&g_14a924088)));
    v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
    v4 = *(uint8_t *)(*(uint64_u *)&g_14a924088 + 0x3cdf9);
    v5 = sub_144e59e00(((struct s_14005b720_0 *)(v3)));
    v6 = v5;
    if (__builtin_expect(!!((uint32_t)v5 == 0xffff), 0)) {
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9f6a0(((void *)(v3->f0x28_64)), (uint32_t)v5);
    }
    v8 = (uint32_t)sub_145267e20();
    *(ptr_u *)&local_4a8[48] = a1;
    *(uint32_u *)&local_4a8[56] = v8;
    if (__builtin_expect(!!(v8 > 1023), 0)) {
        sub_1443af0f0(local_448);
        v9 = *(ptr_u *)&local_4a8[48];
        v10 = 0;
        do {
            v11 = v10 << 2;
            v12 = (uint64_t)local_4a8 + v11;
            v13 = *(uint128_t *)(v12 + 96);
            v14 = *(uint128_t *)(v12 + 112);
            v15 = ((char *)(v9)) + v11;
            *(v256_u *)(((char *)(v15)) + 1552) = v_fmul32x8(v_sitof32x8(v_sext16to32x8(((uint128_t)v_truncsatsu32to16x4(v_shuffle16x8(v14, 0, 0, 9, 2, 11, 4, 13, 6, 15)) << 64) | v_truncsatsu32to16x4(v_shuffle16x8(v13, 0, 0, 9, 2, 11, 4, 13, 6, 15)))), v256(0x3800010038000100, 0x3800010038000100, 0x3800010038000100, 0x3800010038000100));
            *(v256_u *)(((char *)(v15)) + 2576) = v_fmul32x8(v_sitof32x8(v_sext16to32x8(((uint128_t)v_truncsatsu32to16x4(v_lshr32x4(v14, 16)) << 64) | v_truncsatsu32to16x4(v_lshr32x4(v13, 16)))), v256(0x3800010038000100, 0x3800010038000100, 0x3800010038000100, 0x3800010038000100));
            v10 = v10 + 8;
        } while (v10 != 256);
        a1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4a8[48]));
        v16 = *(uint32_u *)&local_4a8[56];
    } else {
        v16 = v8;
    }
    v17 = a1->f0x40_32;
    if (v17 != 0) {
        v18 = (uint32_t)v5 != 0xffff;
        *(ptr_u *)&local_4a8[64] = ((char *)((void *)a1)) + 1328;
        v19 = v7 != NULL;
        if (__builtin_expect(!!(((uint8_t)v2 | v4) != 0), 0)) {
            v20 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4a8[48]));
            v21 = a1->f0xe1c_32;
            v22 = 0;
            v23 = v17;
            for (;;) {
                if (v21 != 0) {
                    v24 = (void *)(v22 * 88 + *(uint64_u *)&local_4a8[64]);
                    v25 = 0;
                    do {
                        sub_144e64f00(((struct s_14016be00_32 *)(v24)), &g_149aea540, 1024, v25, 1);
                        v26 = v25 + 1;
                        v27 = *(uint32_u *)(*(uint64_u *)&local_4a8[48] + 3612);
                        v25 = v26;
                    } while (v25 < v27);
                    v23 = *(uint32_u *)(*(uint64_u *)&local_4a8[48] + 64);
                    v21 = v27;
                }
                v22 = v22 + 1;
                v6 = v6;
                if (v22 >= v23) {
                    a1 = v20;
                    break;
                }
            }
        } else {
            *(ptr_u *)&local_4a8[88] = ((char *)((void *)a1)) + 2576;
            *(ptr_u *)&local_4a8[80] = ((char *)((void *)a1)) + 1552;
            *(uint32_u *)&local_4a8[60] = v5;
            *(uint8_t *)&local_4a8[47] = v18 & v19;
            v28 = 0;
            do {
                v29 = v28 << 3;
                v30 = ((struct s_140c40b50_0 *)(*(ptr_u *)(*(uint64_u *)&local_4a8[72] + v29 + 8)));
                if (v30 != NULL) {
                    v31 = v30->f0x7d0_32;
                    v32 = 0;
                    while (v31 != (uint32_t)v32) {
                        if (*(uint16_u *)(((char *)((void *)v30)) + ((int64_t)v32 << 1) + 1576) == 0xffff) goto L_b27;
                        v33 = v32 + 1;
                        v32 = v33;
                    }
                    v34 = *(uint32_u *)&g_149ab3c74;
                    v35 = (void *)(v28 * 88 + *(uint64_u *)&local_4a8[64]);
                    v36 = *(uint32_u *)(g_1465f4510 + ((uint64_t)v34 << 2));
                    v37 = 0;
                    v38 = 0;
                    for (;;) {
                        v39 = v34 == 12;
                        v40 = v37 > 4;
                        if (!((v36 >> (v37 & 0x1f)) & 1)) goto continue_b16;
                        v41 = v16 > 1023;
                        if (__builtin_expect(!!((v41 & (v37 == 0)) != 0), 1)) {
                            v42 = *(ptr_u *)&local_4a8[80];
                        } else if ((v41 & (v37 == 1)) != 0) {
                            v42 = *(ptr_u *)&local_4a8[88];
                        } else {
                            if (*(uint8_t *)&local_4a8[47] == 0) {
                                v38 = v38 + 1;
                                goto continue_b16;
                            }
                            v43 = v37 - (v39 & v40);
                            sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint32_u *)&local_4a8[60]);
                            v44 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4a8[72] + v29 + 8) + ((int64_t)v43 << 3) + 1648);
                            if (*(uint8_t *)&g_14764f2f0 == 1) {
                                sub_1425af050(v44, v7, (uint32_t)v43);
                            } else {
                                v45 = *(v256_t *)(((char *)(v44)) + 32);
                                v46 = *(v256_t *)(((char *)(v44)) + 64);
                                v47 = *(v256_t *)(((char *)(v44)) + 96);
                                *(v256_t *)v7 = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)v44, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 32) = v_fmin_x86_32x8(v_fmax_x86_32x8(v45, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 64) = v_fmin_x86_32x8(v_fmax_x86_32x8(v46, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 96) = v_fmin_x86_32x8(v_fmax_x86_32x8(v47, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v48 = *(v256_t *)(((char *)(v44)) + 160);
                                v49 = *(v256_t *)(((char *)(v44)) + 192);
                                v50 = *(v256_t *)(((char *)(v44)) + 224);
                                *(v256_t *)(((char *)(v7)) + 128) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 128), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 160) = v_fmin_x86_32x8(v_fmax_x86_32x8(v48, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 192) = v_fmin_x86_32x8(v_fmax_x86_32x8(v49, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 224) = v_fmin_x86_32x8(v_fmax_x86_32x8(v50, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v51 = *(v256_t *)(((char *)(v44)) + 288);
                                v52 = *(v256_t *)(((char *)(v44)) + 320);
                                v53 = *(v256_t *)(((char *)(v44)) + 352);
                                *(v256_t *)(((char *)(v7)) + 256) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 256), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 288) = v_fmin_x86_32x8(v_fmax_x86_32x8(v51, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 320) = v_fmin_x86_32x8(v_fmax_x86_32x8(v52, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 352) = v_fmin_x86_32x8(v_fmax_x86_32x8(v53, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v54 = *(v256_t *)(((char *)(v44)) + 416);
                                v55 = *(v256_t *)(((char *)(v44)) + 448);
                                v56 = *(v256_t *)(((char *)(v44)) + 480);
                                *(v256_t *)(((char *)(v7)) + 384) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 384), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 416) = v_fmin_x86_32x8(v_fmax_x86_32x8(v54, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 448) = v_fmin_x86_32x8(v_fmax_x86_32x8(v55, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 480) = v_fmin_x86_32x8(v_fmax_x86_32x8(v56, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v57 = *(v256_t *)(((char *)(v44)) + 544);
                                v58 = *(v256_t *)(((char *)(v44)) + 576);
                                v59 = *(v256_t *)(((char *)(v44)) + 608);
                                *(v256_t *)(((char *)(v7)) + 512) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 512), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 544) = v_fmin_x86_32x8(v_fmax_x86_32x8(v57, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 576) = v_fmin_x86_32x8(v_fmax_x86_32x8(v58, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 608) = v_fmin_x86_32x8(v_fmax_x86_32x8(v59, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v60 = *(v256_t *)(((char *)(v44)) + 672);
                                v61 = *(v256_t *)(((char *)(v44)) + 704);
                                v62 = *(v256_t *)(((char *)(v44)) + 736);
                                *(v256_t *)(((char *)(v7)) + 640) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 640), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 672) = v_fmin_x86_32x8(v_fmax_x86_32x8(v60, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 704) = v_fmin_x86_32x8(v_fmax_x86_32x8(v61, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 736) = v_fmin_x86_32x8(v_fmax_x86_32x8(v62, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v63 = *(v256_t *)(((char *)(v44)) + 800);
                                v64 = *(v256_t *)(((char *)(v44)) + 832);
                                v65 = *(v256_t *)(((char *)(v44)) + 864);
                                *(v256_t *)(((char *)(v7)) + 768) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 768), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 800) = v_fmin_x86_32x8(v_fmax_x86_32x8(v63, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 832) = v_fmin_x86_32x8(v_fmax_x86_32x8(v64, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 864) = v_fmin_x86_32x8(v_fmax_x86_32x8(v65, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                v66 = *(v256_t *)(((char *)(v44)) + 928);
                                v67 = *(v256_t *)(((char *)(v44)) + 960);
                                v68 = *(v256_t *)(((char *)(v44)) + 992);
                                *(v256_t *)(((char *)(v7)) + 896) = v_fmin_x86_32x8(v_fmax_x86_32x8(*(v256_t *)(((char *)(v44)) + 896), v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 928) = v_fmin_x86_32x8(v_fmax_x86_32x8(v66, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 960) = v_fmin_x86_32x8(v_fmax_x86_32x8(v67, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                                *(v256_t *)(((char *)(v7)) + 992) = v_fmin_x86_32x8(v_fmax_x86_32x8(v68, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                            }
                            v42 = v7;
                            v16 = *(uint32_u *)&local_4a8[56];
                        }
                        sub_144e64f00(((struct s_14016be00_32 *)(v35)), v42, 1024, v38, 1);
                        v38 = v38 + 1;
                    continue_b16:
                        if (v37 == 16) goto continue_b23;
                        v37 = v37 + 1;
                    }
                }
            L_b27:
                if (a1->f0xe1c_32 == 0) goto continue_b23;
                v69 = (void *)(v28 * 88 + *(uint64_u *)&local_4a8[64]);
                v70 = 0;
                do {
                    sub_144e64f00(((struct s_14016be00_32 *)(v69)), &g_149aea540, 1024, v70, 1);
                    v71 = v70 + 1;
                    v70 = v71;
                } while (v70 < *(uint32_u *)(*(uint64_u *)&local_4a8[48] + 3612));
            continue_b23:
                a1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_4a8[48]));
                v28 = v28 + 1;
            } while (v28 < a1->f0x40_32);
            v6 = *(uint32_u *)&local_4a8[60];
        }
    }
    if (v6 != 0xffff) {
        sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), v6);
    }
    return ((uint64_t)(sub_144d9dab0(a1)));
}

int32_t sub_145267e20(void)
{
    struct s_145267e20_32 *v1;
    uint32_t v2;
    struct s_145267e20_33 *v3;

    v1 = ((struct s_1400c3f10_0 *)(*(ptr_u *)&g_149ae9948));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_145267e20_33 *)sub_144d9fb90(v1->f0x34_32, ((void *)(v1->f0x38_64)), 0);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x8_32;
        }
    }
    return v2;
}

int8_t sub_145267e60(struct class_1465f48b0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v1 = VCALL(v1, 0)(v1);
        if ((uint8_t)v1 != 0) {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (a1->f0x3ce10_8 != 0) {
                return (uint8_t)v1 & 1;
            }
        }
    }
    return (uint8_t)((v1 & 0xffffffffffffff00) | a1->f0x3cdf8_8) & 1;
}
