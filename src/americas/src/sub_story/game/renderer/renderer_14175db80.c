#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175db80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b5950.h"
#include "americas/src/sub_story/game/task/ai_141527b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14175db80(void *a1, struct s_14175dd30_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    sub_14175dbb0(a1 + 32, a2, a3, a4, 0, a5, a6);
    sub_14175e380(0); return;
}

void sub_14175dbb0(void *a1, struct s_14175dd30_1 *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v8, v10;
    struct s_14175dbb0_33 *v3;
    void *v4;
    uint64_t v5, v12;
    struct s_1414b5db0_0 *v6;
    uint8_t v7, v11;
    uint16_t v9, v13;
    struct s_14175dd30_0 *v14;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_148fcfd60;
    v2 = *(uint32_u *)&g_148fcfd64;
    v3 = *(ptr_u *)(a1 + ((int64_t)(int32_t)a7 << 3) + 48);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4792;
        v6 = *(ptr_u *)v5;
        v7 = *(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_78 = *(uint128_t *)(a3 + 48);
        v8 = (uint32_t)sub_1414b5db0(v6, v1, v2, &local_78);
        if (v7 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
    } else {
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        local_68 = *(uint128_t *)(a3 + 48);
        v8 = (uint32_t)sub_1414b5db0(v6, v1, v2, &local_68);
    }
    sub_144e3d470(v6, a3, a4);
    v9 = v3->f0x8_16;
    if (v9 == 0) {
        return;
    }
    v10 = a6;
    v11 = a5;
    v12 = 0;
    v13 = v9;
    do {
        v14 = *(ptr_u *)(v3->f0x0_64 + (v12 << 3));
        if (v14 != NULL) {
            sub_14175dd30(v14, a2, v11, v10, v8);
            v13 = v3->f0x8_16;
        }
        v12 = v12 + 1;
    } while (v12 < v13);
    return;
}

void sub_14175dd30(struct s_14175dd30_0 *a1, struct s_14175dd30_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    struct s_14175dd30_33 *v1, *v2, *v7;
    uint64_t v3, v8, v15, v26, v29, v32;
    struct s_14175dd30_38 *v4;
    bool v5;
    uint32_t v6, v14, v16, v17, v22, v24, v25, v28, v30, v31, v33, v34;
    struct s_14175dd30_40 *v9;
    uint8_t v10, v12, v37;
    uint16_t v11, v18, v20, v38;
    uint128_t v13;
    void *v19, *v35, *v39;
    float v21, v23;
    struct s_14175dd30_47 *v27;
    struct s_14175dd30_49 *v36;
    uint8_t local_d3;
    uint16_t local_d2;
    uint32_t local_d0;
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[72];

    v1 = (struct s_14175dd30_33 *)*(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)((void *)v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (struct s_14175dd30_33 *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint32_u *)(*(uint64_u *)(v2->f0x0_64 + 4328) + 28);
        if (*(uint8_t *)(*(uint64_u *)((void *)v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v1 = (struct s_14175dd30_33 *)__clobbered_rdx;
        } else {
            sub_1455db994();
            v1 = (struct s_14175dd30_33 *)__clobbered_rdx;
        }
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) + 28);
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    v5 = v4 == NULL;
    if (v5 || (v4->f0x38_8 & 1) != 0) {
        v6 = 0xffffffff;
    } else {
        v6 = v4->f0x3c_32;
    }
    local_d0 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (struct s_14175dd30_33 *)*(uint64_t __seg_gs *)0x58;
        v1 = *(ptr_u *)((void *)v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x0_64 + 4776;
        v9 = *(ptr_u *)v8;
        v10 = v9->f0x1236c_8;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)v8;
            v11 = v9->f0x12378_16;
            v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_d2 = v11;
            if (v12 != 0) {
                v1 = (struct s_14175dd30_33 *)(uint64_t)v11;
                v13 = *(uint128_t *)((void *)v9 + 0x12310);
            } else {
                sub_1455db994();
                v9 = *(ptr_u *)v8;
                v13 = *(uint128_t *)((void *)v9 + 0x12310);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v1 = (struct s_14175dd30_33 *)__clobbered_rdx;
                } else {
                    sub_1455db994();
                    v9 = *(ptr_u *)v8;
                    v1 = (struct s_14175dd30_33 *)__clobbered_rdx;
                }
            }
        } else {
            local_d2 = v9->f0x12378_16;
            v13 = *(uint128_t *)((void *)v9 + 0x12310);
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v9 = *(ptr_u *)v8;
        v10 = v9->f0x1236c_8;
        local_d2 = v9->f0x12378_16;
        v13 = *(uint128_t *)((void *)v9 + 0x12310);
    }
    v14 = a5;
    v15 = v9->f0x12360_64;
    v16 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    local_d3 = v10;
    local_c8 = v15;
    if ((uint32_t)(v3 - 21) >= 8) {
        v17 = (uint32_t)v3 - 48;
        if (v17 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v17 & 0x3f)) & 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v8;
            }
            v18 = *(uint16_u *)&g_146ba7c38;
            if (v9->f0x12378_16 != v18) {
                v9->f0x12378_16 = v18;
                v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v8;
            }
            v19 = (void *)v9 + 0x12310;
            if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint64_u *)v19 = 0x3f8000003f800000;
                *(uint64_u *)(v19 + 8) = 0x3f8000003f800000;
                v9->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v9 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v9->f0x12520_64 & 0xfffffffffbffffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)v8;
            }
            if (v9->f0x12360_64 != -1) {
                v9->f0x12360_64 = 0xffffffffffffffff;
                v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
            }
            v16 = 0;
        }
    }
    local_c0 = v8;
    v20 = a1->f0x36_16;
    *(uint32_u *)local_cc = v16;
    sub_1414b5e80(a1, a2, local_b8, 1);
    v21 = as_f32((uint32_t)sub_1414b5d60(v14, *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]));
    v22 = !(v21 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v21 + 0.5f);
    if (v22 != 0) {
        v23 = *(float_u *)&local_b8[32];
        if (v23 > 0.0001f) {
            sub_14325d5a0();
            sub_14204fec0(v23, *(uint32_u *)&local_b8[68]);
            sub_14175e380(1);
            if (v20 != 0) {
                v24 = local_d0;
                v25 = v22 + 1;
                if (v24 == -1) {
                    if (v5) {
                        v26 = 0;
                        do {
                            v27 = *(ptr_u *)(a2->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v26 << 1)) << 3));
                            v28 = v27->f0x3c_32 & a4;
                            if ((((uint8_t)v28 == 0) | (v28 < 256)) == 0) {
                                sub_141527b30(v27, a1, (uint32_t)v26, a3, v25);
                            }
                            v26 = v26 + 1;
                        } while (v20 != v26);
                    } else {
                        v29 = 0;
                        do {
                            v30 = *(uint32_u *)(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v29 << 1)) << 3)) + 60) & a4;
                            if ((((uint8_t)v30 == 0) | (v30 < 256)) == 0) {
                                sub_141527b30(v4, a1, (uint32_t)v29, a3, v25);
                            }
                            v29 = v29 + 1;
                        } while (v20 != v29);
                    }
                } else {
                    v31 = v24 & a4;
                    if ((((uint8_t)v31 == 0) | (v31 < 256)) == 0) {
                        if (v5) {
                            v32 = 0;
                            do {
                                sub_141527b30(*(uint64_u *)(a2->f0x10_64 + ((uint64_t)*(uint16_u *)(a1->f0x20_64 + (v32 << 1)) << 3)), a1, (uint32_t)v32, a3, v25);
                                v32 = v32 + 1;
                            } while (v20 != v32);
                        } else {
                            v33 = 0;
                            do {
                                sub_141527b30(v4, a1, v33, a3, v25);
                                v34 = v33 + 1;
                                v33 = v34;
                            } while (v20 != v33);
                        }
                    }
                }
            }
            sub_14325d5e0();
        }
    }
    v35 = (void *)local_c0;
    if (*(uint8_t *)local_cc != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(ptr_u *)v35;
    v37 = local_d3;
    if (v36->f0x1236c_8 != v37) {
        v36->f0x1236c_8 = v37;
        v36->f0x12520_64 = ((uint32_t)(v36->f0x123ec_8 != v37) << 19) | (v36->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)v35;
    }
    v38 = local_d2;
    if (v36->f0x12378_16 != v38) {
        v36->f0x12378_16 = v38;
        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)v35;
    }
    v39 = (void *)v36 + 0x12310;
    if ((v_fcmp_une32x4(v13, *(uint128_u *)v39) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v39 = v13;
        v36->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(v13, *(uint128_u *)((void *)v36 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v36->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)v35;
    }
    if (v36->f0x12360_64 != local_c8) {
        v36->f0x12360_64 = local_c8;
        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
    }
    return;
}
