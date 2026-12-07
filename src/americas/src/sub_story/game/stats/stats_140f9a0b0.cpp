#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a070.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0a0.h"
#include "americas/src/sub_story/game/scene/scene_14133b900.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/renderer/renderer_145017630.h"
#include "americas/src/sub_story/game/audio/audio_14512c0f0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f9a0b0(struct s_140f9a0b0_0 *a1, struct s_140f9a0b0_1 *a2, void *a3, uint128_t a4)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = a1->f0x10_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + v7 * 48);
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_140f9a198;
                if (__builtin_expect(!!(a1->f0x4_32 == v1 * 75 / 100), 0)) {
                    sub_143538bf0(a1, v1 << 1, a3, a4);
                    a4 = __clobbered_xmm3;
                    goto continue_b1;
                }
                a1->f0x4_32 = a1->f0x4_32 + 1;
                *(uint64_u *)v8 = v2;
                v5 = a1->f0x10_64;
                v10 = a1->f0x0_32;
                v11 = 1;
                v12 = (uint32_t)(((uint64_t)v8 - v5) >> 4) * 0xaaaaaaab;
                if (v10 == v12) {
                    v13 = v12;
                    v7 = v12;
                    goto break_b8;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 48) != 0) {
                        v13 = v10;
                        goto break_b8;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v10 == v14) {
                        v13 = v10;
                        v7 = v13;
                        goto break_b8;
                    }
                    v7 = v14;
                }
            continue_140f9a198:
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 48) >> 4) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 48);
                v9 = *(uint64_u *)v8;
            }
            if (__builtin_expect(!!(v1 == (uint32_t)v7), 0)) {
                v13 = v1;
                v11 = 0;
                v7 = v13;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 48) != 0) {
                    v13 = v1;
                    v11 = 0;
                    goto break_b8;
                }
                v15 = (uint32_t)v7 + 1;
                v7 = v15;
            } while (v1 != v15);
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        sub_143538bf0(a1, v1 << 1, a3, a4);
        a4 = __clobbered_xmm3;
    }
break_b8:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

float sub_140f9a230(struct s_140f9a230_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140f9a230_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v10;
    uint64_t v5, v13, v14;
    uint32_t v6;
    int64_t v7;
    void *v8, *v12;
    uint8_t v9, v11;
    uint8_t local_109;
    uint64_t local_108;
    uint32_t local_fc;
    uint32_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint8_t *)a5 = 0;
    v1 = (struct s_140f9a230_32 *)a1->f0x8_64;
    v2 = v1->f0xcd0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0.0f;
    }
    local_109 = a4;
    if (v2 < 1) {
        return 0.0f;
    }
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a2;
    v5 = 208;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((char *)((void *)v1)) + v5;
        v9 = *(uint16_u *)(((char *)(v8)) + 66);
        if ((v9 & 0x40) != 0) {
            v10 = *(uint128_t *)v8;
            v11 = local_109;
            v12 = (void *)a7;
            local_108 = (uint64_t)v8;
            *(uint128_t *)v12 = v10;
            if (v11 != 0) {
                local_98 = *(uint128_t *)a2;
                if ((uint8_t)sub_14133b900(((struct s_14133b900_0 *)(local_108)), &local_98) != 0) {
                    *(uint8_t *)a6 = 1;
                    goto continue_b6;
                }
            }
            local_fc = 0;
            local_b8 = v3;
            local_a8 = v4;
            v13 = sub_14512c0f0(((struct s_14512c0f0_0 *)(local_108)), &local_a8, &local_b8, &local_fc, ((uint64_t)(&local_f8)));
            local_fc = 0;
            if ((uint8_t)v13 != 0) {
                v14 = (uint64_t)&local_f8;
            } else {
                local_c8 = *(uint128_t *)a3;
                if ((uint8_t)sub_14133b900(((struct s_14133b900_0 *)(local_108)), &local_c8) == 0) goto continue_b6;
                v14 = a2;
            }
            *(uint8_t *)a5 = 1;
            *(uint128_t *)a8 = *(uint128_t *)v14;
        } else {
            if ((v9 & 0xf) != 0) goto continue_b6;
            local_f8 = 0;
            local_e8 = v3;
            local_d8 = v4;
            if ((uint8_t)sub_14512c0f0(((struct s_14512c0f0_0 *)(v8)), &local_d8, &local_e8, &local_f8, 0) != 0) {
                v6 = as_u32(f32_max_x86(as_f32(local_f8), 0.0f) + as_f32(v6));
            }
        }
    continue_b6:
        v1 = (struct s_140f9a230_32 *)a1->f0x8_64;
        v7 = v7 + 1;
        v5 = v5 + 96;
    } while (v7 < (int32_t)v1->f0xcd0_32);
    return as_f32(v6);
}

uint64_t sub_140f9a440(struct s_140f9a440_0 *a1, struct s_140f9a440_1 *a2, struct s_140f9a440_2 *a3)
{
    uint32_t v1, v5, v6, v10, v15, v23, v24;
    void *v2, *v11, *v13;
    struct s_140f9a440_32 *v3;
    uint64_t v4, v7, v8, v20, v21, v29;
    struct s_140f9a440_33 *v9;
    struct s_140f9a440_34 *v12;
    struct s_140f9a440_35 *v14;
    uint32_t v16;
    uint128_t v17, v18, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44;
    struct s_140f9b760_0 *v19;
    bool v22;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = (struct s_140f9a440_32 *)((uint64_t)v1 & 0xffff);
    if ((uint64_t)v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)(uint64_t)v3 > 4799) {
        v4 = 0;
    } else {
        v3 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 32)));
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
        } else {
            v5 = v1 >> 16;
            if (v5 >= v3->f0x8_16) {
                v4 = 0;
            } else {
                v4 = (v5 << 6) + v3->f0x0_64;
            }
        }
    }
    v6 = a3->f0x4_32;
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    v8 = (uint64_t)v6 & 0xffff;
    if (v8 == 0xffff || (uint32_t)v8 > 4799) {
        return v7;
    }
    v9 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v8 << 3) + 32)));
    if (v9 == NULL) {
        return v7;
    }
    v10 = v6 >> 16;
    if (v10 >= v9->f0x8_16 || v4 == 0) {
        return v7;
    }
    v11 = (void *)v9->f0x0_64;
    if (v11 == NULL) {
        return v7;
    }
    v12 = (struct s_140f9a440_34 *)a2->f0x10_64;
    v13 = ((char *)(v11)) + (v10 << 6);
    v14 = (struct s_140f9a440_35 *)a1->f0x8_64;
    v15 = v14->f0x50_32;
    if (__builtin_expect(!!((uint64_t)v12 != a1->f0x18_64 || (v15 & 4) == 0), 0)) {
        if (((uint8_t)v15 & 8) == 0 || (int8_t)a3->f0xc_8 < 0) {
            if (((uint8_t)v15 & 0x10) == 0 || (a3->f0xd_8 & 1) != 0) {
                v16 = v14->f0x4be0_32;
                if (v16 != 0 && v16 >= 1) {
                    v17 = *(uint128_t *)(v4 + 32);
                    v18 = *(uint128_t *)(((char *)(v13)) + 32);
                    v19 = ((struct s_140f9b760_0 *)(((char *)((void *)v14)) + 3296));
                    v20 = (uint64_t)(uint32_t)v16 - 1;
                    for (;;) {
                        local_58 = v18;
                        local_68 = v17;
                        v7 = sub_140f9b760(v19, ((struct s_14005d3e0_0 *)(&local_68)), ((struct s_14005d3e0_0 *)(&local_58)));
                        v21 = v20 - 1;
                        v22 = v20 == 0;
                        if ((uint8_t)v7 != 0) {
                            return v7;
                        }
                        v19 = ((struct s_140f9b760_0 *)(((char *)((void *)v19)) + 336));
                        if (v22) {
                            return v7;
                        }
                        v20 = v21;
                    }
                }
                v7 = 0;
            }
        }
    } else {
        v23 = v12->f0x0_32;
        v24 = v12->f0x4_32;
        v25 = *(uint128_t *)(v4 + 32);
        v26 = *(uint128_t *)(((char *)(v13)) + 32);
        v27 = v_fsub32x4(v26, v25);
        v28 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v23 & 0xffff) << 3) + 32) + (v23 >> 16 << 6) + 32);
        v29 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v24 & 0xffff) << 3) + 32);
        v30 = *(uint128_t *)(v29 + (v24 >> 16 << 6) + 32);
        v31 = v_fsub32x4(v30, v25);
        v32 = v_fsub32x4(v30, v26);
        v33 = v_fsub32x4(v28, v25);
        v34 = v_fsub32x4(v28, v26);
        v35 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v43 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v14)) + 16)), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v7 = (v29 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return v7;
}

int32_t sub_140f9a6b0(void *a1, struct s_140f9a6b0_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    bool v2;
    int32_t v3, v5, v7, v12, v14, v17, v18, v21, v26, v28;
    uint64_t v4, v11, v19, v25;
    struct s_140f9a6b0_32 *v6;
    void *v8, *v9, *v15, *v16, *v22, *v23, *v29, *v30;
    uint16_t v10, v24;
    struct s_140f9a6b0_33 *v13;
    struct s_140f9a6b0_34 *v20;
    struct s_140f9a6b0_35 *v27;

    v1 = a5;
    v2 = a4 != 0;
    if (__builtin_expect(!!(((v2 && (a2->f0xf_8 & 2) == 0) || (a2->f0x10_8 & 1) == 0) && (v1 == 0 || (a2->f0x10_8 & 4) == 0)), 1)) {
        v3 = a2->f0x0_32;
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 == 0xffff || (uint32_t)v4 > 4799) {
            v5 = 0;
        } else {
            v6 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a1)) + (v4 << 3) + 32)));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v3 >> 16;
                if (v7 >= v6->f0x8_16) {
                    v5 = 0;
                } else {
                    v8 = (void *)v6->f0x0_64;
                    if (v8 == NULL) {
                        v5 = 0;
                    } else {
                        v9 = ((char *)(v8)) + (v7 << 6);
                        v10 = *(uint16_u *)(((char *)(v9)) + 16);
                        if (v10 == 0) {
                            v5 = 0;
                        } else {
                            v11 = 0;
                            v5 = 0;
                            do {
                                v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v9)) + 8) + (v11 << 2));
                                if ((uint16_t)v12 > 4799) goto continue_b16;
                                v13 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v12 << 3) + 32)));
                                if (v13 == NULL) goto continue_b16;
                                v14 = v12 >> 16;
                                if (v14 >= v13->f0x18_16) goto continue_b16;
                                v15 = (void *)v13->f0x10_64;
                                if (v15 == NULL) goto continue_b16;
                                v16 = ((char *)(v15)) + (uint64_t)v14 * 24;
                                if (v16 != a2) {
                                    v17 = v5 + 1;
                                    *(ptr_u *)(((char *)(a3)) + ((int64_t)(int32_t)v5 << 3)) = v16;
                                    if ((int32_t)v5 > 30) {
                                        return v17;
                                    }
                                    v5 = v17;
                                }
                            continue_b16:
                                v11 = v11 + 1;
                            } while (v10 != v11);
                        }
                    }
                }
            }
        }
    } else {
        v5 = 0;
    }
    if ((!v2 || (a2->f0xf_8 & 2) != 0) && (a2->f0x10_8 & 2) != 0) {
        return v5;
    }
    if (v1 != 0 && (a2->f0x10_8 & 8) != 0) {
        return v5;
    }
    v18 = a2->f0x4_32;
    v19 = (uint64_t)v18 & 0xffff;
    if (v19 == 0xffff || (uint32_t)v19 > 4799) {
        return v5;
    }
    v20 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(a1)) + (v19 << 3) + 32)));
    if (v20 == NULL) {
        return v5;
    }
    v21 = v18 >> 16;
    if (v21 >= v20->f0x8_16) {
        return v5;
    }
    v22 = (void *)v20->f0x0_64;
    if (v22 == NULL) {
        return v5;
    }
    v23 = ((char *)(v22)) + (v21 << 6);
    v24 = *(uint16_u *)(((char *)(v23)) + 16);
    if (v24 == 0) {
        return v5;
    }
    v25 = 0;
    for (;;) {
        v26 = *(uint32_u *)(*(uint64_u *)(((char *)(v23)) + 8) + (v25 << 2));
        if ((uint16_t)v26 > 4799) goto continue_b33;
        v27 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v26 << 3) + 32)));
        if (v27 == NULL) goto continue_b33;
        v28 = v26 >> 16;
        if (v28 >= v27->f0x18_16) goto continue_b33;
        v29 = (void *)v27->f0x10_64;
        if (v29 == NULL) goto continue_b33;
        v30 = ((char *)(v29)) + (uint64_t)v28 * 24;
        if (v30 != a2) {
            v17 = v5 + 1;
            *(ptr_u *)(((char *)(a3)) + ((int64_t)(int32_t)v5 << 3)) = v30;
            if ((int32_t)v5 > 30) {
                return v17;
            }
            v5 = v17;
        }
    continue_b33:
        v25 = v25 + 1;
        if (v24 == v25) {
            return v5;
        }
    }
}

uint128_t class_14641c9f0::vf1(struct s_140003730_35 *a2)
{
    a2->f0x18_32 = (uint32_t)sub_144f7b090(this->f0x30_32, this->f0x34_32);
    return 0;
}

float class_14641c9f0::vf2(struct s_140f9a8d0_1 *a2, struct s_140f9a8d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct class_14641c9f0 *self = this;
    struct s_140f9a8d0_41 *v1;
    uint8_t v2, v47, v67, v71, v72, v90;
    struct s_140f9a8d0_33 *v3;
    struct s_140f9a8d0_34 *v4;
    float v5, v48, v50, v53, v55, v58, v59, v60, v62, v65, v68, v70, v73, v74, v75, v76, v78, v81, v82,
        v87, v88, v89;
    int32_t v6, v11, v12, v16, v17, v21, v22, v26, v57, v69, v80, v83;
    struct s_140f9a8d0_36 *v7, *v25;
    uint64_t v8, v9, v13, v14, v18, v19, v23, v24, v34;
    struct s_140f9a8d0_37 *v10;
    struct s_140f9a8d0_38 *v15;
    struct s_140f9a8d0_39 *v20;
    void *v27, *v28;
    uint128_t v29, v30, v32, v33, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v51, v52,
        v54, v61, v63, v64, v66, v84, v85, v86;
    bool v31, v35, v77;
    struct s_140f9a8d0_35 *v56, *v79;
    v256_t v91;

    v1 = (struct s_140f9a8d0_41 *)a6;
    v2 = a7;
    v3 = (struct s_140f9a8d0_33 *)a2->f0x10_64;
    v4 = (struct s_140f9a8d0_34 *)a3->f0x10_64;
    v5 = as_f32((uint32_t)sub_140f9b060(((struct s_140f9a8d0_35 *)(self->f0x8_64)), v3, v4, self->f0x89_8));
    if (v5 >= 3.4028235e38f) {
        return 3.4028235e38f;
    }
    v6 = v3->f0x0_32;
    v7 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14ab7f678));
    v8 = (uint64_t)v6 & 0xffff;
    if (v8 == 0xffff) {
        v9 = 0;
    } else if ((uint32_t)v8 > 4799) {
        v9 = 0;
    } else {
        v10 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v7)) + (v8 << 3) + 32)));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v6 >> 16;
            if (v11 >= v10->f0x8_16) {
                v9 = 0;
            } else {
                v9 = (v11 << 6) + v10->f0x0_64;
            }
        }
    }
    v12 = v3->f0x4_32;
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff) {
        v14 = 0;
    } else if ((uint32_t)v13 > 4799) {
        v14 = 0;
    } else {
        v15 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v7)) + (v13 << 3) + 32)));
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = v12 >> 16;
            if (v16 >= v15->f0x8_16) {
                v14 = 0;
            } else {
                v14 = (v16 << 6) + v15->f0x0_64;
            }
        }
    }
    v17 = v4->f0x0_32;
    v18 = (uint64_t)v17 & 0xffff;
    if (v18 == 0xffff) {
        v19 = 0;
    } else if ((uint32_t)v18 > 4799) {
        v19 = 0;
    } else {
        v20 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v7)) + (v18 << 3) + 32)));
        if (v20 == NULL) {
            v19 = 0;
        } else {
            v21 = v17 >> 16;
            if (v21 >= v20->f0x8_16) {
                v19 = 0;
            } else {
                v19 = (v21 << 6) + v20->f0x0_64;
            }
        }
    }
    v22 = v4->f0x4_32;
    v23 = (uint64_t)v22 & 0xffff;
    if (v23 == 0xffff) {
        v24 = 0;
    } else if ((uint32_t)v23 > 4799) {
        v24 = 0;
    } else {
        v25 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)((void *)v7)) + (v23 << 3) + 32)));
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = v22 >> 16;
            if (v26 >= v25->f0x8_16) {
                v24 = 0;
            } else {
                v24 = (v26 << 6) + v25->f0x0_64;
            }
        }
    }
    v27 = (void *)(v9 + 32);
    v28 = (void *)(v14 + 32);
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)v27, *(uint128_u *)v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v29 = *(uint128_t *)v27;
    v30 = *(uint128_t *)v28;
    v31 = ((v9 == v24) | (v9 == v19)) != 0;
    if (v31) {
        v32 = v30;
        v30 = v29;
        v29 = v32;
    }
    v33 = v_fsub32x4(v29, v30);
    v34 = v31 ? v9 : v14;
    a2->f0x18_32 = (uint32_t)sub_144f7b090(v33, v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v35 = v19 == v34;
    v36 = v_fsub32x4(*(uint128_t *)((v35 ? v19 : v24) + 32), *(uint128_u *)((v35 ? v24 : v19) + 32));
    v37 = sub_144f7b090(v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3));
    v38 = a3->f0x18_32;
    v39 = v_fsub32x4(v_shuffle32x4(*(uint128_u *)&a2->f0x18_32, v37, 0, 4, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0));
    v40 = v_select32x4(v_fcmp_ole32x4(0, v39), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v41 = v_fadd32x4(v40, v39);
    v42 = fmodf(v41, 6.2831855f);
    v43 = v_fsub32x4(v_shuffle32x4(v42, as_u128(fmodf(v_shuffle32x4(v41, v41, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v40);
    v44 = v_select32x4(v_fcmp_ole32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v43);
    v45 = v_fcmp_olt32x4(v44, 0);
    v46 = v_shuffle32x4(v44, v44, 1, 1, 3, 3);
    v47 = movemask64x2(v_shuffle32x4(v45, v45, 0, 0, 5, 5));
    if ((v47 & 2) != 0) {
        v46 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (__builtin_expect(!!((v47 & 1) != 0), 0)) {
        v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (__builtin_expect(!!(self->f0x86_8 != 1), 1)) {
        v48 = 0.0f;
    } else {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v49 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
            v50 = f32_max_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v44));
            v51 = insert128(v49, as_u32(v50), 0, 32);
            if (!(v50 > 0.0f)) {
                v48 = 0.0f;
            } else {
                v48 = as_f32((uint32_t)sub_14541e760(v51, 0.0f, 2.79253f, 0.0f, self->f0x8c_32, 0));
                if (v50 >= 2.79253f) {
                    a2->f0x20_8 = 1;
                }
            }
        } else {
            v48 = 0.0f;
        }
        v52 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = f32_max_x86(as_f32((uint32_t)v52), as_f32((uint32_t)v46));
        v54 = insert128(v52, as_u32(v53), 0, 32);
        if (v53 > 0.0f) {
            v48 = as_f32((uint32_t)sub_14541e760(v54, 0.0f, 2.79253f, 0.0f, self->f0x8c_32, 0)) + v48;
        }
    }
    if (__builtin_expect(!!(self->f0x87_8 == 1), 0)) {
        v55 = self->f0x98_f32;
        if (as_f32((uint32_t)v44) >= v55) {
            v48 = as_f32((uint32_t)sub_14541e760(v44, v55, 2.79253f, self->f0x90_32, self->f0x94_32, 0)) + v48;
        }
    }
    v56 = (struct s_140f9a8d0_35 *)self->f0x8_64;
    v57 = v56->f0x50_32;
    if (self->f0x88_8 != 1 || (v57 & 0x100) == 0) {
        v58 = 0.0f;
    } else {
        v59 = v56->f0x48_f32 - a2->f0x18_f32;
        v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v59), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v61 = fmodf(v60 + v59, 6.2831855f);
        v62 = as_f32((uint32_t)v61) - v60;
        v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v61, as_u32(v62), 0, 32));
        v64 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = f32_max_x86(as_f32((uint32_t)v64), as_f32((uint32_t)v63));
        v66 = insert128(v64, as_u32(v65), 0, 32);
        if (!(v65 > 0.0f)) {
            v58 = 0.0f;
        } else {
            v58 = as_f32((uint32_t)sub_14541e760(v66, 0.0f, 3.1415927f, 0.0f, 0x41c80000, 0));
        }
    }
    v67 = v3->f0xc_32;
    if (((uint8_t)v57 & 1) != 0) {
        v68 = 13.5f;
    } else {
        v68 = 0.0f;
    }
    if ((v67 & 4) != 0) {
        v69 = as_u32(v68);
    } else {
        v69 = 0;
    }
    if ((v67 & 0x28) != 0) {
        v68 = as_f32(v69);
    }
    if ((v67 & 2) == 0) {
        v70 = 0.0f;
    } else {
        v70 = 20.0f;
    }
    v71 = v3->f0x14_8;
    v72 = *(uint8_t *)(a3->f0x10_64 + 20);
    if (*(int32_u *)&g_148766c20 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148766c20);
        if (*(uint32_u *)&g_148766c20 == -1) {
            *(uint32_u *)&g_148766c1c = 0x41700000;
            sub_1455db934(&g_148766c20);
        }
    }
    if (v1 == NULL) {
        v73 = 0.0f;
    } else {
        v74 = (float)(int32_t)(uint32_t)v72;
        v75 = (float)(int32_t)(uint32_t)v71;
        if (!(v74 > v75)) {
            v73 = 0.0f;
        } else {
            v76 = (v74 - v75) / *(float_u *)&g_148766c1c;
            v73 = as_f32((uint32_t)-(int32_t)((float)(int32_t)(uint32_t)v1->f0xf8_16 * 3.051851e-5f < f32_max_x86(0.4f, v76)) & as_u32(v76 * 58.0f));
        }
    }
    v77 = v72 == 0;
    if (v71 == 0) {
        v78 = *(float_u *)(g_146171980 + ((uint64_t)v77 << 2));
    } else {
        v78 = 0.0f;
    }
    v79 = (struct s_140f9a8d0_35 *)self->f0x8_64;
    v80 = *(uint32_u *)(a2->f0x10_64 + 12);
    if (((uint8_t)v80 & 4) == 0) {
        v81 = 0.0f;
    } else {
        v81 = self->f0x9c_f32;
    }
    if ((v79->f0x50_32 & 0x20000) != 0) {
        v81 = 0.0f;
    }
    v82 = v68 + (v48 + v5 + (v58 + v70)) + v73 + v81 + v78;
    if ((v80 >> 25) & 1) {
        v83 = as_u32(v82 * 0.5f);
    } else {
        v83 = as_u32(v82);
    }
    v84 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
    v88 = as_f32(rsqrtss(as_u32(v87)));
    v89 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v87) & as_u32(f32_fma(f32_fma(v88 * v88 * v87, -0.5f, 0.5f), v88, v88) * v87)) + a3->f0x1c_f32;
    a2->f0x1c_f32 = v89;
    if (__builtin_expect(!!(self->f0x60_64 == 0 || self->f0x84_8 != 0), 0)) {
        v90 = 0;
    } else {
        v90 = a2->f0x20_8;
    }
    if ((v89 > self->f0x80_f32 && (v90 == 0 || self->f0x8a_8 != 1)) || (a2->f0x20_8 == 0 && self->f0x84_8 == 1)) {
        self->f0x80_f32 = v89;
        v91 = *(v256_u *)a2;
        *(v256_u *)&self->f0x60_64 = *(v256_u *)&a2->f0x10_64;
        *(v256_u *)(((char *)((void *)self)) + 80) = v91;
        self->f0x84_8 = a2->f0x20_8;
    }
    return as_f32(v83);
}

float sub_140f9b060(struct s_140f9b060_0 *a1, struct s_140f9b060_1 *a2, struct s_140f9b060_2 *a3, uint8_t a4)
{
    uint32_t v1, v5, v8, v11, v14, v15, v16, v17, v18;
    uint64_t v2, v6, v9, v12;
    void *v3;
    struct s_140f9b060_32 *v4;
    struct s_140f9b060_33 *v7;
    struct s_140f9b060_34 *v10;
    struct s_140f9b060_35 *v13;

    v1 = a2->f0x0_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (__builtin_expect(!!(v2 == 0xffff), 1)) {
        return 3.4028235e38f;
    }
    if ((uint32_t)v2 > 4799) {
        return 3.4028235e38f;
    }
    v3 = *(ptr_u *)&g_14ab7f678;
    v4 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3) + 32)));
    if (v4 == NULL) {
        return 3.4028235e38f;
    }
    if (v1 >> 16 >= v4->f0x8_16 || v4->f0x0_64 == 0) {
        return 3.4028235e38f;
    }
    v5 = a2->f0x4_32;
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 == 0xffff || (uint32_t)v6 > 4799) {
        return 3.4028235e38f;
    }
    v7 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 32)));
    if (v7 == NULL || v5 >> 16 >= v7->f0x8_16 || v7->f0x0_64 == 0) {
        return 3.4028235e38f;
    }
    v8 = a3->f0x0_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff || (uint32_t)v9 > 4799) {
        return 3.4028235e38f;
    }
    v10 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v3)) + (v9 << 3) + 32)));
    if (v10 == NULL || v8 >> 16 >= v10->f0x8_16 || v10->f0x0_64 == 0) {
        return 3.4028235e38f;
    }
    v11 = a3->f0x4_32;
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        return 3.4028235e38f;
    }
    v13 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3) + 32)));
    if (v13 == NULL || v11 >> 16 >= v13->f0x8_16 || v13->f0x0_64 == 0) {
        return 3.4028235e38f;
    }
    v14 = a2->f0xc_32;
    if ((a1->f0x9c_32 & v14) != 0) {
        return 3.4028235e38f;
    }
    v15 = a1->f0x98_32;
    if (__builtin_expect(!!(((v15 != 0) & ((v15 & v14) == 0)) != 0), 1)) {
        return 3.4028235e38f;
    }
    v16 = v14 & 0x1000004;
    if (v16 == 0x1000000) {
        return 3.4028235e38f;
    }
    v17 = a1->f0x50_32;
    if ((v17 >> 10) & 1) {
        if (!((v14 >> 18) & 1) && (((v14 & 0x200020) == 0) | !((v17 >> 13) & 1)) != 0) {
            return 3.4028235e38f;
        }
    } else if ((v14 & 0x240000) != 0) {
        return 3000.0f;
    }
    if (((v17 >> 9) & 1 || *(uint8_t *)&g_14a9e88c8 == 1) && v16 != 0) {
        return 3.4028235e38f;
    }
    if ((((uint8_t)v14 & 2) != 0 && (a3->f0xc_8 & 2) == 0) || (v14 >> 11) & 1) {
        return 3.4028235e38f;
    }
    if (a4 != 0) {
        v18 = 0x44fa0000;
    } else {
        v18 = 0x7f7fffff;
    }
    if ((!((v14 >> 13) & 1) & (uint8_t)((v17 & 0x20) >> 5)) != 0 || ((v14 >> 14) & ((v17 & 0x40) >> 6)) != 0) {
        return as_f32(v18);
    }
    if ((((int16_t)v14 < 0) & ((int8_t)v17 < 0)) != 0) {
        return as_f32(v18);
    }
    if (__builtin_expect(!!(!((v17 >> 14) & 1) || !((v14 >> 16) & 1)), 0)) {
        if (__builtin_expect(!!(!((v17 >> 11) & 1) || !((v14 >> 19) & 1)), 0)) {
            if (__builtin_expect(!!(!((v17 >> 12) & 1) || !((v14 >> 20) & 1)), 0)) {
                if (((uint8_t)(v14 >> 22) & ((int16_t)v17 < 0)) != 0) {
                    v18 = 0x43fa0000;
                } else if ((v17 >> 21) & 1 && (v14 >> 26) & 1) {
                    v18 = 0x44fa0000;
                } else {
                    if ((v17 >> 17) & 1) {
                        v18 = 0x41c80000;
                    } else {
                        v18 = 0;
                    }
                    if (v16 == 0) {
                        v18 = 0;
                    }
                }
            }
        }
    }
    return as_f32(v18);
}

float class_14641c9b0::vf2(struct s_140f9b370_1 *a2, struct s_140f9b370_2 *a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    struct s_140f9b370_32 *v2, *v9;
    struct s_140f9b370_33 *v3;
    uint128_t v4, v5, v10, v11, v12, v15, v16, v18, v23, v24, v25, v26, v27, v28, v29, v30, v35, v37,
        v38;
    uint32_t v6, v7, v20, v22, v36, v49;
    void *v8, *v21;
    float v13, v14, v19, v31, v32, v33, v34, v39, v40, v41, v42, v43, v46, v47, v48;
    struct s_140f9b370_34 *v17;
    bool v44, v45;

    v1 = a7;
    v2 = (struct s_140f9b370_32 *)this->f0x8_64;
    v3 = (struct s_140f9b370_33 *)a2->f0x10_64;
    v4 = sub_140f9b060(((struct s_140f9a8d0_35 *)(v2)), v3, ((struct s_140f9a8d0_34 *)(a3->f0x10_64)), this->f0x38_8);
    if (as_f32((uint32_t)v4) >= 3.4028235e38f) {
        return 3.4028235e38f;
    }
    if ((uint64_t)v3 == this->f0x30_64) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v2)) + 32);
        v5 = *(uint128_t *)a2;
    } else {
        v6 = v3->f0x0_32;
        v8 = *(ptr_u *)&g_14ab7f678;
        v7 = v3->f0x4_32;
        v5 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v8)) + ((uint64_t)(v6 & 0xffff) << 3) + 32) + (v6 >> 16 << 6) + 32), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v8)) + ((uint64_t)(v7 & 0xffff) << 3) + 32) + (v7 >> 16 << 6) + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)a2 = v5;
    }
    v9 = (struct s_140f9b370_32 *)this->f0x8_64;
    v10 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)v9)) + 32));
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v16 = *(uint128_t *)(((char *)((void *)v9)) + 16);
        v17 = (struct s_140f9b370_34 *)a3->f0x10_64;
        v18 = v_fmul32x4(v16, v16);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.01f)) {
            v19 = 0.0f;
        } else {
            v20 = v3->f0x0_32;
            if (v20 == v17->f0x0_32) {
                v22 = v3->f0x4_32;
                v21 = *(ptr_u *)&g_14ab7f678;
            } else {
                v21 = *(ptr_u *)&g_14ab7f678;
                if (v20 != v17->f0x4_32) {
                    v22 = v20;
                } else {
                    v22 = v3->f0x4_32;
                }
            }
            v23 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v22 << 3) + 32) + (v22 >> 16 << 6) + 32), *(uint128_u *)v9);
            v24 = v_fmul32x4(v23, v23);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.01f)) {
                v19 = 0.0f;
            } else {
                v25 = v_shuffle32x4(v24, 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23), v16), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                if (!(0.174f > v31)) {
                    v19 = 0.0f;
                } else {
                    v32 = v31 + 1.0f;
                    if (v32 != 0.0f) {
                        v33 = v32 * 0.85178876f;
                        v34 = as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33)));
                    } else {
                        v34 = 0.0f;
                    }
                    v19 = (1.0f - v34) * as_f32((uint32_t)sub_14541e760(v15, 0.0f, 30.0f, 0.0f, 0x44fa0000, 0));
                }
            }
        }
    } else {
        v17 = (struct s_140f9b370_34 *)a3->f0x10_64;
        v19 = 0.0f;
    }
    v35 = v_fsub32x4(v5, *(uint128_u *)a3);
    v36 = v3->f0xc_32;
    v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = as_f32(rsqrtss(as_u32(v39)));
    v41 = f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40);
    if ((v9->f0x50_8 & 1) != 0) {
        v42 = 13.5f;
    } else {
        v42 = 0.0f;
    }
    v43 = v41 * v39;
    v44 = 1.1754944e-38f <= v39;
    if ((v36 & 0x100003c) != 0) {
        v42 = 0.0f;
    }
    v45 = v17->f0x14_8 == 0;
    if (v3->f0x14_8 != 0) {
        v46 = 0.0f;
    } else {
        v46 = *(float_u *)(g_146171990 + ((uint64_t)v45 << 2));
    }
    v47 = as_f32(as_u32(v43) & (uint32_t)-(int32_t)v44);
    v48 = as_f32((uint32_t)v4) + a4 + v19 + as_f32((uint32_t)v15) + (v47 + v42) + v46;
    if ((v36 >> 25) & 1) {
        v49 = as_u32(v48 * 0.5f);
    } else {
        v49 = as_u32(v48);
    }
    a2->f0x1c_f32 = v47 + a3->f0x1c_f32;
    return as_f32(v49);
}

int8_t class_14641ca30::vf3(struct s_140f9b730_1 *a2)
{
    struct s_140f9b730_32 *v1;

    if (__builtin_expect(!!(a2->f0x1c_f32 > this->f0x50_f32), 0)) {
        v1 = (struct s_140f9b730_32 *)a2->f0x10_64;
        if (v1 == NULL || (v1->f0xc_32 & 0x1000004) == 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_140f9b760(struct s_140f9b760_0 *a1, struct s_140f9b760_1 *a2, struct s_140f9b760_2 *a3)
{
    float v1, v4, v5, v6, v17, v23, v26, v28, v29, v30, v31, v32, v33;
    int32_t v2;
    uint32_t v3, v60, v70;
    uint64_t v7, v62;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v25, v27, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v63, v64, v65, v66, v67, v68, v69;
    uint8_t v61, v71;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x124_f32;
    v2 = a1->f0x120_32;
    v3 = !(v1 > 0.0f) ? (uint32_t)(v2 > 0) << 1 : 1;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (__builtin_expect(!!(v3 != 1), 0)) {
            v4 = a2->f0x8_f32;
            v5 = a1->f0x8_f32;
            if (!(v5 > v4) || !(v5 > a3->f0x8_f32)) {
                v6 = v5 + a1->f0x18_f32;
                if (v4 > v6) {
                    if (a3->f0x8_f32 > v6) {
                        v7 = 0;
                        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                    }
                }
                local_9c = 0;
                local_a0 = 0x3f800000;
                v8 = a2->f0x0_64;
                v9 = a3->f0x0_64;
                local_88 = v_shuffle32x4(v8, v8, 0, 1, 4, 4);
                local_98 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
                v7 = sub_1453108e0(&local_9c, &local_a0, &local_88, &local_98, ((uint64_t)(((char *)((void *)a1)) + 32)), v2);
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        } else {
            v10 = *(uint128_t *)a2;
            v11 = *(uint128_t *)a3;
            v12 = v_fsub32x4(v11, v10);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(as_f32((uint32_t)v15) > 1e-6f)), 0)) {
                v7 = 0;
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v16 = rsqrtps(v15);
            v17 = v1 * v1;
            v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16);
            v19 = v_fmul32x4(v18, v12);
            v20 = *(uint128_t *)a1;
            v21 = v_shuffle32x4(v_fmul32x4(v19, v_fsub32x4(v20, v10)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (!(0.0f > v23)) {
                if (__builtin_expect(!!(v23 >= 1.0f / as_f32((uint32_t)v18)), 0)) {
                    v10 = v11;
                } else {
                    v10 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v10);
                }
            }
            v24 = v_fsub32x4(v10, v20);
            v25 = v_fmul32x4(v24, v24);
            if (__builtin_expect(!!(v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))), 0)) {
                v26 = a1->f0x8_f32;
                v27 = v_shuffle64x2(v10, v10, 1, 2);
                v28 = a1->f0x128_f32 * 0.5f;
                v7 = (uint32_t)(v_fcmp_uge32x4(v27, (uint128_t)as_u32(v26 - v28)) & v_fcmp_uge32x4((uint128_t)as_u32(v26 + v28), v27));
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        }
    } else {
        v31 = a1->f0x18_f32 * 0.5f;
        v29 = a1->f0x8_f32;
        v30 = a2->f0x8_f32;
        v32 = v29 - v31;
        if (v32 > v30 && v32 > a3->f0x8_f32) {
            v7 = 0;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
        v33 = v31 + v29;
        if (!(v30 > v33) || !(a3->f0x8_f32 > v33)) {
            v34 = *(uint128_t *)a1;
            v35 = a1->f0x12c_32;
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = *(uint128_t *)a3;
            v38 = v_fsub32x4(*(uint128_t *)a2, v34);
            v39 = (uint128_t)as_u32(as_f32((uint32_t)v36) * -0.63661975f);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v42 = v_ftosi_rtz32x4(v_fadd32x4(v40, v41));
            v43 = v_sitof32x4(v42);
            v44 = v_fmuladd32x4(v43, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36)));
            v45 = v_fmul32x4(v44, v44);
            v46 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
            v47 = v42 & u128(0x100000001, 0x100000001);
            v48 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v49 = v_select32x4(v_sub32x4(0, v47), v46, v48);
            v50 = v_select32x4(v_eq32x4(v47, 0), v46, v48);
            v51 = v_select32x4(v_eq32x4(v42 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
            v52 = v_select32x4(v_eq32x4(v_sub32x4(v42, v_eq32x4(v41, v41)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
            v53 = v_fmul32x4(v51, v38);
            v54 = v_fmul32x4(v52, v38);
            v55 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
            v56 = v_fsub32x4(v55, v53);
            v57 = v_fadd32x4(v53, v55);
            v58 = v_shuffle32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v_shuffle32x4(v38, v57, 2, 1, 5, 7), 2, 1, 4, 6);
            v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a1)) + 16));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v58, v59)) & 7) == 0) {
                v60 = movemask32x4(v_fcmp_olt32x4(v58 ^ u128(0x8000000080000000, 0x8000000080000000), v59));
                v61 = ~(uint8_t)v60;
                if ((v61 & 7) == 0) {
                    v62 = ((uint64_t)v60 & 0xffffffffffffff00) | v61;
                    v7 = (v62 & 0xffffffffffffff00) | 1;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v63 = v_fsub32x4(v37, v34);
            v64 = v_fmul32x4(v63, v52);
            v65 = v_fmul32x4(v63, v51);
            v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 7);
            v67 = v_fsub32x4(v66, v65);
            v68 = v_fadd32x4(v65, v66);
            v69 = v_shuffle32x4(v_shuffle32x4(v67, v68, 0, 4, 1, 5), v_shuffle32x4(v63, v68, 2, 1, 5, 7), 2, 1, 4, 6);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v69, v59)) & 7) == 0) {
                v70 = movemask32x4(v_fcmp_olt32x4(v69 ^ u128(0x8000000080000000, 0x8000000080000000), v59));
                v71 = ~(uint8_t)v70;
                if (__builtin_expect(!!((v71 & 7) == 0), 0)) {
                    v62 = ((uint64_t)v70 & 0xffffffffffffff00) | v71;
                    v7 = (v62 & 0xffffffffffffff00) | 1;
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v62 = sub_145017630(v_shuffle32x4(v56, v56, 1, 1, 3, 3), v57, v_shuffle32x4(v67, v67, 1, 1, 3, 3), v68, (uint32_t)v59, (uint32_t)(v59 >> 32));
            if (__builtin_expect(!!((uint8_t)v62 != 0), 0)) {
                v7 = (v62 & 0xffffffffffffff00) | 1;
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        }
    }
    v7 = 0;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

uint64_t sub_140f9bbf0(struct s_140f9bbf0_0 *a1, struct s_140f9bbf0_1 *a2, struct s_140f9a0b0_0 *a3, uint128_t a4)
{
    struct s_140f9bbf0_32 *v1, *v20;
    void *v2, *v14, *v16, *v19, *v22, *v23, *v24, *v26, *v37, *v40, *v42;
    uint32_t v3, v7, v8, v17, v25, v30, v31, v39, v41;
    uint64_t v4, v9, v15, v18, v21, v27, v28, v32, v38;
    uint8_t v5, v10;
    struct s_140f9bbf0_33 *v6;
    struct s_140f9bbf0_35 *v11, *v34;
    uint128_t v12, v35;
    uint16_t v13, v36;
    struct s_140f9bbf0_36 *v29;
    struct s_140f9bbf0_37 *v33;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[17];

    v1 = (struct s_140f9bbf0_32 *)a2->f0x10_64;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = v1->f0x0_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff) {
        v5 = 0;
    } else if ((uint32_t)v4 > 4799) {
        v5 = 0;
    } else {
        v6 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3) + 32)));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v3 >> 16;
            if (v7 >= v6->f0x8_16) {
                v5 = 0;
            } else {
                v5 = v6->f0x0_64 != 0;
            }
        }
    }
    v8 = v1->f0x4_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (__builtin_expect(!!(v9 == 0xffff), 0)) {
        return (uint64_t)v2;
    }
    if ((uint32_t)v9 > 4799) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)(((char *)(v2)) + (v9 << 3) + 32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(v8 >> 16 >= *(uint16_u *)(((char *)(v2)) + 8)), 1)) {
        return (uint64_t)v2;
    }
    v10 = *(uint64_u *)v2 == 0;
    if (__builtin_expect(!!(((v5 ^ 1) | v10) != 0), 0)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v10;
    }
    v11 = (struct s_140f9bbf0_35 *)a1->f0x8_64;
    v12 = *(uint128_t *)a2;
    v13 = v11->f0x60_16;
    *(ptr_u *)local_80 = v1;
    v14 = (void *)v11->f0x58_64;
    if (__builtin_expect(!!(v13 != v11->f0x62_16), 1)) {
        v15 = v13;
        v16 = v14;
    } else {
        v17 = (uint32_t)v13 + 16;
        v16 = (void *)sub_144d9c140(16, v17 << 5);
        memcpy(v16, v14, (uint32_t)v13 << 5);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        v11->f0x62_16 = v17;
        v11->f0x58_64 = (uint64_t)v16;
        v15 = v11->f0x60_16;
        a4 = __clobbered_xmm3;
    }
    v18 = *(uint64_u *)local_80;
    v11->f0x60_16 = v15 + 1;
    v19 = ((char *)(v16)) + ((uint32_t)(uint16_t)v15 << 5);
    *(uint128_t *)v19 = v12;
    *(uint64_u *)(((char *)(v19)) + 16) = v18;
    v20 = (struct s_140f9bbf0_32 *)a2->f0x10_64;
    for (;;) {
        local_78 = (uint64_t)v20;
        sub_140f9a0b0(a3, ((struct s_1400155c0_1 *)(local_70)), &local_78, a4);
        v21 = *(uint32_u *)&local_70[12];
        v22 = *(ptr_u *)local_70;
        if (__builtin_expect(!!(*(uint8_t *)&local_70[16] == 1), 0)) {
            v23 = ((char *)(v22)) + v21 * 48;
            *(uint64_u *)(((char *)(v23)) + 40) = 0xffffffff;
            *(uint64_u *)(((char *)(v23)) + 32) = 0;
            break;
        }
        v24 = ((char *)(v22)) + v21 * 48;
        v20 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(v24)) + 32)));
        if (v20 == NULL) break;
        v25 = v20->f0x0_32;
        v26 = *(ptr_u *)&g_14ab7f678;
        v27 = (uint64_t)v25 & 0xffff;
        if (v27 == 0xffff) {
            v28 = 0;
        } else if ((uint32_t)v27 > 4799) {
            v28 = 0;
        } else {
            v29 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3) + 32)));
            if (v29 == NULL) {
                v28 = 0;
            } else {
                v30 = v25 >> 16;
                if (v30 >= v29->f0x8_16) {
                    v28 = 0;
                } else {
                    v28 = (v30 << 6) + v29->f0x0_64;
                }
            }
        }
        v31 = v20->f0x4_32;
        v32 = (uint64_t)v31 & 0xffff;
        if (v32 == 0xffff || (uint32_t)v32 > 4799) break;
        v33 = ((struct s_140038110_0 *)(*(ptr_u *)(((char *)(v26)) + (v32 << 3) + 32)));
        if (v33 == NULL) break;
        if (v31 >> 16 >= v33->f0x8_16 || v28 == 0 || v33->f0x0_64 == 0) break;
        v34 = (struct s_140f9bbf0_35 *)a1->f0x8_64;
        v35 = *(uint128_t *)(((char *)(v24)) + 16);
        v36 = v34->f0x60_16;
        v37 = (void *)v34->f0x58_64;
        if (__builtin_expect(!!(v36 != v34->f0x62_16), 0)) {
            v38 = v36;
            goto continue_b28;
        }
        local_88 = v36;
        v39 = (uint32_t)v36 + 16;
        *(uint32_u *)local_80 = v39;
        v40 = (void *)sub_144d9c140(16, v39 << 5);
        v41 = local_88;
        local_88 = (uint64_t)v40;
        memcpy(v40, v37, v41 << 5);
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        v37 = (void *)local_88;
        v34->f0x62_16 = *(uint32_u *)local_80;
        v34->f0x58_64 = (uint64_t)v37;
        v38 = v34->f0x60_16;
    continue_b28:
        v34->f0x60_16 = v38 + 1;
        v42 = ((char *)(v37)) + ((uint32_t)(uint16_t)v38 << 5);
        *(uint128_t *)v42 = v35;
        *(ptr_u *)(((char *)(v42)) + 16) = v20;
        a4 = __clobbered_xmm3;
    }
    v2 = (void *)sub_140f9bf10(((struct s_140040120_33 *)(a1->f0x8_64 + 88)));
    return (uint64_t)v2;
}

int32_t sub_140f9bf10(struct s_140f9bf10_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v7;
    void *v6, *v8;
    v256_t v9;

    v1 = a1->f0x8_16;
    if (v1 < 2) {
        v2 = v1;
    } else {
        v3 = (uint32_t)v1 >> 1 << 5;
        v4 = (uint32_t)v1 - 1;
        v5 = 0;
        do {
            v6 = (void *)a1->f0x0_64;
            v2 = v4 - 1;
            v7 = (uint64_t)v4 << 5;
            v8 = ((char *)(v6)) + v5;
            v9 = *(v256_u *)v8;
            *(v256_u *)v8 = *(v256_u *)(((char *)(v6)) + v7);
            v5 = v5 + 32;
            *(v256_u *)(a1->f0x0_64 + v7) = v9;
            v4 = v2;
        } while (v3 != v5);
    }
    return v2;
}
