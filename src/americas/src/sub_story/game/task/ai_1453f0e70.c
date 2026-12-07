#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453f0e70.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_14082b540.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int8_t sub_1453f0e70(struct s_1453f0e70_0 *a1, struct s_1453f1020_1 *a2, struct s_1453f0e70_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v9;
    struct s_1453f0e70_33 *v2;
    struct s_1453f0e70_32 *v3;
    uint128_t v4, v5, v10, v11, v12;
    uint32_t v6, v13;
    float v7;
    struct s_1453f0e70_35 *v8;
    uint128_t local_58;

    v1 = a5;
    v2 = (struct s_1453f0e70_33 *)sub_144f0eb80(a3->f0x0_32, *(uint32_u *)(a1->f0x0_64 + 40));
    if ((uint8_t)sub_1453f1020(a1, a2, a3, v2, a4, v1) == 0) {
        return 0;
    }
    v3 = (struct s_1453f0e70_32 *)a1->f0x0_64;
    if ((v3->f0xd4_8 & 0x20) != 0) {
        v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)sub_144ea0c70(a3->f0x24_32), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (*(float_u *)(a1->f0x8_64 + 0x1df118) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    if ((v3->f0xd1_8 & 1) != 0) {
        v6 = a3->f0x24_32;
        if ((v6 >> 16) & 1) {
            return 0;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 0x1dc808) + 26) & 1) == 0 && (a3->f0x1a_8 & 1) != 0) {
            return 0;
        }
        v7 = v3->f0x218_f32;
        if (v7 > 0.0f) {
            v8 = (struct s_1453f0e70_35 *)v2->f0x98_64;
            v9 = (uint64_t)a3 - *(uint64_u *)(v8->f0x10_64 + ((uint32_t)(uint8_t)v6 << 4));
            ((int32_t (*)(FD_ANYARGS))sub_1450deea0)(v2, (uint32_t)(v9 >> 2) * 0xba2e8ba3 + *(uint32_u *)(v8->f0x18_64 + ((uint64_t)(uint8_t)v6 << 2)), &local_58, v9 >> 2);
            v10 = v_fsub32x4(*(uint128_t *)((void *)v3 + 288), local_58);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    v13 = v3->f0xdc_32;
    if (((uint8_t)v13 & 4) == 0 || (a3->f0x19_8 & 4) == 0) {
        if (!((v13 >> 21) & 1) || (a3->f0x26_8 & 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1453f1020(struct s_1453f1020_0 *a1, struct s_1453f1020_1 *a2, struct s_1453f1020_2 *a3, struct s_144e9fea0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1453f1020_34 *v1;
    struct s_1453f1020_33 *v2;
    struct s_1453f1020_32 *v3;
    void *v4, *v13;
    uint32_t v5, v6, v9, v10, v15;
    uint8_t v7, v14;
    int32_t v8;
    uint64_t v11;
    int64_t v12;
    float v16;

    v1 = (struct s_1453f1020_34 *)a6;
    v2 = (struct s_1453f1020_33 *)a5;
    v3 = (struct s_1453f1020_32 *)a1->f0x0_64;
    v4 = (void *)a1->f0x8_64;
    v5 = v3->f0xd0_32;
    if (((uint8_t)v5 & 4) != 0) {
        if ((a2->f0x1b_8 & 8) != 0 && (a3->f0x1b_8 & 8) == 0) {
            return 0;
        }
    }
    if ((v5 & 0x400) != 0) {
        if ((int8_t)a3->f0x8_8 <= -1) {
            if ((int8_t)a2->f0x8_8 > -1) {
                return 0;
            }
            if (*(uint8_t *)((uint64_t)v4 + 0x1df0ce) == 0) {
                if (*(float_u *)((uint64_t)v4 + 0x1df134) >= 16.0f) {
                    return 0;
                }
            }
        }
    }
    if ((v5 & 0x800) != 0) {
        if ((int8_t)a3->f0x8_8 <= -1) {
            if ((a3->f0x1a_8 & 0xc) != 0) {
                if ((int8_t)a2->f0x8_8 > -1 || (a2->f0x1a_8 & 0xc) == 0) {
                    return 0;
                }
                if (*(uint8_t *)((uint64_t)v4 + 0x1df0ce) == 0) {
                    if (*(float_u *)((uint64_t)v4 + 0x1df134) >= 16.0f) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((v5 & 0x1000) != 0) {
        v6 = a3->f0x18_32 & 0xe0000;
        if ((int8_t)a3->f0x8_8 < 0) {
            v7 = v6 > 0x5ffff;
        } else {
            v7 = 0;
        }
        if (v7 != 0) {
            if ((int8_t)a2->f0x8_8 > -1 || (a2->f0x18_32 & 0xe0000) < 0x60000) {
                return 0;
            }
            if (*(uint8_t *)((uint64_t)v4 + 0x1df0ce) == 0) {
                if (*(float_u *)((uint64_t)v4 + 0x1df134) >= 16.0f) {
                    return 0;
                }
            }
        }
    }
    if ((v5 & 0x2000) != 0 && (int8_t)a3->f0x8_8 < 0) {
        if ((a3->f0x1a_8 & 8) != 0) {
            if ((int8_t)a2->f0x8_8 > -1 || (a2->f0x1a_8 & 8) == 0) {
                return 0;
            }
            if (*(uint8_t *)((uint64_t)v4 + 0x1df0ce) == 0) {
                if (*(float_u *)((uint64_t)v4 + 0x1df134) >= 16.0f) {
                    return 0;
                }
            }
        }
    }
    v8 = v3->f0xd4_32;
    if (((uint32_t)v8 & 0x80000) != 0 && (int8_t)a3->f0x8_8 >= 0 && (int8_t)a2->f0x8_8 <= -1) {
        return 0;
    }
    if (((uint32_t)v8 & 0x100000) != 0) {
        if (((int8_t)a3->f0x8_8 > -1 || (a3->f0x18_32 & 0xe0000) <= 0x5ffff) && (int8_t)a2->f0x8_8 <= -1 && (a2->f0x18_32 & 0xe0000) >= 0x60000) {
            return 0;
        }
    }
    if ((int8_t)a2->f0x8_8 < 0 && (a3->f0x23_8 & 2) != 0) {
        return 0;
    }
    if (((uint32_t)v8 & 0x20000000) != 0) {
        if ((a3->f0x1b_8 & 1) != 0 && (a2->f0x1b_8 & 1) == 0) {
            return 0;
        }
    }
    if (((uint32_t)v8 & 0x40000000) != 0) {
        if ((a3->f0x23_8 & 0x20) != 0 && (a2->f0x23_8 & 0x20) == 0) {
            return 0;
        }
    }
    v9 = v3->f0xdc_32;
    if ((v9 & 0x800) != 0) {
        if ((a3->f0x23_8 & 0x20) != 0 && (a2->f0x23_8 & 0x20) == 0 && (a2->f0x26_8 & 0x20) == 0) {
            return 0;
        }
    }
    if (v8 < 0) {
        if ((a3->f0x2a_8 & 2) != 0) {
            if ((a3->f0x23_8 & 8) == 0 && ((a2->f0x2a_8 & 2) == 0 || (a2->f0x23_8 & 8) != 0)) {
                return 0;
            }
        }
    }
    v10 = v3->f0xd8_32;
    if (((uint8_t)v10 & 1) != 0 && (a3->f0x2a_8 & 4) != 0 && (a3->f0x23_8 & 8) == 0) {
        return 0;
    }
    if (((uint8_t)v10 & 4) != 0) {
        if ((a3->f0x19_8 & 2) != 0 && (a2->f0x19_8 & 2) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v10 & 8) != 0) {
        if ((a3->f0x19_8 & 2) == 0 && (a2->f0x19_8 & 2) != 0) {
            return 0;
        }
    }
    if (((uint8_t)v9 & 1) != 0) {
        if ((a3->f0x23_8 & 1) != 0 && (a2->f0x23_8 & 1) == 0) {
            return 0;
        }
    }
    if ((v10 & 0x20000) != 0) {
        if ((a3->f0x1b_8 & 0x40) != 0 && (a2->f0x1b_8 & 0x40) == 0) {
            return 0;
        }
    }
    if ((v9 & 0x1000) != 0) {
        if ((int8_t)a3->f0x2a_8 <= -1 && (int8_t)a2->f0x2a_8 >= 0) {
            return 0;
        }
    }
    if ((v9 & 0x20000) == 0) {
        if ((a3->f0x2a_8 & 0x20) != 0 && (a2->f0x2a_8 & 0x20) == 0) {
            return 0;
        }
    }
    if (((v2 == NULL) | ((v10 & 0x800000) == 0)) == 0) {
        if ((v1->f0x10_8 & 0x20) == 0) {
            if ((int32_t)v3->f0x1690_32 >= 1) {
                v11 = 5792;
                v12 = 0;
                do {
                    v13 = (void *)v3 + v11;
                    if (*(uint8_t *)(v13 + 308) != 1) goto continue_b67;
                    if ((uint8_t)sub_14082b540(v13, a4, a3) != 0) {
                        v1->f0x10_8 = v1->f0x10_8 | 0x20;
                        goto L_b111;
                    }
                    v3 = (struct s_1453f1020_32 *)a1->f0x0_64;
                continue_b67:
                    v12 = v12 + 1;
                    v11 = v11 + 336;
                } while (v12 < (int32_t)v3->f0x1690_32);
            }
        }
    L_b111:
        if ((v2->f0x10_8 & 0x20) == 0 && (v1->f0x10_8 & 0x20) != 0) {
            return 0;
        }
    }
    v14 = 1;
    if ((*(uint8_t *)(a1->f0x0_64 + 221) & 1) != 0) {
        return v14;
    }
    v15 = a3->f0x24_32;
    if ((v15 & 0x20000) == 0) {
        return v14;
    }
    v16 = ((float)(int32_t)(int16_t)a3->f0x16_16 + (float)(int32_t)(int16_t)a3->f0x14_16 - ((float)(int32_t)(int16_t)a2->f0x14_16 + (float)(int32_t)(int16_t)a2->f0x16_16)) * 0.5f;
    if ((v15 >> 19) & 1) {
        if (!(v16 > 0.0f)) {
            return v14;
        }
        return 0;
    }
    if (!((v15 >> 18) & 1)) {
        return v14;
    }
    if (0.0f > v16) {
        return 0;
    }
    return v14;
}
