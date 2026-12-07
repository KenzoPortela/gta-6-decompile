#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1441c0810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/task/ai_14141dce0.h"
#include "americas/src/sub_story/game/network/network_1419171a0.h"
#include "americas/src/sub_story/game/audio/audio_1433e6b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f4540.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f45c0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1441c0810(void *a1, struct s_14075cca0_3 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v6, v24, v27, v28, v29, v30, v34, v36, v38, v41, v42, v43, v44, v47, v49, v50;
    void *v2, *v3, *v14, *v45, *v46, *v48;
    int32_t v5, v7, v26;
    uint8_t v8, v9, v19;
    int64_t v10, v32;
    float v11, v21;
    uint128_t v12, v15, v16, v17, v18, v20, v22;
    struct s_14075cca0_0 *v13, *v23;
    struct s_1433f45c0_0 *v25;
    uint32_t v31, v39;
    struct s_1441c0c80_0 *v33;
    struct s_140bacd30_1 *v35;
    uint16_t v37;
    struct s_14141dce0_0 *v40;
    uint8_t local_108[62];
    uint16_t local_ca;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a3;
    v2 = (void *)a8;
    v3 = (void *)a7;
    *(ptr_u *)&local_108[16] = a1;
    v4 = a11;
    v5 = a10;
    v6 = a9;
    v7 = a5;
    *(uint16_u *)v2 = 0;
    v8 = *(uint8_t *)(v3 + 181);
    if (v8 != 1) {
        if (v5 >= v7) {
            return 0;
        }
        *(uint8_t *)&local_108[61] = v8;
        v9 = *(uint8_t *)(v3 + 346) | *(uint8_t *)(v3 + 345);
        *(uint64_u *)&local_108[48] = 0;
        *(uint8_t *)&local_108[40] = v9;
        v10 = v5;
        v11 = 0.0f;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(a4 + (v10 << 3));
            local_ca = 0;
            if ((uint8_t)sub_1441c0c80(v13, *(uint64_u *)&local_108[16], a2, v1, a7, v6, &local_ca) == 0) goto continue_b24;
            sub_144f92060(v13, local_108);
            v14 = (void *)a6;
            v15 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if ((*(uint8_t *)&local_108[40] & 1) == 0) {
                v19 = as_f32((uint32_t)v12) > as_f32((uint32_t)v18);
                v20 = 0;
            } else {
                v20 = sub_1441c1010(v13, a7);
                if (as_f32((uint32_t)v20) > v11) goto L_b17;
                v21 = as_f32((uint32_t)v20) - v11;
                v22 = insert128(v20, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v19 = (uint32_t)(v_fcmp_ole32x4(insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), v21)), 0, 32), insert128(0x358637bd, as_u32(1e-6f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v20 ^ 0x80000000), as_f32((uint32_t)v20))), f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11))), 0, 32)) & v_fcmp_olt32x4(v18, v12));
            }
            v23 = *(ptr_u *)&local_108[48];
            if (v23 != NULL && (v19 & 1) == 0) goto L_b21;
        L_b17:
            v24 = sub_14075cca0(v13, local_ca, a7, a2);
            if ((uint32_t)v24 == 0) {
                *(uint16_u *)a8 = local_ca;
                v12 = v18;
                v11 = as_f32((uint32_t)v20);
                v23 = v13;
                goto L_b23;
            }
            v25 = (struct s_1433f45c0_0 *)a9;
            if (v25 != NULL) {
                sub_1433f4540(v25, v13, local_ca, (uint32_t)v24);
            }
            v23 = *(ptr_u *)&local_108[48];
        L_b21:
        L_b23:
            *(ptr_u *)&local_108[48] = v23;
        continue_b24:
            v10 = v10 + v4;
            v6 = a9;
        } while (v10 < v7);
        *(ptr_u *)&local_108[40] = a2;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        v26 = 0;
        v27 = (uint64_t)local_108;
    } else {
        *(ptr_u *)&local_108[40] = a2;
        v28 = (int64_t)v7 << 4;
        __chkstk();
        v29 = (uint64_t)local_108 - v28;
        *(uint64_u *)&local_108[24] = v29;
        v30 = (uint64_t)(((int64_t)v7 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v27 = v29 - v30;
        *(uint64_u *)&local_108[32] = v27;
        if (v5 >= (int32_t)__clobbered_r10) {
            v31 = 0;
            goto L_b30;
        }
        *(uint8_t *)&local_108[61] = v8;
        *(uint64_u *)&local_108[48] = 0;
        v32 = v5;
        v26 = 0;
        do {
            v33 = *(ptr_u *)(a4 + (v32 << 3));
            local_ca = 0;
            v34 = *(uint64_u *)&local_108[16];
            v35 = *(ptr_u *)&local_108[40];
            *(uint64_u *)(v27 - 24) = v6;
            *(ptr_u *)(v27 - 16) = &local_ca;
            *(uint64_u *)(v27 - 32) = a7;
            if ((uint8_t)sub_1441c0c80(v33, v34, v35, v1, __unset(stack_28), __unset(stack_30), __unset(stack_38)) == 0) goto continue_b5;
            v36 = v26;
            v37 = local_ca;
            v38 = *(uint64_u *)&local_108[24] + (v36 << 4);
            *(ptr_u *)v38 = v33;
            *(uint32_u *)(v38 + 8) = 0x30000;
            *(uint16_u *)(*(uint64_u *)&local_108[32] + (v36 << 1)) = v37;
            v39 = v26 + 1;
            if (v39 == a5) {
                v31 = a5;
                goto L_b30;
            }
            v26 = v39;
        continue_b5:
            v32 = v32 + v4;
            v6 = a9;
        } while (v32 < v7);
    }
    v40 = *(ptr_u *)&local_108[48];
    if (*(uint8_t *)&local_108[61] == 0) goto L_b32;
    v31 = v26;
L_b30:
    local_ca = 0;
    v41 = v27 - 32;
    sub_140bbff60(local_108);
    v42 = a9;
    v43 = a7;
    v44 = *(uint64_u *)&local_108[40];
    *(ptr_u *)v41 = local_108;
    *(uint64_u *)(v27 - 16) = v42;
    *(uint64_u *)(v27 - 24) = v43;
    v45 = *(ptr_u *)&local_108[24];
    v46 = *(ptr_u *)&local_108[32];
    *(uint64_u *)(v27 - 8) = v44;
    v40 = (struct s_14141dce0_0 *)sub_1441bb850(v45, v46, v31, &local_ca, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    if (v40 != NULL) {
        *(uint16_u *)a8 = local_ca;
    }
L_b32:
    if (v40 == NULL) {
        return 0;
    }
    v47 = a8;
    v48 = *(ptr_u *)&local_108[40];
    *(uint64_u *)(v27 - 16) = a7;
    v49 = *(uint64_u *)&local_108[16];
    *(uint64_u *)(v27 - 8) = v47;
    v50 = sub_14057e310(v40, v49, v48, a3, __unset(stack_28), __unset(stack_30));
    return v50;
}

int32_t sub_1441c0c80(struct s_1441c0c80_0 *a1, uint64_t a2, struct s_140bacd30_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1, v28;
    struct s_1433f45c0_0 *v2;
    uint64_t v3, v6, v9, v10, v15, v17, v20, v22, v26, v30, v35, v36, v37, v39, v40, v42;
    struct s_1441c0c80_32 *v4;
    uint32_t v5, v7, v12, v14, v16, v19, v29, v31, v41, v44;
    int32_t v8, v33;
    uint128_t v11, v21;
    struct s_1441c0c80_34 *v13;
    struct s_1441c0c80_36 *v18;
    struct s_1433f45c0_0 *v23;
    struct s_1419171a0_2 *v24;
    struct s_14120c280_3 *v25;
    struct s_1441c0c80_38 *v27;
    struct s_1441c0c80_39 *v32;
    void *v34, *v43;
    struct s_1433f45c0_0 *v38;
    uint8_t local_178[80];
    uint8_t local_128[64];
    uint8_t local_e8[128];

    v1 = a1->f0x4c_16;
    v2 = (struct s_1433f45c0_0 *)a6;
    v3 = sub_140bacd30(a1, a3, a5);
    if ((uint32_t)v3 == 0) {
        v4 = *(ptr_u *)&g_14ab83d78;
        v5 = v4->f0xc_32;
        v6 = v1 - v5;
        if (v1 < v5 || v5 + v4->f0x9c_32 <= v1) {
            v7 = 1;
        } else {
            v8 = *(uint32_u *)(*(uint64_u *)(v4->f0xa0_64 + (v6 << 3)) + 12);
            if (v8 <= 0) {
                return 0;
            }
            v7 = v8;
        }
        *(uint64_u *)&local_178[64] = a2;
        *(ptr_u *)&local_178[72] = a3;
        *(uint32_u *)&local_178[56] = a4;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)&g_14ab83d78;
            v14 = v13->f0xc_32;
            v15 = v1 - v14;
            if (v1 < v14 || v14 + v13->f0x9c_32 <= v1) {
                v16 = v1;
            } else {
                v16 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v13->f0xa0_64 + (v15 << 3)) + 16) + v9 + 12);
            }
            v17 = sub_140bad9c0(a1, v16, *(uint64_u *)&local_178[64], *(uint64_u *)&local_178[72], a5);
            if ((uint32_t)v17 == 0) {
                v18 = *(ptr_u *)&g_14ab83d78;
                v19 = v18->f0xc_32;
                v20 = v1 - v19;
                if (v1 < v19 || v19 + v18->f0x9c_32 <= v1) {
                    v21 = 0x3f800000;
                } else {
                    v21 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v18->f0xa0_64 + (v20 << 3)) + 16) + v9 + 16);
                }
                v22 = (int32_t)v12;
                *(uint16_u *)(local_178 + (v22 << 1) + 80) = v16;
                *(uint32_u *)(local_178 + (v22 << 2) + 144) = v21;
                v11 = insert128(v21, as_u32(as_f32((uint32_t)v21) + as_f32((uint32_t)v11)), 0, 32);
                v12 = v12 + 1;
            } else {
                v23 = (struct s_1433f45c0_0 *)a6;
                if (v23 != NULL) {
                    sub_1433f45c0(v23, a1, (uint32_t)v10, (uint32_t)v17);
                }
            }
            v10 = v10 + 1;
            v9 = v9 + 24;
        } while (v7 != v10);
        if ((int32_t)v12 < 1) {
            return 0;
        }
        v3 = sub_1441bbb10(a1, *(uint64_u *)&local_178[64], *(uint64_u *)&local_178[72], *(uint32_u *)&local_178[56], a5);
        if ((uint32_t)v3 == 0) {
            v24 = *(ptr_u *)&local_178[64];
            v25 = *(ptr_u *)&local_178[72];
            v26 = v12;
            do {
                v27 = *(ptr_u *)&g_14ab83d78;
                v28 = *(uint16_u *)(local_178 + (v26 << 1) + 78);
                v29 = v27->f0xc_32;
                v30 = v1 - v29;
                if (v1 < v29 || v29 + v27->f0x9c_32 <= v1) {
                    v31 = 0;
                } else {
                    v32 = *(ptr_u *)(v27->f0xa0_64 + (v30 << 3));
                    v33 = v32->f0xc_32;
                    if (v33 < 1) {
                        v31 = 0xffffffff;
                    } else {
                        v34 = (void *)(v32->f0x10_64 + 12);
                        v35 = 0;
                        while (*(uint16_u *)v34 != v28) {
                            v35 = v35 + 1;
                            if ((uint64_t)v33 == v35) {
                                v31 = 0xffffffff;
                                goto L_b36;
                            }
                            v34 = v34 + 24;
                        }
                        v31 = v35;
                    }
                }
            L_b36:
                v36 = a5;
                *(uint32_u *)&local_178[52] = v31;
                *(uint64_u *)&local_178[56] = v26;
                v26 = v26 - 1;
                v37 = sub_14120c280(a1, v28, v24, v25, v36);
                if ((uint32_t)v37 == 0) {
                    v37 = sub_1419171a0(a1, v28, v24, v25, v36);
                    v38 = (struct s_1433f45c0_0 *)a6;
                    if ((uint32_t)v37 == 0) {
                        if (v38 == NULL) continue;
                        sub_1433f45c0(v38, a1, *(uint32_u *)&local_178[52], 0);
                        continue;
                    }
                } else {
                    v38 = (struct s_1433f45c0_0 *)a6;
                }
                if (v38 != NULL) {
                    sub_1433f45c0(v38, a1, *(uint32_u *)&local_178[52], (uint32_t)v37);
                }
                v39 = (int32_t)v12;
                v40 = (uint64_t)local_178 + (v26 << 2) + 144;
                v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) - *(float_u *)v40), 0, 32);
                v41 = *(uint32_u *)(local_178 + (v39 << 2) + 140);
                *(uint16_u *)(local_178 + (v26 << 1) + 80) = *(uint16_u *)(local_178 + (v39 << 1) + 78);
                *(uint32_u *)v40 = v41;
                v12 = v12 - 1;
            } while (*(int64_u *)&local_178[56] > 1);
            v42 = sub_14075b7e0(local_128, local_e8, v12, v11);
            v43 = (void *)a7;
            v44 = (v26 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v42 != 0);
            if (v43 == NULL || (uint16_t)v42 == 0) {
                return v44;
            }
            *(uint16_u *)v43 = v42;
            return (v26 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_1433f45c0_0 *)a6;
        if (v2 == NULL) {
            return 0;
        }
        v44 = 0;
    } else {
        if (v2 == NULL) {
            return 0;
        }
        v44 = 0;
    }
    sub_1433f45c0(v2, a1, 0, (uint32_t)v3);
    return v44;
}

float sub_1441c1010(struct s_1433e6b40_0 *a1, struct s_1441c1010_1 *a2)
{
    uint64_t v1;
    float v2, v3;
    uint8_t v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2->f0x78_32 != 0x13a07a5b) {
        return 1.0f;
    }
    v1 = sub_1452dd820(a1);
    if (a2->f0x159_8 != 1) {
        return 1.0f;
    }
    if ((uint8_t)v1 == 0) {
        v2 = 0.0f;
        v3 = 1.0f;
    } else if (a2->f0x15a_8 != 1) {
        v2 = 1.0f;
        v3 = 1.0f;
    } else {
        local_90 = 0;
        v4 = (uint8_t)sub_1433e6b40(a1, &local_90);
        if (v4 == 0 || local_90 == 0) {
            v5 = 0;
        } else {
            sub_144f92060(a1, &local_58);
            v6 = v_fsub32x4(*(uint128_t *)a2, local_58);
            local_88 = *(uint128_t *)(local_90 + 112);
            sub_144dc3790(&local_88, &local_68);
            sub_144f92060(a1, &local_78);
            v7 = v_shuffle32x4(v6, 0, 0, 1, 6, 3);
            v8 = v_shuffle32x4(v_fsub32x4(local_68, local_78), 0, 0, 1, 6, 3);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v5 = (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
        if (v5 != 0) {
            v2 = 2.0f;
        } else {
            v2 = 1.0f;
        }
        if (v4 != 0) {
            v3 = 2.0f;
        } else {
            v2 = 1.0f;
            v3 = 2.0f;
        }
    }
    return v2 / v3;
}

uint64_t sub_1441c1200(uint64_t a1, struct s_14075cca0_3 *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v11, *v45, *v46;
    uint64_t v2, v6, v20, v23, v24, v25, v26, v29, v30, v32, v33, v35, v36, v37, v39, v42, v43, v44, v47,
        v48;
    int32_t v3, v22;
    uint8_t v4, v5, v16;
    float v7, v18;
    uint128_t v8, v12, v13, v14, v15, v17, v19;
    struct s_1441c1200_33 *v9;
    struct s_14075cca0_0 *v10;
    struct s_1433f45c0_0 *v21;
    uint32_t v27, v40;
    struct s_1441c1200_32 *v28;
    struct s_1441c0c80_0 *v31;
    struct s_140bacd30_1 *v34;
    uint16_t v38;
    struct s_14141dce0_0 *v41;
    uint8_t local_108[62];
    uint16_t local_ca;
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = (void *)a7;
    v2 = a3;
    v3 = a5;
    *(uint16_u *)a8 = 0;
    v4 = *(uint8_t *)(v1 + 181);
    if (v4 != 1) {
        if (v3 < 1) {
            return 0;
        }
        v5 = *(uint8_t *)(v1 + 346) | *(uint8_t *)(v1 + 345);
        *(uint8_t *)&local_108[61] = v4;
        *(uint64_u *)&local_108[48] = 0;
        *(uint8_t *)&local_108[40] = v5;
        v6 = 0;
        v7 = 0.0f;
        v8 = 0;
        do {
            v9 = *(ptr_u *)&g_14ab5d000;
            v10 = (struct s_14075cca0_0 *)sub_1453b77f0(v9->f0x0_32, v9->f0x8_64, *(uint64_u *)(a4 + (v6 << 3)));
            if (v10 == NULL) goto continue_b24;
            local_ca = 0;
            if ((uint8_t)sub_1441c0c80(v10, a1, a2, v2, a7, a9, &local_ca) == 0) goto continue_b24;
            sub_144f92060(v10, local_108);
            v11 = (void *)a6;
            v12 = v_fsub32x4(*(uint128_t *)local_108, *(uint128_u *)v11);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((*(uint8_t *)&local_108[40] & 1) == 0) {
                v16 = as_f32((uint32_t)v8) > as_f32((uint32_t)v15);
                v17 = 0;
            } else {
                v17 = sub_1441c1010(v10, a7);
                if (as_f32((uint32_t)v17) > v7) goto L_b18;
                v18 = as_f32((uint32_t)v17) - v7;
                v19 = insert128(v17, as_u32(v18), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v16 = (uint32_t)(v_fcmp_ole32x4(insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v18)), 0, 32), insert128(0x358637bd, as_u32(1e-6f * f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v17 ^ 0x80000000), as_f32((uint32_t)v17))), f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))), 0, 32)) & v_fcmp_olt32x4(v15, v8));
            }
            if (*(uint64_u *)&local_108[48] == 0 || (v16 & 1) != 0) {
            L_b18:
                v20 = sub_14075cca0(v10, local_ca, a7, a2);
                if ((uint32_t)v20 == 0) {
                    *(uint16_u *)a8 = local_ca;
                    v8 = v15;
                    v7 = as_f32((uint32_t)v17);
                    goto L_b23;
                }
                v21 = (struct s_1433f45c0_0 *)a9;
                if (v21 != NULL) {
                    sub_1433f4540(v21, v10, local_ca, (uint32_t)v20);
                }
            }
            v10 = *(ptr_u *)&local_108[48];
        L_b23:
            *(ptr_u *)&local_108[48] = v10;
        continue_b24:
            v6 = v6 + 1;
        } while ((uint32_t)v3 != v6);
        *(uint64_u *)&local_108[40] = a1;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        v22 = 0;
        v23 = (uint64_t)local_108;
    } else {
        v24 = (int64_t)v3 << 4;
        __chkstk();
        v25 = (uint64_t)local_108 - v24;
        *(uint64_u *)&local_108[24] = v25;
        v26 = (uint64_t)(((int64_t)v3 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v23 = v25 - v26;
        *(uint64_u *)&local_108[32] = v23;
        if (v3 < 1) {
            v27 = 0;
            goto L_b30;
        }
        v28 = *(ptr_u *)&g_14ab5d000;
        *(uint64_u *)&local_108[40] = a1;
        *(ptr_u *)&local_108[16] = a2;
        *(uint8_t *)&local_108[61] = v4;
        *(uint64_u *)&local_108[48] = 0;
        v29 = 0;
        v22 = 0;
        do {
            v30 = v23 - 32;
            v31 = (struct s_1441c0c80_0 *)sub_1453b77f0(v28->f0x0_32, v28->f0x8_64, *(uint64_u *)(a4 + (v29 << 3)));
            if (v31 == NULL) goto continue_b6;
            local_ca = 0;
            v32 = a9;
            v33 = *(uint64_u *)&local_108[40];
            v34 = *(ptr_u *)&local_108[16];
            *(ptr_u *)(v23 - 16) = &local_ca;
            v35 = a7;
            *(uint64_u *)(v23 - 24) = v32;
            *(uint64_u *)v30 = v35;
            v36 = sub_1441c0c80(v31, v33, v34, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v28 = *(ptr_u *)&g_14ab5d000;
            if ((uint8_t)v36 == 0) goto continue_b6;
            v37 = v22;
            v38 = local_ca;
            v39 = *(uint64_u *)&local_108[24] + (v37 << 4);
            *(ptr_u *)v39 = v31;
            *(uint32_u *)(v39 + 8) = 0x30000;
            *(uint16_u *)(*(uint64_u *)&local_108[32] + (v37 << 1)) = v38;
            v40 = v22 + 1;
            if (v40 == a5) {
                v27 = a5;
                a2 = *(ptr_u *)&local_108[16];
                a1 = *(uint64_u *)&local_108[40];
                goto L_b30;
            }
            v22 = v40;
        continue_b6:
            v29 = v29 + 1;
        } while ((uint32_t)v3 != v29);
        a2 = *(ptr_u *)&local_108[16];
    }
    a1 = *(uint64_u *)&local_108[40];
    v41 = *(ptr_u *)&local_108[48];
    if (*(uint8_t *)&local_108[61] == 0) goto L_b32;
    v27 = v22;
L_b30:
    local_ca = 0;
    v42 = v23 - 32;
    sub_140bbff60(local_108);
    v43 = a7;
    v44 = a9;
    v45 = *(ptr_u *)&local_108[32];
    *(ptr_u *)(v23 - 8) = a2;
    *(ptr_u *)v42 = local_108;
    *(uint64_u *)(v23 - 24) = v43;
    v46 = *(ptr_u *)&local_108[24];
    *(uint64_u *)(v23 - 16) = v44;
    v41 = (struct s_14141dce0_0 *)sub_1441bb850(v46, v45, v27, &local_ca, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    if (v41 != NULL) {
        *(uint16_u *)a8 = local_ca;
    }
L_b32:
    if (v41 == NULL) {
        return 0;
    }
    v47 = a8;
    *(uint64_u *)(v23 - 16) = a7;
    *(uint64_u *)(v23 - 8) = v47;
    v48 = sub_14057e310(v41, a1, a2, a3, __unset(stack_28), __unset(stack_30));
    return v48;
}
