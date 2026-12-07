#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450372f0.h"
#include "americas/src/sub_story/game/scene/scene_140071c90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b43a90.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/task/ai_144ed3d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145037940.h"
#include "americas/src/sub_story/game/renderer/renderer_145037990.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void class_1461dcb20::sub_1450372f0(uint32_t a2, void *a3, struct s_140a6eb60_34 *a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2, v4;
    uint16_t v3, v5, v14, v15;
    float v6;
    uint128_t v8, v9, v10;
    uint64_t v11, v13;
    struct s_1450372f0_32 *v12;

    v1 = (void *)a5;
    v2 = this->f0x18d4_32;
    if (v2 == 0xffff) {
        v3 = *(uint16_u *)&g_149e580e8;
        this->f0x18d4_32 = v3;
        v4 = v3;
    } else if (*(uint64_u *)(g_149e576e8 + ((uint64_t)v2 << 3)) == 0) {
        v5 = *(uint16_u *)&g_149e580e8;
        this->f0x18d4_32 = v5;
        v4 = v5;
    } else {
        v4 = v2;
    }
    v6 = *(float_u *)&g_14ab75f10;
    v7 = ((char *)((void *)this)) + 6216;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)this)) + 6328, ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & (uint128_t)as_u32(f32_min_x86(this->f0x1864_f32, v6)), a2,   &v8);
    v9 = sub_144d9ff70(((struct s_140004c80_0 *)(v7)), v8);
    if (*(int32_u *)v1 < 1) {
        return;
    }
    v10 = ~insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9))), 0, 32);
    v11 = this->f0x18d4_32;
    do {
        if ((uint32_t)v11 == 0xffff) {
            return;
        }
        v12 = ((struct s_140221bf0_33 *)(*(ptr_u *)(g_149e576e8 + ((uint64_t)(uint32_t)v11 << 3))));
        if (v12 != NULL) {
            if ((uint8_t)this->sub_144ed3d80(v11) == 0 && v12->f0xaf8_64 == 0) {
                if (v12->f0xbb8_32 < a2) {
                    v13 = this->sub_1450376f0(a2, v10, v12);
                    if ((uint32_t)v13 + v12->f0xbb8_32 <= a2) {
                        if ((uint8_t)this->sub_1450374a0(v12, a4, this->f0x18d4_32, ((uint64_t)(a3))) == 0) {
                            *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                        }
                    }
                }
            }
        }
        v14 = *(uint16_u *)(*(uint64_u *)(g_149e576e8 + ((uint64_t)this->f0x18d4_32 << 3)) + 1112);
        this->f0x18d4_32 = v14;
        if (v14 == 0xffff) {
            v15 = *(uint16_u *)&g_149e580e8;
            this->f0x18d4_32 = v15;
            v11 = v15;
        } else {
            v11 = v14;
        }
        if ((uint32_t)v11 == v4) {
            return;
        }
    } while (*(int32_u *)v1 > 0);
    return;
}

int8_t class_1461dcb20::sub_1450374a0(struct s_140221bf0_33 *a2, struct s_140a6eb60_34 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_145037590_1 *v2;
    int32_t v3, v5;
    uint64_t v4;
    uint32_t v6;

    v1 = (void *)a5;
    v2 = (struct s_145037590_1 *)a2->f0xaf8_64;
    if ((a2->f0xbd7_8 & 0x10) != 0 && a2 != v1) {
        if (v2 == NULL) {
            v3 = a3->f0x3fc_32;
            if (v3 >= 1) {
                v4 = 0;
                do {
                    v2 = ((struct s_145037590_1 *)(*(ptr_u *)(g_149e576e8 + ((uint64_t)*(uint32_u *)(((char *)((void *)a3)) + (v4 << 2)) << 3))));
                    if (v2 == v1) goto continue_b12;
                    if ((uint8_t)sub_145037590(a2, v2) != 0) {
                        a2->f0xaf8_64 = (uint64_t)v2;
                        goto L_b1;
                    }
                continue_b12:
                    v4 = v4 + 1;
                } while (v4 < (uint64_t)v3);
            }
            v2 = NULL;
        }
    }
L_b1:
    v5 = a3->f0x3fc_32;
    if (v5 != 255) {
        a3->f0x3fc_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v5 << 2)) = a4;
    }
    v6 = this->f0x1014_32;
    if (v6 != this->f0x1010_32) {
        this->f0x1014_32 = v6 + 1;
        *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v6 << 3) + 4120) = a4 | ((uint64_t)(a2 == v1) << 32);
    }
    return v2 != NULL;
}

int8_t sub_145037590(struct s_145037590_0 *a1, struct s_145037590_1 *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4;
    int16_t v5;
    uint16_t v6;
    float v7;
    uint64_t v8;
    uint8_t v9, v10;

    if (a2 == NULL) {
        return 0;
    }
    if ((a2->f0xbd8_8 & 0x20) == 0 || a1->f0xbb4_32 != a2->f0xbb4_32) {
        return 0;
    }
    if (a1->f0xb3c_8 != 0 || a2->f0xb3c_8 != 0) {
        return 0;
    }
    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1984), *(uint128_u *)(((char *)((void *)a2)) + 1984));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    v4 = a2->f0xaf4_32;
    v5 = a1->f0xaf4_16;
    if ((uint16_t)v4 != (uint16_t)v5) {
        return 0;
    }
    v6 = a1->f0xaf6_16;
    if ((uint16_t)((v4 >> 16) ^ v6) > 3) {
        return 0;
    }
    v7 = a1->f0xb40_f32 - a2->f0xb40_f32;
    if ((a1->f0xbd8_8 & 0x20) != 0) {
        if (!(0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
            return 0;
        }
    }
    v8 = sub_144d9d7a0((uint16_t)v5, v6);
    v9 = 1;
    if ((uint8_t)v8 != 0) {
        return v9;
    }
    v10 = a2->f0xbd6_8;
    if ((a1->f0xbd6_8 & 1) != 0) {
        if ((v10 & 1) != 0) {
            return (0.1f > as_f32((uint32_t)((uint128_t)as_u32(v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) & (a1->f0xbd7_8 >> 5);
        }
    } else if ((v10 & 1) == 0) {
        return v9;
    }
    return 0;
}

uint64_t class_1461dcb20::sub_1450376f0(uint32_t a2, float a3, struct s_140221bf0_33 *a4)
{
    uint64_t v1, v9, v11, v12, v16;
    void *v2, *v8;
    int64_t v3, v20;
    uint128_t v4, v6, v13, v15, v21, v22, v23, v24, v27;
    float v5, v10, v17, v18, v25, v26, v28;
    uint8_t v7;
    bool v14;
    uint32_t v19;
    uint128_t local_68;

    if (a4->f0x448_32 == 0) {
        v1 = 2000;
    } else {
        v2 = ((char *)((void *)a4)) + 1984;
        v3 = a4->f0xbbc_32;
        local_68 = *(uint128_t *)v2;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_68,   &v4);
        v5 = f32_sqrt(as_f32((uint32_t)v4));
        v6 = insert128(v4, as_u32(v5), 0, 32);
        v7 = a4->f0xbd8_8;
        if ((v7 & 0x20) == 0) {
            if ((v7 & 4) != 0) {
                v8 = (void *)a4->f0x450_64;
                if (v8 == NULL) {
                    v9 = 6160;
                    v10 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + v9)), v6));
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 64))(v8)   != 66) {
                    v11 = 6160;
                    v10 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + v11)), v6));
                } else {
                    v10 = 0.0f;
                }
            } else {
                v12 = 6160;
                v10 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + v12)), v6));
            }
        } else {
            v13 = sub_145037920(a4->f0x440_32);
            v14 = sub_145037940(a4) != 0;
            v15 = sub_145037990(1.0f, insert128(v4, as_u32(v5 / as_f32((uint32_t)v13)), 0, 32), v14);
            v16 = 6272;
            v10 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + v16)), v15));
        }
        v17 = (float)v3;
        if (v10 > 1.0f || 0.0f > v10) {
            v10 = as_f32((uint32_t)-(int32_t)!(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
        }
        if ((int8_t)a4->f0xbd9_8 < 0) {
            v18 = 0.0f;
            return f32_to_i64_trunc(v17 * f32_fma(v18, (1.0f - v10) * a3, v10));
        }
        v19 = a4->f0xbb8_32;
        v20 = a2 - v19;
        if (a2 == v19) {
            v21 = 0;
        } else {
            v22 = (uint128_t)as_u32(30.0f / (float)v20);
            v21 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(((char *)((void *)a4)) + 2000)), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        }
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
        v28 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 6216)), insert128(v27, as_u32(as_f32((uint32_t)v27) * *(float_u *)&g_14abce27c), 0, 32)));
        v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28)));
        v1 = f32_to_i64_trunc(v17 * f32_fma(v18, (1.0f - v10) * a3, v10));
    }
    return v1;
}

float sub_145037920(uint32_t a1)
{
    if (a1 == 0) {
        return 1.0f;
    }
    return (float)(int64_t)(uint64_t)a1 * 0.01f;
}
