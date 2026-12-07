#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/text/text_141960aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b69e70.h"
#include "americas/src/sub_story/game/animation/animation_1423dc510.h"
#include "americas/src/sub_story/game/animation/animation_1423dc530.h"
#include "americas/src/sub_story/game/animation/animation_1423dc550.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b70.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145246850.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1403d42b0(void *a1, uint32_t a2, void *a3, struct s_1403d42b0_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    int64_t v1;
    uint32_t v2, v5, v14, v18, v25;
    void *v3, *v20;
    bool v4;
    uint8_t v6, v7, v12, v13;
    uint128_t v8, v9, v10, v11, v21, v22, v23, v24;
    struct s_1403d42b0_32 *v15;
    struct s_1403d42b0_33 *v16;
    int32_t v17;
    uint64_t v19;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = a2;
    if (__builtin_expect(!!(a8 != 0 || (int8_t)a4->f0x98_8 > -1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145246850(a4, ((struct s_1400f8c10_1 *)(a7))) == 0 || (a10 != 0 && a4->f0x9c_32 == 5)), 0)) {
            return;
        }
        if (a11 == 0 || (a4->f0x99_8 & 1) == 0) {
            if (a12 != 0 && (a4->f0x99_8 & 4) != 0) {
                return;
            }
            v2 = a6;
            v3 = (void *)a5;
            v4 = v3 == NULL;
            if (__builtin_expect(!!(v4), 0)) {
                v5 = a4->f0x98_32;
                v6 = v5;
                v7 = ((uint8_t)v5 & 2) == 0;
            } else {
                sub_1403d46f0(a4, local_a8, local_c8);
                v8 = v_fadd32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)local_c8);
                v9 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)v3);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v8, v8), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    return;
                }
                v12 = a9;
                v13 = (uint8_t)sub_145246b30(((struct s_1403d42b0_32 *)(a4->f0x8_64)), ((struct class_1466dfc30 *)(a4->f0x10_64)), v3);
                if ((v13 & v12) != 0) {
                    return;
                }
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v6 = a4->f0x98_32;
                    v7 = 0;
                } else {
                    if ((uint8_t)sub_1403d48c0(a4, 0, 0) != 0) {
                        return;
                    }
                    v14 = a4->f0x98_32;
                    v6 = v14;
                    v7 = ((uint8_t)v14 & 2) == 0;
                }
            }
            v15 = (struct s_1403d42b0_32 *)a4->f0x8_64;
            if (__builtin_expect(!!(v15 != NULL), 0)) {
                sub_1403d4fa0(((struct s_1403d46f0_33 *)(v15->f0x18_64)), a1, v1, a3, v7, v6 >> 7);
            } else {
                v16 = (struct s_1403d42b0_33 *)a4->f0x10_64;
                if (__builtin_expect(!!(v16 == NULL), 1)) {
                    return;
                }
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_a8 = 0x3f800000;
                *(uint32_u *)&local_a8[20] = 0x3f800000;
                *(uint32_u *)&local_a8[40] = 0x3f800000;
                VCALL(v16, 2)(v16, local_c8);
                if (__builtin_expect(!!(*(uint32_u *)local_c8 == 0x6d766374), 0)) {
                    v17 = v16->f0x68_32;
                    local_d4 = v17;
                    if (v17 < 1) {
                        return;
                    }
                    v18 = 0;
                    do {
                        v19 = ((uint64_t)(sub_14057d280(((struct s_14057d280_0 *)(v16->f0x60_64)), v16->f0x68_32, v18)));
                        local_d0 = v19;
                        if (v19 == 0) goto continue_b30;
                        v20 = (void *)local_d0;
                        VCALL(v20, 13)(v20, local_c8, &local_b8);
                        if (!v4) {
                            v21 = v_fadd32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), local_b8);
                            v22 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)v3);
                            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fmul32x4(v21, v21), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b30;
                        }
                        sub_1403d4ba0(local_a8, ((struct class_1466dfc30 *)(local_d0)), a1, v1, ((uint64_t)(a3)), v7, v6 >> 7);
                    continue_b30:
                        v25 = v18 + 1;
                        v18 = v25;
                    } while (local_d4 != v18);
                } else {
                    sub_1403d4ba0(local_a8, v16, a1, v1, ((uint64_t)(a3)), v7, v6 >> 7);
                }
            }
        }
    }
    return;
}

uint64_t sub_1403d45d0(struct s_1403d45d0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    if (a2 != 5) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144ed0b70)(a1)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455ad310)(a1)));
}

int8_t sub_1403d4640(void *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[4];

    sub_145246cb0(((struct s_14006aff0_33 *)(local_24)), 0);
    sub_145246cc0(&local_28, a1, local_24);
    sub_145246cc0(&local_2c, a2, local_24);
    v1 = local_28;
    if (v1 != 0) {
        v2 = sub_144ec11b0(v1, local_2c);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    sub_145246cb0(((struct s_14006aff0_33 *)(local_24)), 1);
    sub_145246cc0(&local_28, a1, local_24);
    sub_145246cc0(&local_2c, a2, local_24);
    v3 = local_28;
    if (v3 != 0) {
        v2 = sub_144ec11b0(v3, local_2c);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1403d46f0(struct s_1403d46f0_0 *a1, void *a2, void *a3)
{
    struct s_1403d46f0_32 *v1, *v4;
    struct s_1403d46f0_33 *v2, *v5;
    uint64_t v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v15;
    uint128_t local_28;

    v1 = (struct s_1403d46f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_1403d46f0_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v3 = VCALL(v2, 0)(v2, 0x38da06a2);
            v4 = (struct s_1403d46f0_32 *)a1->f0x8_64;
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                v5 = (struct s_1403d46f0_33 *)v4->f0x18_64;
                v6 = v5->f0x20_32;
                *(uint128_t *)a3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
                VCALL(v5, 4)(v5, &local_28);
                *(uint128_t *)a2 = local_28;
            } else {
                v7 = *(uint128_t *)(((char *)((void *)v4)) + 144);
                v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 160), v7);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = rsqrtps(v11);
                v13 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
                *(uint128_t *)a3 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11), v14);
                *(uint128_t *)a2 = v_fmuladd32x4(v8, v14, v7);
            }
        }
    } else {
        v15 = (void *)a1->f0x10_64;
        if (v15 != NULL) {
            VCALL(v15, 13)(v15, a2, a3); return;
        }
    }
    return;
}

uint128_t class_1466dfc30::vf13(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v1 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5));
    *(uint128_t *)a3 = v6;
    return v6;
}

uint128_t class_146719470::vf13(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v1 = this->f0xc0_32;
    v2 = this->f0xc4_32;
    v3 = this->f0xc8_32;
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    *(uint128_t *)a3 = v4;
    return v4;
}

int32_t sub_1403d48c0(struct s_1403d48c0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2, v7, v9, v16;
    uint64_t v3, v17;
    struct s_1403d48c0_32 *v4;
    struct s_1403d48c0_33 *v5;
    int32_t v6;
    void *v8, *v18;
    struct s_1403d48c0_34 *v10, *v11, *v12, *v13, *v14, *v15, *v19, *v20;
    uint8_t local_158[40];
    uint8_t local_130[8];

    v1 = a1->f0x98_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 9) & 1) {
        return v2;
    }
    if (((uint8_t)v1 & 0x82) != 0) {
        return 0;
    }
    v3 = v1 >> 8;
    if (((uint8_t)(v1 >> 8) & a2) != 0 || ((uint8_t)(v1 >> 10) & (uint8_t)a3) != 0) {
        return 0;
    }
    v4 = (struct s_1403d48c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = (struct s_1403d48c0_33 *)a1->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x27acc35b, a3, v3)   != 0) {
            return v2;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x9fde1ac6)   != 0), 1)) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 7))(v5)   == 0) {
            return 0;
        }
        v6 = v5->f0x68_32;
        if (v6 < 1) {
            return v2;
        }
        v7 = 0;
        do {
            v8 = (void *)sub_14057d280(((struct s_14057d280_0 *)(v5->f0x60_64)), v5->f0x68_32, v7);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x27acc35b)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0x9fde1ac6)   == 0) {
                    return 0;
                }
            }
            v9 = v7 + 1;
            v7 = v9;
        } while ((uint32_t)v6 != v7);
        return v2;
    }
    v10 = (struct s_1403d48c0_34 *)v4->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x34a2a028, a3, v3)   != 0) {
        return v2;
    }
    v11 = (struct s_1403d48c0_34 *)v4->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0xc31e8875)   != 0) {
        return v2;
    }
    v12 = (struct s_1403d48c0_34 *)v4->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x1180f0b8)   != 0) {
        return v2;
    }
    v13 = (struct s_1403d48c0_34 *)v4->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0xd4084271)   != 0) {
        if (sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 12) != 0) {
            return v2;
        }
    }
    v14 = (struct s_1403d48c0_34 *)v4->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x5b7e886d)   == 0) {
        return 0;
    }
    v15 = (struct s_1403d48c0_34 *)v4->f0x18_64;
    *(uint64_u *)local_130 = 32;
    sub_142b092c0(((void *)(v15->f0x8_64)), v15->f0x10_16, ((struct s_140005030_32 *)(local_130)));
    v16 = *(uint32_u *)&local_130[4];
    if (v16 == 0) {
        return v2;
    }
    v17 = 0;
    do {
        v18 = *(ptr_u *)(local_158 + (v17 << 3) + 48);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x34a2a028)   != 0) goto continue_b21;
        v19 = (struct s_1403d48c0_34 *)v4->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0xc31e8875)   == 0) {
            v20 = (struct s_1403d48c0_34 *)v4->f0x18_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x1180f0b8)   == 0) {
                return 0;
            }
        }
    continue_b21:
        v17 = v17 + 1;
    } while (v16 != v17);
    return v2;
}

int8_t sub_1403d4aa0(struct s_1403d4aa0_0 *a1, uint64_t a2)
{
    struct s_1404a2380_0 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5;
    void *v4, *v6;
    struct s_1404a2380_0 *v7;

    v1 = (struct s_1404a2380_0 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = sub_1404a2380(v1, a2, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = a1->f0x4c_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x50_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = ((struct s_1404a2380_0 *)(*(ptr_u *)v4));
        if (v7 == NULL) goto continue_b7;
        v8 = sub_1404a2380(v7, a2, 0);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        v6 = (void *)a1->f0x50_64;
        v5 = a1->f0x4c_32;
    continue_b7:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return 0;
}

int8_t sub_1403d4b20(struct s_1403d4b20_0 *a1, uint64_t a2)
{
    struct s_1404a2380_0 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5;
    void *v4, *v6;
    struct s_1404a2380_0 *v7;

    v1 = (struct s_1404a2380_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        v2 = sub_1404a2380(v1, a2, 0);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    v3 = a1->f0x64_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x68_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = ((struct s_1404a2380_0 *)(*(ptr_u *)v4));
        if (v7 == NULL) goto continue_b7;
        v8 = sub_1404a2380(v7, a2, 0);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        v6 = (void *)a1->f0x68_64;
        v5 = a1->f0x64_32;
    continue_b7:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return 0;
}

void sub_1403d4ba0(void *a1, struct s_1403d4ba0_1 *a2, void *a3, int32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1, *v30, *v31;
    uint8_t v2, v29;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v24, v25;
    uint64_t v20, v23, v35;
    uint32_t v26, v33, v34;
    float v27;
    int32_t v28, v32, v36;
    uint8_t local_168[16];
    uint32_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[12];
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (void *)a5;
    if (*(int32_u *)v1 >= a4) {
        return;
    }
    v2 = a6;
    VCALL(a2, 21)(a2, local_b8);
    v3 = *(uint32_u *)local_b8;
    v4 = *(uint128_t *)a1;
    v5 = *(uint32_u *)&local_b8[4];
    v6 = *(uint128_t *)(((char *)(a1)) + 16);
    v7 = *(uint32_u *)&local_b8[8];
    v8 = *(uint128_t *)(((char *)(a1)) + 32);
    v9 = *(uint32_u *)&local_b8[24];
    v10 = *(uint32_u *)&local_b8[40];
    v11 = *(uint32_u *)&local_b8[56];
    v12 = *(uint32_u *)&local_b8[16];
    v13 = *(uint32_u *)&local_b8[20];
    v14 = *(uint32_u *)&local_b8[32];
    v15 = *(uint32_u *)&local_b8[36];
    v16 = *(uint32_u *)&local_b8[48];
    v17 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48));
    v18 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v4)));
    v19 = *(uint32_u *)&local_b8[52];
    *(uint128_t *)local_b8 = v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4)));
    *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v4)));
    *(uint128_t *)&local_b8[32] = v18;
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v17));
    VCALL(a2, 2)(a2, local_168, v18, v4);
    if (*(uint32_u *)local_168 != 0x6d766374) {
        if (0.99f > *(float_u *)&local_b8[40]) {
            VCALL(a2, 13)(a2, local_168, &local_158);
            v20 = *(int32_u *)v1;
            v21 = local_158;
            v22 = *(uint128_t *)local_168;
            v23 = (uint64_t)local_c8;
        } else {
            VCALL(a2, 2)(a2, local_168);
            if (*(uint32_u *)local_168 != 0xe63a0d71) {
                VCALL(a2, 2)(a2, local_168);
                if (*(uint32_u *)local_168 == 0x27acc35b) {
                    v24 = *(uint128_t *)(((char *)((void *)a2)) + 176);
                    v25 = *(uint128_t *)(((char *)((void *)a2)) + 192);
                    local_128 = v25;
                    local_118 = v24;
                    sub_1423dc510(&local_118, &local_128, local_d8);
                    local_138 = v25;
                    sub_1423dc530(((struct s_140005030_32 *)(&local_138)), local_168);
                    v26 = *(uint32_u *)local_168;
                    local_148 = v25;
                    sub_1423dc550(((struct s_140014c20_0 *)(&local_148)), local_168);
                    v27 = *(float_u *)local_168;
                    *(float_u *)&local_d8[8] = v27 + *(float_u *)&local_d8[8];
                    sub_141960aa0(((struct s_1414cab20_0 *)(((char *)(a3)) + (int64_t)*(int32_u *)v1 * 96)), local_d8, v26, 0.0, 0, v27 + v27);
                    goto L_b12;
                }
                VCALL(a2, 2)(a2, local_168);
                if (*(uint32_u *)local_168 == 0x9fde1ac6) {
                    VCALL(a2, 31)(a2, local_f8, local_e8, local_168);
                    sub_141b6a730(((struct s_141b6a730_0 *)(((char *)(a3)) + (int64_t)*(int32_u *)v1 * 96)), local_f8, local_e8, *(uint32_u *)local_168, 0, 0);
                    goto L_1403d4dc8;
                }
                VCALL(a2, 13)(a2, local_168, &local_158);
                v20 = *(int32_u *)v1;
                v21 = local_158;
                v22 = *(uint128_t *)local_168;
                v23 = (uint64_t)local_108;
            } else {
                VCALL(a2, 13)(a2, local_168, &local_158);
                v20 = *(int32_u *)v1;
                v21 = local_158;
                v22 = *(uint128_t *)local_168;
                v23 = (uint64_t)local_c8;
            }
        }
        *(uint128_t *)v23 = v22;
        sub_1414cab20(((struct s_1414cab20_0 *)(((char *)(a3)) + v20 * 96)), ((void *)(v23)), v21, 0.0, 0);
        v26 = v21;
    L_b12:
        if (v2 != 0) {
            *(uint32_u *)(((char *)(a3)) + (int64_t)*(int32_u *)v1 * 96 + 60) = v26;
        }
    L_1403d4dc8:
        v28 = *(uint32_u *)v1;
        v29 = a7;
        v30 = ((char *)(a3)) + (int64_t)v28 * 96;
        *(uint64_u *)(((char *)(v30)) + 44) = 0x461c4000459c4000;
        if (v29 != 0) {
            v31 = ((char *)(v30)) + 66;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 0x40;
        }
        *(uint32_u *)v1 = v28 + 1;
    } else {
        v32 = a2->f0x68_32;
        if (v32 < 1) {
            return;
        }
        v33 = v32;
        v34 = 0;
        do {
            v35 = ((uint64_t)(sub_14057d280(((struct s_14057d280_0 *)(a2->f0x60_64)), v33, v34)));
            if (v35 != 0) {
                sub_1403d4ba0(local_b8, ((struct class_1466dfc30 *)(v35)), a3, (uint32_t)a4, ((uint64_t)(v1)), v2, a7);
                v33 = a2->f0x68_32;
            }
            v36 = v34 + 1;
            v34 = v36;
        } while ((int32_t)v34 < (int32_t)v33);
    }
    return;
}

void sub_1403d4fa0(struct s_1403d4fa0_0 *a1, void *a2, int32_t a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3, v5, v6, v7, v11, v12, v16, v17, v19, v21, v22;
    void *v4, *v20, *v26, *v28, *v29;
    float v8, v9, v10, v23, v24;
    struct s_141b6a730_0 *v13;
    uint64_t v14, v15, v31, v32;
    uint32_t v18, v25, v30;
    int32_t v27;
    uint8_t local_218[48];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];

    if (a1 == NULL) {
        return;
    }
    if (*(int32_u *)a4 >= a3) {
        return;
    }
    v1 = a6;
    v2 = a5;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x5b7e886d)   == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x38da06a2)   == 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x34a2a028)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1180f0b8)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc31e8875)   == 0) {
                        VCALL(a1, 9)(a1, local_168, &local_1d8);
                        v3 = v_fsub32x4(local_1d8, *(uint128_u *)local_168);
                        v4 = ((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96;
                        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                        v8 = as_f32(rsqrtss((uint32_t)v7));
                        v9 = f32_fma(f32_fma(v8 * v8 * as_f32((uint32_t)v7), -0.5f, 0.5f), v8, v8);
                        v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(v9 * as_f32((uint32_t)v7)), 0, 32))) * 0.5f;
                        VCALL(a1, 4)(a1, local_1e8, insert128(v7, as_u32(v9), 0, 32), 0.5f);
                        sub_1414cab20(((struct s_1414cab20_0 *)(v4)), local_1e8, v10, 0.0, 0);
                        goto L_1403d5306;
                    }
                    v11 = *(uint128_t *)&a1->f0x30_32;
                    v12 = a1->f0x28_32;
                    v13 = ((struct s_141b6a730_0 *)(((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96));
                    local_1b8 = v_fadd32x4(v11, v11);
                    VCALL(a1, 4)(a1, local_1c8);
                    v14 = (uint64_t)local_1c8;
                    v15 = (uint64_t)&local_1b8;
                } else {
                    v16 = *(uint128_t *)&a1->f0x20_32;
                    v13 = ((struct s_141b6a730_0 *)(((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96));
                    local_198 = v_fadd32x4(v16, v16);
                    VCALL(a1, 4)(a1, local_1a8);
                    v14 = (uint64_t)local_1a8;
                    v15 = (uint64_t)&local_198;
                    v12 = 0;
                }
                sub_141b6a730(v13, ((void *)(v14)), ((void *)(v15)), v12, 0, 0);
            } else {
                v18 = a1->f0x30_32;
                v17 = *(uint128_t *)&a1->f0x10_16;
                v19 = v_fsub32x4(v17, *(uint128_u *)&a1->f0x20_32);
                v20 = ((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96;
                local_188 = v17;
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                sub_141960aa0(((struct s_1414cab20_0 *)(v20)), &local_188, v18, 0.0, 0, (uint32_t)-(int32_t)(1.1754944e-38f <= v23) & as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23));
                if (v2 != 0) {
                    *(uint32_u *)(((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96 + 60) = v18;
                }
            }
        } else {
            v25 = a1->f0x20_32;
            v26 = ((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96;
            VCALL(a1, 4)(a1, local_178);
            sub_1414cab20(((struct s_1414cab20_0 *)(v26)), local_178, v25, 0.0, 0);
            if (v2 != 0) {
                *(uint32_u *)(((char *)(a2)) + (int64_t)*(int32_u *)a4 * 96 + 60) = a1->f0x20_32;
            }
        }
    L_1403d5306:
        v27 = *(uint32_u *)a4;
        v28 = ((char *)(a2)) + (int64_t)v27 * 96;
        *(uint64_u *)(((char *)(v28)) + 44) = 0x461c4000459c4000;
        if (v1 != 0) {
            v29 = ((char *)(v28)) + 66;
            *(uint8_t *)v29 = *(uint8_t *)v29 | 0x40;
        }
        *(uint32_u *)a4 = v27 + 1;
    } else {
        *(uint64_u *)local_168 = 32;
        sub_142b092c0(((void *)(a1->f0x8_64)), a1->f0x10_16, ((struct s_140005030_32 *)(local_168)));
        v30 = *(uint32_u *)&local_168[4];
        if (v30 == 0) {
            return;
        }
        v31 = 0;
        do {
            v32 = *(uint64_u *)(local_218 + (v31 << 3) + 184);
            if (v32 != 0) {
                sub_1403d4fa0(((struct s_1403d46f0_33 *)(v32)), a2, (uint32_t)a3, a4, v2, v1);
            }
            v31 = v31 + 1;
        } while (v31 < v30);
    }
    return;
}
