#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140313580(struct s_140313580_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140313580_33 *v1;
    uint32_t v2, v5, v7, v8, v9, v18, v25, v31, v55, v58, v62, v66, v67;
    void *v3, *v17, *v39, *v54, *v61, *v65;
    uint64_t v4, v6, v10, v11, v12, v13, v14, v15, v19, v20, v30, v32, v41, v42, v43, v45, v56, v57, v59,
        v60, v64, v68, v69;
    struct s_140313580_35 *v16;
    struct s_140313580_36 *v21;
    struct s_140313580_37 *v22;
    v256_t v23, v26, v27, v28, v29, v35, v36, v38, v40, v44, v46, v47, v48, v50, v53;
    float v24;
    uint128_t v33, v34, v49, v51, v52;
    int32_t v37;
    struct s_140313580_38 *v63;
    uint8_t local_4c8[112];
    uint8_t local_458[136];
    uint8_t local_3c8[64];
    uint8_t local_388[496];
    uint32_t local_198;
    uint8_t local_194[255];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_458, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_458;
    if (v1 == NULL) {
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v2 = *(uint32_u *)&g_147667184;
    if (v2 != 0) {
        v3 = (void *)g_147667450;
        v4 = (uint64_t)v2 * 976;
        do {
            sub_144e3af50(v3);
            v3 = v3 + 976;
            v4 = v4 - 976;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147667184 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_4c8[48] = 0x100000;
    v5 = v1->f0x4d0_32;
    v6 = v1->f0x4e0_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v8 & 0xf) + ((uint64_t)(v8 >> 4) * 272 + v6)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    *(uint64_u *)&local_4c8[56] = v6;
    *(uint32_u *)&local_4c8[64] = v7;
    *(uint32_u *)&local_4c8[68] = v8;
    v10 = v8 >> 4;
    v11 = v10 * 272;
    v12 = v5 & 0xfffffff;
    v13 = v11 + (uint8_t)(v8 << 4);
    if (v13 == v12 * 272) {
        v14 = v8;
        v11 = v6;
    } else {
        v15 = -v7;
        v16 = (struct s_140313580_35 *)(v13 + 16 + v6);
        for (;;) {
            v17 = (void *)v16->f0x8_64;
            v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v17, 6))(v17, v11, v16, v13);
            if ((*(uint32_u *)(local_4c8 + ((uint64_t)(v18 >> 5) << 2) + 48) >> (v18 & 0x1f)) & 1) break;
            if (v8 == v7) {
                v14 = v7;
                goto continue_b17;
            }
            v14 = v8 + 1;
            for (;;) {
                if ((uint32_t)v14 < v7 && !sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v14 & 0xf) + ((uint64_t)((uint32_t)v14 >> 4) * 272 + v6)))) break;
                if ((uint32_t)(v15 + v14 + 1) == 1) {
                    v14 = v7;
                    break;
                }
                v14 = (uint32_t)v14 + 1;
            }
        continue_b17:
            *(uint32_u *)&local_4c8[68] = v14;
            v10 = (uint32_t)v14 >> 4;
            v11 = v1->f0x4e0_64;
            v13 = ((uint32_t)v14 & 0xf) << 4;
            v12 = v1->f0x4d0_32 & 0xfffffff;
            v19 = v13 + (v10 * 272 + v6);
            if (v19 == v12 * 272 + v11) goto L_b20;
            v16 = (struct s_140313580_35 *)(v19 + 16);
            v8 = v14;
        }
        v10 = v8 >> 4;
        v12 = v1->f0x4d0_32 & 0xfffffff;
        v14 = v8;
        v11 = v1->f0x4e0_64;
    }
L_b20:
    v20 = v10 * 272 + v6 + (((uint32_t)v14 & 0xf) << 4);
    if (v20 == v12 * 272 + v11) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return;
    }
    *(uint64_u *)&local_4c8[72] = -v7;
    *(v256_u *)&local_4c8[80] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v21 = (struct s_140313580_36 *)(v20 + 16);
    do {
        v22 = (struct s_140313580_37 *)v21->f0x8_64;
        if (v22 == NULL || *(uint32_u *)&g_147667184 == *(uint32_u *)&g_147667180) break;
        if ((v22->f0x4d8_8 & 1) != 0) {
            memset(local_388, 0, 336);
            v23 = *(v256_u *)&local_4c8[80];
            *(v256_u *)&local_388[336] = v23;
            *(v256_u *)&local_388[368] = v23;
            *(v256_u *)&local_388[400] = v23;
            *(uint64_u *)&local_388[432] = 0x1ffff00000000;
            *(uint32_u *)&local_388[488] = 0;
            local_198 = 0x80000000;
            *(uint128_u *)&local_194[8] = 0;
            *(uint32_u *)&local_194[68] = 0xffffffff;
            *(uint32_u *)&local_194[132] = 0xfffcffff;
            sub_144e3ad10(local_458);
            sub_141061400((void *)v22 + 448, v22->f0x48_64, local_458, 0);
            v24 = *(float_u *)&local_458[68];
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v24) ^ u128(0x8000000080000000, 0x8000000080000000))), v24))) {
                if ((*(uint8_t *)&local_458[125] & 1) != 0) {
                    *(uint8_t *)&local_194[254] = *(uint8_t *)&local_194[254] | 0x80;
                    sub_1451d1eb0(local_458, (void *)v22 + 449);
                }
                *(uint8_t *)&local_194[164] = *(uint8_t *)&local_194[164] | 8;
                v25 = *(uint32_u *)&g_147667184;
                v26 = *(v256_u *)&local_458[32];
                v27 = *(v256_u *)&local_458[64];
                v28 = *(v256_u *)&local_458[76];
                v29 = *(v256_u *)local_458;
                v30 = (uint64_t)v25 * 976;
                v31 = *(uint32_u *)&local_458[132];
                *(uint32_u *)&g_147667184 = v25 + 1;
                *(v256_u *)(g_1476671dc + v30) = v28;
                *(v256_u *)(g_1476671d0 + v30) = v27;
                *(v256_u *)(g_1476671b0 + v30) = v26;
                v32 = *(uint64_u *)&local_458[108];
                v33 = *(uint128_u *)&local_458[116];
                *(v256_u *)(g_147667190 + v30) = v29;
                *(uint64_u *)(g_1476671fc + v30) = v32;
                *(uint128_u *)(g_147667204 + v30) = v33;
                *(uint32_u *)(g_147667214 + v30) = v31;
                memcpy((void *)&g_147667220 + v30, local_3c8, 320);
                v34 = *(uint128_t *)&local_388[272];
                v35 = *(v256_u *)&local_388[304];
                v36 = *(v256_u *)&local_388[288];
                v37 = *(uint32_u *)&local_388[432];
                *(uint128_t *)(g_147667360 + v30) = *(uint128_t *)&local_388[256];
                *(uint128_t *)(g_147667370 + v30) = v34;
                *(v256_u *)(g_147667390 + v30) = v35;
                v38 = *(v256_u *)&local_4c8[80];
                *(v256_u *)(g_147667380 + v30) = v36;
                v39 = (void *)g_1476673b0 + v30;
                *(v256_u *)v39 = v38;
                *(v256_u *)(g_1476673d0 + v30) = v38;
                *(v256_u *)(g_1476673f0 + v30) = v38;
                *(uint32_u *)(g_147667410 + v30) = v37;
                if (v37 != 0) {
                    v40 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v41 = (int64_t)v37 + 4611686018427387903;
                    v42 = v41 & 0x3fffffffffffffff;
                    v43 = v42 - ((uint32_t)v41 & 7) + 8;
                    v44 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v45 = 0;
                    do {
                        v46 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                        v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v44)));
                        v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v_eq32x8(v40, v40));
                        v49 = ((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48));
                        v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=read",   v45,   local_388,   trunc128_256(v50),   extract128_256(v50, 128),   &v51,   &v52);
                        __unknown("unlifted vpmaskmovd mem=rw",   v39,   v45,   trunc128_256(v50),   v52,   extract128_256(v50, 128),   v51);
                        v45 = v45 + 8;
                    } while (v43 != v45);
                }
                v53 = *(v256_u *)&local_388[436];
                v54 = (void *)g_147667450 + v30;
                *(v256_u *)(g_147667430 + v30) = *(v256_u *)&local_388[464];
                *(v256_u *)(g_147667414 + v30) = v53;
                *(uint32_u *)v54 = 0x80000000;
                sub_144e9e0a0(v54, &local_198);
                memcpy((void *)&g_147667454 + v30, local_194, 264);
            }
            sub_144e3af50(&local_198);
        }
        if ((uint32_t)v14 == v7) {
            v55 = v7;
        } else {
            v55 = (uint32_t)v14 + 1;
            for (;;) {
                if (v55 >= v7) {
                    if (v55 == v7) {
                        v55 = v7;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v55 & 0xf) + ((uint64_t)(v55 >> 4) * 272 + v6)))) break;
                v55 = v55 + 1;
            }
        }
        *(uint32_u *)&local_4c8[68] = v55;
        v56 = v55 >> 4;
        v57 = v1->f0x4e0_64;
        v58 = v55 & 0xf;
        v59 = v1->f0x4d0_32 & 0xfffffff;
        v60 = v56 * 272 + v6;
        v61 = (void *)(v60 + (v58 << 4));
        if ((uint64_t)v61 == v59 * 272 + v57) {
            v62 = v58;
            goto continue_b49;
        }
        v63 = v61 + 16;
        v64 = v58;
        for (;;) {
            v65 = (void *)v63->f0x8_64;
            v66 = ((uint32_t (*)(FD_ANYARGS))VCALL(v65, 6))(v65, v64, v56, v60);
            if ((*(uint32_u *)(local_4c8 + ((uint64_t)(v66 >> 5) << 2) + 48) >> (v66 & 0x1f)) & 1) break;
            if (v55 == v7) {
                v60 = v7;
                goto continue_b46;
            }
            v60 = v55 + 1;
            for (;;) {
                if ((uint32_t)v60 < v7 && !sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v60 & 0xf) + ((uint64_t)((uint32_t)v60 >> 4) * 272 + v6)))) break;
                if ((uint32_t)(*(uint64_u *)&local_4c8[72] + v60 + 1) == 1) {
                    v60 = v7;
                    break;
                }
                v60 = (uint32_t)v60 + 1;
            }
            *(uint32_u *)&local_4c8[68] = v60;
        continue_b46:
            v57 = v1->f0x4e0_64;
            v55 = v60;
            v56 = (uint32_t)v60 >> 4;
            v67 = (uint32_t)v60 & 0xf;
            v59 = v1->f0x4d0_32 & 0xfffffff;
            v68 = (v67 << 4) + (v56 * 272 + v6);
            if (v68 == v59 * 272 + v57) {
                v62 = v67;
                goto continue_b49;
            }
            v63 = (struct s_140313580_38 *)(v68 + 16);
            v64 = v67;
        }
        v56 = v55 >> 4;
        v59 = v1->f0x4d0_32 & 0xfffffff;
        v62 = v55 & 0xf;
        v57 = v1->f0x4e0_64;
    continue_b49:
        v69 = (v62 << 4) + (v56 * 272 + v6);
        v21 = (struct s_140313580_36 *)(v69 + 16);
        v14 = v55;
    } while (v69 != v59 * 272 + v57);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return;
}
