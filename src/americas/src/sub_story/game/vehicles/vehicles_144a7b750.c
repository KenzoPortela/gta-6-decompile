#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7b750.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144a7b750(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v4, v5, v6, v8, v11;
    void *v2;
    v256_t v7, v9, v10, v12, v13, v14, v16;
    uint128_t v15;
    uint8_t local_48[8];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    v1 = a7;
    v2 = (void *)a5;
    if (a3 != 0) {
        v3 = (uint64_t)local_48;
        v4 = a6;
    } else {
        v5 = a2;
        v6 = ((v5 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_48 - v6;
        if (a2 == 0) {
            a3 = v3;
            a4 = (void *)__clobbered_r10;
            v4 = __clobbered_r11;
        } else {
            v7 = concat256_128(ymm4h, xmm4);
            v8 = (v5 + 7) & 0xfffffffffffffff8;
            v9 = zext256_64(v5 - 1);
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = 0;
            do {
                v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v7, v7));
                v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
                v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v11,   v3,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v16),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v16, 128));
                v11 = v11 + 8;
            } while (v8 != v11);
            a3 = v3;
            a4 = (void *)__clobbered_r10;
            v4 = __clobbered_r11;
        }
    }
    local_40 = a1;
    *(uint64_u *)(v3 - 24) = a3;
    *(uint64_u *)(v3 - 16) = v1;
    *(uint64_u *)(v3 - 32) = v4;
    sub_144a7b880(&local_40, a2, a4, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    return;
}

void sub_144a7b880(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144a7b880_32 *v1;
    struct s_144a7b880_33 *v2;
    uint32_t v3, v45;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v17, v18, v24, v34, v36, v40, v41, v43, v44, v46, v47, v49,
        v53, v54, v56, v58, v59, v60, v65, v66, v67, v68, v69;
    int32_t v8, v39, v61;
    v256_t v9, v19, v20, v21, v22, v26, v27, v28, v30, v33;
    void *v11, *v13, *v16, *v25, *v42, *v48, *v52, *v55;
    struct s_144a7b880_35 *v12;
    float v23, v51, v57;
    uint128_t v29, v31, v32;
    uint8_t v35, v50, v62;
    struct s_144a7b880_36 *v37;
    struct s_144a7b880_37 *v38;
    struct s_144a7b880_38 *v63;
    struct s_144a7b880_39 *v64;
    uint8_t local_118[128];
    uint32_t local_98;
    uint8_t local_94[12];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(ptr_u *)a1;
    *(uint32_u *)&local_94[8] = a2;
    *(ptr_u *)&local_118[104] = a1;
    v2 = (struct s_144a7b880_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&local_94[8];
    v4 = (uint64_t)v3 << 2;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_118 - v5;
    __chkstk();
    v7 = v6 - v5;
    v8 = v2->f0x30_32;
    *(uint64_u *)&local_118[64] = v8;
    if (v8 < 1) {
        return;
    }
    *(ptr_u *)&local_118[80] = a4;
    *(uint64_u *)&local_118[112] = v6;
    *(uint64_u *)&local_118[72] = v4;
    *(uint64_u *)&local_118[88] = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v9 = zext256_64((uint64_t)v3 - 1);
    *(v256_u *)local_118 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_118[32] = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = *(ptr_u *)&local_118[104];
        *(uint64_u *)&local_118[120] = v10;
        v12 = (struct s_144a7b880_35 *)(v10 * 12 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)v11 + 8));
        local_98 = 0x3f800000;
        if (a4 == NULL) {
            v13 = (void *)memcpy(v6, a6, *(uint64_u *)&local_118[72]);
        } else {
            v14 = v12->f0x0_32;
            v15 = v12->f0x4_32;
            v16 = *(ptr_u *)a4;
            v17 = a7;
            *(ptr_u *)(v7 - 16) = &local_98;
            v18 = VTCALL(v16, 5)(a4, v15, v14, v17);
            v19 = *(v256_u *)&local_118[32];
            v20 = *(v256_u *)local_118;
            v21 = concat256_128(__clobbered_ymm9h, xmm9);
            v22 = v_eq32x8(v21, v21);
            if ((uint8_t)v18 == 0) {
                xmm9 = trunc128_256(v22);
                goto continue_b48;
            }
            v23 = as_f32(local_98);
            if (v23 != 1.0f) {
                if (*(uint32_u *)&local_94[8] == 0) {
                    xmm9 = trunc128_256(v22);
                    goto continue_b48;
                }
                v24 = a6;
                v25 = *(ptr_u *)&local_118[88];
                v13 = NULL;
                do {
                    v26 = v_shuffle64x4(zext256_64((uint64_t)v13), zext256_64((uint64_t)v13), 0, 0, 0, 0);
                    v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v20), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v20), v19)));
                    v28 = xor256(v22, v_shuffle64x4(v27, v27, 0, 2, 1, 3));
                    v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                    v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v13,   v24,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
                    v33 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v23)), zext256_32(as_u32(v23)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v31, v32));
                    __unknown("unlifted vmaskmovps mem=rw",   v13,   v6,   trunc128_256(v30),   trunc128_256(v33),   extract128_256(v30, 128),   extract128_256(v33, 128));
                    v13 = v13 + 8;
                } while (v25 != v13);
                xmm9 = trunc128_256(v22);
            } else {
                xmm9 = trunc128_256(v22);
                v13 = (void *)memcpy(v6, a6, *(uint64_u *)&local_118[72]);
            }
        }
        if (*(uint32_u *)&local_94[8] == 0) goto continue_b48;
        *(ptr_u *)&local_118[96] = v12;
        *(uint32_u *)&local_94[4] = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
        v34 = 0;
        v35 = __clobbered_r8;
        do {
            v36 = v34 << 3;
            v37 = *(ptr_u *)(a3 + v36);
            v38 = (struct s_144a7b880_37 *)v37->f0x8_64;
            if (v38 == NULL) {
                *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                *(uint32_u *)(v6 + (v34 << 2)) = 0;
            } else {
                v39 = v38->f0x30_32;
                v40 = v34 << 2;
                v41 = v7 + v40;
                *(uint32_u *)v41 = 0;
                if (v39 < 1) {
                    *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                } else {
                    v42 = (void *)v38->f0x0_64;
                    v43 = v12->f0x0_64;
                    v44 = *(uint64_u *)v42;
                    v35 = v44 != v43;
                    if (v44 >= v43) {
                        if (v44 != v43) {
                            *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                            goto L_b33;
                        }
                        v45 = 0;
                    } else {
                        v46 = (uint64_t)(uint32_t)v39 - 1;
                        v47 = 0;
                        v48 = v42 + 16;
                        for (;;) {
                            if (v46 != v47) goto continue_144a7bae8;
                            v6 = *(uint64_u *)&local_118[112];
                            v12 = *(ptr_u *)&local_118[96];
                            *(uint32_u *)v41 = v39;
                            if ((v35 & 1) == 0) {
                                v45 = v39;
                                break;
                            }
                            *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                            goto L_b33;
                        continue_144a7bae8:
                            v49 = *(uint64_u *)(v48 - 4);
                            v47 = v47 + 1;
                            v50 = v35 & (v49 != v43);
                            v35 = v50;
                            if (v49 >= v43) {
                                v6 = *(uint64_u *)&local_118[112];
                                v12 = *(ptr_u *)&local_118[96];
                                *(uint32_u *)v41 = v47;
                                if (v50 != 0) {
                                    *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                                    goto L_b33;
                                }
                                v45 = v47;
                                break;
                            }
                            v48 = v48 + 12;
                        }
                        if ((int32_t)v45 < 0) goto L_b33;
                    }
                    *(uint32_u *)local_94 = 0x3f800000;
                    if (*(uint32_u *)(v37->f0x0_64 + ((uint64_t)*(uint16_u *)(v42 + (uint64_t)v45 * 12 + 10) << 2)) != -1) {
                        if (a5 == 0) {
                            v51 = 1.0f;
                        } else {
                            v52 = *(ptr_u *)(a5 + v36);
                            if (v52 == NULL) {
                                v51 = 1.0f;
                            } else {
                                v53 = v12->f0x0_32;
                                v54 = v12->f0x4_32;
                                v55 = *(ptr_u *)v52;
                                *(ptr_u *)(v7 - 16) = local_94;
                                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v55, 5))(v52, v54, v53, a7)   == 0) {
                                    v35 = __clobbered_r8;
                                    *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                                    goto L_b33;
                                }
                                v51 = *(float_u *)local_94;
                                v35 = __clobbered_r8;
                            }
                        }
                        v56 = v6 + v40;
                        v57 = v51 * *(float_u *)v56;
                        *(uint32_u *)&local_94[4] = 0;
                        *(float_u *)v56 = v57;
                        goto continue_b34;
                    }
                    *(uint32_u *)(v7 + (v34 << 2)) = 0xffffffff;
                }
            L_b33:
                *(uint32_u *)(v6 + (v34 << 2)) = 0;
            }
        continue_b34:
            v34 = v34 + 1;
        } while (v34 != v3);
        a4 = *(ptr_u *)&local_118[80];
        if ((*(uint8_t *)&local_94[4] & 1) != 0) goto continue_b48;
        v58 = *(uint16_u *)&local_118[120];
        v59 = 0;
        do {
            v60 = v59 << 2;
            v61 = *(uint32_u *)(v7 + v60);
            if (v61 < 0) goto continue_b47;
            if (!(*(float_u *)(v6 + v60) > 0.0f)) goto continue_b47;
            v62 = v12->f0x8_8;
            if (v62 > 4) goto continue_b47;
            v63 = *(ptr_u *)(a3 + (v59 << 3));
            v64 = *(ptr_u *)*(uint64_u *)&local_118[104];
            v65 = *(uint16_u *)(*(uint64_u *)v63->f0x8_64 + (uint64_t)(uint16_t)v61 * 12 + 10);
            v66 = *(uint16_u *)(*(uint64_u *)v64->f0x8_64 + v58 * 12 + 10);
            switch ((uint64_t)v62) {
            case 0: case 1: case 2:
                v67 = v64->f0x0_64 + (v66 << 2);
                if (*(uint32_u *)v67 == -1) {
                    *(uint128_t *)v67 = *(uint128_t *)(v63->f0x0_64 + (v65 << 2));
                }
                break;
            case 3:
                v68 = v64->f0x0_64 + (v66 << 2);
                if (*(uint32_u *)v68 == -1) {
                    *(uint64_u *)v68 = *(uint64_u *)(v63->f0x0_64 + (v65 << 2));
                }
                break;
            case 4:
                v69 = v64->f0x0_64 + (v66 << 2);
                if (*(uint32_u *)v69 == -1) {
                    *(uint32_u *)v69 = *(uint32_u *)(v63->f0x0_64 + (v65 << 2));
                }
                break;
            default:
                __unreachable();
            }
        continue_b47:
            v59 = v59 + 1;
        } while (v3 != (uint32_t)v59);
    continue_b48:
        v10 = *(uint64_u *)&local_118[120] + 1;
    } while (v10 != *(uint64_u *)&local_118[64]);
    return;
}
