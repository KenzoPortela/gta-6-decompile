#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145440620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

int32_t sub_145440620(struct s_145440620_0 *a1, struct s_145440620_1 *a2, void *a3)
{
    uint64_t r15;
    uint32_t v1, v2, v4, v5, v8, v9, v13, v17, v20, v21, v22, v32, v33, v37, v40;
    struct s_145440620_32 *v3;
    uint64_t v6, v29;
    bool v7;
    void *v10, *v12, *v16, *v18, *v19, *v23, *v24, *v30, *v34, *v36, *v38, *v39;
    uint16_t v11;
    uint128_t v14, v15, v25, v27, v28;
    float v26;
    struct s_145440620_36 *v31;
    int32_t v35;
    uint128_t local_b8;
    uint8_t local_a5[13];

    v1 = a1->f0x4_32;
    v2 = v1 & 0xf;
    if (v2 == 0) {
        r15 = 0;
    } else {
        v3 = *(ptr_u *)a3;
        *(uint32_u *)&local_a5[1] = *(uint32_u *)&g_14abbef40;
        *(ptr_u *)&local_a5[5] = (void *)v3 + 352;
        v4 = v1;
        v5 = v2 - 1;
        v6 = 0;
        do {
            v7 = (int32_t)v3->f0x3160_32 >= (int32_t)v3->f0x3164_32;
            r15 = (r15 & 0xffffffffffffff00) | (uint8_t)v7;
            if (v7) {
                return r15;
            }
            v8 = (v4 >> 4) & 0xfffff;
            v9 = v5 + v8;
            v10 = *(ptr_u *)(a2->f0x80_64 + 16);
            v11 = *(uint16_u *)(*(uint64_u *)(v10 + (v9 >> 13 << 4)) + ((uint64_t)(v9 & 0x1fff) << 1));
            if ((a2->f0x10_8 & 1) == 0) {
                v12 = (void *)a2->f0x78_64;
                v13 = v8 + (uint32_t)v6;
                v14 = *(uint128_t *)(v12 + ((uint32_t)v11 << 4));
                v15 = *(uint128_t *)(v12 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v10 + (v13 >> 13 << 4)) + ((uint64_t)(v13 & 0x1fff) << 1)) << 4));
            } else {
                v16 = *(ptr_u *)(a2->f0x70_64 + 16);
                v17 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
                v18 = *(ptr_u *)(v16 + (v17 << 4));
                if (v18 == NULL) {
                    v14 = *(uint128_t *)(a2->f0x78_64 + ((uint32_t)v11 << 4));
                } else {
                    v19 = v18 + (uint64_t)(v11 + v17 * 0xfffff556) * 6;
                    v14 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v19, *(uint16_u *)(v19 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
                v20 = v8 + (uint32_t)v6;
                v21 = *(uint16_u *)(*(uint64_u *)(v10 + (v20 >> 13 << 4)) + ((uint64_t)(v20 & 0x1fff) << 1));
                v22 = ((v21 >> 1) * 0xc00d) >> 26;
                v23 = *(ptr_u *)(v16 + (v22 << 4));
                if (v23 == NULL) {
                    v15 = *(uint128_t *)(a2->f0x78_64 + (v21 << 4));
                } else {
                    v24 = v23 + (uint64_t)(v21 + v22 * 0xfffff556) * 6;
                    v15 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(v24 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a2 + 96)), *(uint128_u *)a2->f0xe0_64);
                }
            }
            v25 = v_fsub32x4(v14, v15);
            v26 = v3->f0x3168_f32;
            v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) goto continue_b13;
            v29 = *(uint64_u *)(*(uint64_u *)(a2->f0x88_64 + 16) + ((v9 / 1365) << 4)) + (uint64_t)(v9 % 1365) * 12;
            *(uint8_t *)local_a5 = (*(uint8_t *)(v29 + 8) >> 1) & 1;
            v30 = (void *)(v29 + 4);
            if (*(uint16_u *)v30 != 0xffff) {
                v31 = (struct s_145440620_36 *)sub_144f0eb80(*(uint32_u *)v29, *(uint32_u *)(*(uint64_u *)a3 + 40));
                if (v31 != NULL) {
                    v32 = *(uint16_u *)v30;
                    v33 = ((v32 >> 2) * 0x5817) >> 21;
                    v34 = (void *)((uint64_t)(v33 * 0xfffffe8c + v32) * 44 + *(uint64_u *)(*(uint64_u *)(v31->f0x98_64 + 16) + (v33 << 4)));
                    local_b8 = *(uint128_t *)a3;
                    if ((uint8_t)sub_1454409d0(a1, local_a5, v31, v34, __unset(stack_28), __unset(stack_30)) == 0) {
                        v4 = a1->f0x4_32;
                        goto continue_b13;
                    }
                }
            }
            v35 = v3->f0x3160_32;
            v36 = *(ptr_u *)&local_a5[5];
            v37 = *(uint32_u *)&local_a5[1];
            v3->f0x3160_32 = v35 + 1;
            v38 = v36 + (int64_t)v35 * 48;
            *(uint128_t *)v38 = v_shuffle32x4(v14, *(uint128_u *)v38, 0, 1, 2, 7);
            v39 = v38 + 16;
            *(uint128_t *)v39 = v_shuffle32x4(v15, *(uint128_u *)v39, 0, 1, 2, 7);
            *(uint64_u *)(v38 + 32) = 0;
            *(uint32_u *)(v38 + 28) = v37;
            v4 = a1->f0x4_32;
        continue_b13:
            v40 = v6 + 1;
            v5 = v6;
            v6 = v40;
        } while (v40 < (v4 & 0xf));
    }
    return r15;
}

int32_t sub_1454409d0(struct s_1454409d0_0 *a1, void *a2, void *a3, struct s_1454409d0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1;
    struct s_1454409d0_34 *v2;
    uint32_t v3, v4, v11, v12, v14, v16;
    bool v5;
    struct s_1454409d0_32 *v6;
    struct s_1454409d0_33 *v7;
    float v8;
    uint64_t v9;
    int32_t v10, v13, v15;

    v1 = (void *)a6;
    v2 = (struct s_1454409d0_34 *)a5;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL || a3 == NULL) {
        return v3;
    }
    if (*(uint8_t *)a2 != 0) {
        return v3;
    }
    v4 = v2->f0x15c_32;
    v5 = a4 == NULL;
    if (!v5) {
        if ((v4 & 1) != 0) {
            if ((a4->f0x28_32 & (((uint8_t)v4 & 4) == 0 ? (uint32_t)62 : 1984)) != 0) {
                return v3;
            }
        }
    }
    if (((uint8_t)v4 & 0x40) != 0) {
        v6 = (struct s_1454409d0_32 *)sub_144ea0c70(a4->f0x24_32);
        v7 = (struct s_1454409d0_33 *)sub_144ea0c70(a1->f0x24_32);
        v8 = *(float_u *)((uint64_t)v1 + 0x1df118);
        if (v7->f0x8_f32 >= v8) {
            if (v8 > v6->f0x8_f32) {
                return v3;
            }
        }
    }
    if (a1 == NULL || v5) {
        return v3;
    }
    v9 = v2->f0x100_64;
    if ((v9 >> 32) & 1) {
        if ((a1->f0x19_8 & 0x20) == 0 && (a4->f0x19_8 & 0x20) != 0) {
            return v3;
        }
    }
    if (((uint8_t)v9 & 0x40) != 0) {
        if ((a1->f0x8_8 & 4) == 0 && (a4->f0x8_8 & 4) != 0) {
            return v3;
        }
    }
    if ((v9 >> 19) & 1) {
        if ((a1->f0x1b_8 & 8) != 0 && (a4->f0x1b_8 & 8) == 0) {
            return v3;
        }
    }
    if ((v9 >> 21) & 1) {
        if ((a1->f0x26_8 & 0x40) != 0 && (a4->f0x26_8 & 0x40) == 0) {
            return v3;
        }
    }
    if ((int8_t)v9 < 0) {
        if ((int8_t)a1->f0x8_8 >= 0 && (int8_t)a4->f0x8_8 <= -1) {
            return v3;
        }
    }
    if ((v9 >> 22) & 1) {
        if ((int8_t)a1->f0x8_8 < 0) {
            if ((a1->f0x18_32 & 0xe0000) <= 0x5ffff && (int8_t)a4->f0x8_8 <= -1 && (a4->f0x18_32 & 0xe0000) > 0x5ffff) {
                return v3;
            }
        } else if ((int8_t)a4->f0x8_8 <= -1) {
            return v3;
        }
    }
    if ((v9 >> 24) & 1) {
        if (((int8_t)a1->f0x8_8 > -1 || (a1->f0x18_32 & 0xe0000) <= 0x5ffff) && (int8_t)a4->f0x8_8 <= -1 && (a4->f0x18_32 & 0xe0000) > 0x5ffff) {
            return v3;
        }
    }
    if ((v9 >> 14) & 1) {
        if ((a1->f0x19_8 & 0x40) == 0 && (a4->f0x19_8 & 0x40) != 0) {
            return v3;
        }
    }
    if ((int16_t)v9 < 0) {
        if ((int8_t)a1->f0x1a_8 >= 0 && (int8_t)a4->f0x1a_8 <= -1) {
            return v3;
        }
    }
    if ((v9 >> 16) & 1) {
        if ((a1->f0x1b_8 & 1) == 0 && (a4->f0x1b_8 & 1) != 0) {
            return v3;
        }
    }
    if ((v9 >> 17) & 1) {
        if ((a1->f0x1b_8 & 2) == 0 && (a4->f0x1b_8 & 2) != 0) {
            return v3;
        }
    }
    if ((v9 >> 18) & 1) {
        if ((a1->f0x1b_8 & 4) == 0 && (a4->f0x1b_8 & 4) != 0) {
            return v3;
        }
    }
    if ((int32_t)v9 < 0) {
        if ((a1->f0x1b_8 & 0x40) == 0 && (a4->f0x1b_8 & 0x40) != 0) {
            return v3;
        }
    }
    if (!((v9 >> 12) & 1) || ((a1->f0x19_8 ^ a4->f0x19_8) & 2) == 0) {
        if ((v9 >> 8) & 1) {
            if ((int32_t)a1->f0x18_32 >= 0 && (int32_t)a4->f0x18_32 <= -1) {
                return v3;
            }
        }
        if ((v9 >> 20) & 1) {
            if ((a1->f0x23_8 & 1) == 0 && (a4->f0x23_8 & 1) != 0) {
                return v3;
            }
        }
        v10 = v2->f0x158_32;
        if (v10 == 0) {
            return 0;
        }
        v11 = a1->f0x18_32;
        if ((v11 >> 11) & 1) {
            return 0;
        }
        v12 = a4->f0x18_32;
        if ((v12 >> 11) & 1) {
            return 0;
        }
        if ((int8_t)a1->f0x8_8 > -1) {
            v13 = 0;
        } else {
            v14 = (v11 >> 17) & 7;
            v13 = v14 < 4 ? v14 : 4;
        }
        if (v13 < v10) {
            return 0;
        }
        if ((int8_t)a4->f0x8_8 > -1) {
            v15 = 0;
        } else {
            v16 = (v12 >> 17) & 7;
            v15 = v16 < 4 ? v16 : 4;
        }
        if (v15 < v10) {
            return v3;
        }
        v3 = 0;
    }
    return v3;
}
