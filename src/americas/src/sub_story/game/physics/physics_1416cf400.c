#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

void sub_1416cf400(struct s_1416cf400_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v4, v11;
    uint32_t v2, v7, v13, v16;
    uint64_t v3;
    int8_t v5;
    uint16_t v6;
    struct s_1408b19b0_0 *v8;
    float v9, v12, v15, v23;
    uint128_t v10, v21, v22, v24;
    void *v14;
    struct s_1416cf400_32 *v17;
    struct s_144e40a00_0 *v18;
    struct s_1416cf400_33 *v19;
    struct s_144e40a00_0 *v20;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x21a_8;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    v3 = v2;
    v4 = v1 & 0x7f;
    v5 = v4;
    a1->f0x21b_8 = (a1->f0x21b_8 & 0xfe) | (v1 >> 7);
    a1->f0x21a_8 = v4;
    v6 = a1->f0x30_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        if ((uint8_t)sub_1450e54a0(a1->f0x19c_32, a1->f0x218_8, 0) != 0) {
            v7 = a1->f0x1e4_32;
            v8 = (struct s_1408b19b0_0 *)a1->f0x28_64;
            if (__builtin_expect(!!(v7 >= v6 || v8 == NULL), 0)) {
                v9 = f32_round_trunc(a1->f0x1e0_f32) + *(float_u *)(g_147bc8090 + ((uint64_t)*(uint8_t *)&g_147bc809c << 2));
                if (v9 >= (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_1416cf780)(v8, a1->f0x1c0_32, 0)) {
                    v10 = sub_1416cf7c0(a1, 0);
                    v11 = a1->f0x21a_8;
                    v12 = *(float_u *)(g_147bc80a0 + ((uint64_t)*(uint8_t *)&g_147bc80ac << 2));
                    if (!(v12 * v12 > as_f32((uint32_t)v10))) {
                        v5 = v11;
                    } else {
                        v13 = (v3 & 0xffffffffffffff00) | (v11 | 0x80);
                        a1->f0x21a_8 = v13;
                        v5 = v13;
                    }
                }
            } else {
                v14 = (void *)v8 + (uint64_t)v7 * 224;
                v15 = *(float_u *)(g_147bc80b0 + ((uint64_t)*(uint8_t *)&g_147bc80bc << 2));
                if (!((float)(int64_t)(uint64_t)*(uint32_u *)(v14 + 212) > v15)) {
                    a1->f0x21a_8 = v2;
                    v5 = v2;
                } else {
                    v16 = (rdi & 0xffffffffffffff00) | (uint8_t)(((v15 > (float)(int64_t)(uint64_t)*(uint32_u *)(v14 + 208)) << 7) | v4);
                    a1->f0x21a_8 = v16;
                    v5 = v16;
                }
            }
        }
    }
    if (v5 > -1) {
        return;
    }
    if (a1->f0x1e4_32 >= a1->f0x30_16) {
        return;
    }
    if (a1->f0x28_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1416cf640(a1) != 0) {
        return;
    }
    v17 = (struct s_1416cf400_32 *)sub_1416cf710(a1);
    if (v17 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_144e40a00_0 *)sub_144e63d10(v17->f0x9c_32);
    }
    v19 = *(ptr_u *)&g_14ab760c8;
    if (v19 == NULL) {
        return;
    }
    v20 = (struct s_144e40a00_0 *)sub_144db7a10(v19->f0x9c_32);
    if (__builtin_expect(!!(v18 != NULL && v20 != NULL), 1)) {
        sub_144e40a00(v20, &local_48);
        sub_144e40a00(v18, &local_58);
        v21 = v_fsub32x4(local_48, local_58);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = *(float_u *)(g_147bc80c0 + ((uint64_t)*(uint8_t *)&g_147bc80cc << 2));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > v23 * v23) {
            a1->f0x21a_8 = a1->f0x21a_8 & 0x7f;
        }
    }
    return;
}

int8_t sub_1416cf640(struct s_1416cf640_0 *a1)
{
    struct s_1416cf640_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v7, v8, v11;
    uint8_t v4;
    uint16_t v5;
    void *v6;
    struct s_1416cf640_33 *v9;

    v1 = (struct s_1416cf640_32 *)a1->f0x108_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x4c_32;
        if (v2 != 0) {
            v3 = sub_144e7e0f0(sub_144ddb100(0), v2, 239);
            if (v3 != 0) {
                v4 = 1;
                if (*(uint8_t *)(v3 + 8) != 0 || *(uint8_t *)(v3 + 24) != 0) {
                    return v4;
                }
            }
        }
    }
    v5 = a1->f0x30_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)a1->f0x28_64;
    v7 = (uint64_t)v5 * 224;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v6 + v8 + 160);
        if (v9 == NULL) goto continue_b6;
        v10 = v9->f0x34_32;
        if (v10 == 0) goto continue_b6;
        v11 = sub_144e7e0f0(sub_144ddb100(0), v10, 239);
        if (v11 == 0) goto continue_b6;
        v4 = 1;
        if (*(uint8_t *)(v11 + 8) != 0) {
            return v4;
        }
        if (*(uint8_t *)(v11 + 24) != 0) {
            return v4;
        }
    continue_b6:
        v8 = v8 + 224;
    } while (v7 != v8);
    return 0;
}

void *sub_1416cf710(struct s_1416cf710_0 *a1)
{
    uint32_t v1, v3, v5, v6;
    struct s_1416cf710_32 *v2;
    struct s_1416cf710_33 *v4;

    v1 = a1->f0x1e4_32;
    if (v1 >= a1->f0x30_16) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + (uint64_t)v1 * 224 + 168);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x58_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return (void *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    return NULL;
}

int32_t sub_1416cf780(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1416cf780_32 *v1;

    v1 = (struct s_1416cf780_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1416cf7b0(v1->f0x30_64);
}

int32_t sub_1416cf7b0(struct s_1416cf7b0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x14_32;
}

float sub_1416cf7c0(struct s_1416cf7c0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v7, v18;
    uint32_t v3, v6, v9, v10;
    struct s_1416cf7c0_32 *v8;
    void *v11, *v12;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21;
    float v22;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x40_16 != 0) {
        v1 = a2 ^ 1;
        v2 = 132;
        v3 = 0x4cbebc20;
        v4 = 0;
        for (;;) {
            v5 = a1->f0x38_64 + v2;
            v6 = *(uint32_u *)(v5 - 44);
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)&g_14abb6918;
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    v7 = v9 * v8->f0x8_32 + (uint64_t)v11;
                    if (v11 != NULL && *(uint8_t *)v5 != 0) {
                        v12 = (void *)sub_144dd30b0(*(uint32_u *)(v7 + 156));
                        if (v12 == NULL) {
                            v13 = *(uint128_t *)(v7 + 112);
                            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_68 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
                            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_68,   &v15);
                            v3 = as_u32(f32_min_x86(as_f32(v3), as_f32((uint32_t)v15)));
                            goto L_b10;
                        }
                        ((uint64_t (*)(FD_ANYARGS))sub_144f3d320)(v12,   &v16);
                        v3 = as_u32(f32_min_x86(as_f32(v3), as_f32((uint32_t)v16)));
                        goto L_b10;
                    }
                }
            }
            if (__builtin_expect(!!(((v7 != 0) | v1) == 0), 0)) {
                v17 = *(uint128_t *)(v5 - 132);
                v18 = sub_145ec0e50(*(uint32_u *)(v5 - 60));
                if (v18 != 0) {
                    local_78 = *(uint128_t *)(v18 + 112);
                    sub_144dc3790(&local_78, &local_88);
                    v17 = local_88;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) != 0) {
                    sub_144ec37c0(&local_88);
                    v19 = v_fsub32x4(v17, local_88);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
                    v3 = as_u32(f32_min_x86(as_f32(v3), v22));
                }
            }
        L_b10:
            v4 = v4 + 1;
            v2 = v2 + 144;
            if (v4 >= a1->f0x40_16) {
                return as_f32(v3);
            }
        }
    }
    return 100000000.0f;
}
