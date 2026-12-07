#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/camera/camera_1400be620.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"
#include "americas/src/sub_story/game/physics/physics_141249b40.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/peds/peds_143ccc310.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"
#include "americas/src/sub_story/game/task/ai_144ef6e30.h"
#include "americas/src/sub_story/game/network/network_144f4f520.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void class_146563cf0::vf7(struct s_1400bdce0_32 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v9, v10, v11, v12, v19, v22, v24;
    int32_t v6, v8, v21, v23;
    int64_t v7;
    struct s_144f4e890_32 *v13;
    struct s_144f4e890_33 *v14;
    float v15;
    uint32_t v16;
    uint8_t v17, v20;
    struct s_144f4e890_34 *v18;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v2)) + 156;
    v4 = sub_1450dbea0(*(uint32_u *)v3);
    sub_1400bdef0(v1, a2);
    v5 = a2->f0x16ec_32;
    if (this->f0x18_8 == 0) {
        if ((uint8_t)sub_144e23920(*(uint32_u *)v3) != 0) {
            sub_1400be1d0(a2, 0);
            this->f0x18_8 = 1;
        }
    }
    v6 = a2->f0x1414_32;
    if (v6 < 1) {
        return;
    }
    local_130 = 0;
    local_12c = 0;
    v7 = 0;
    v8 = v6;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = (struct s_144f4e890_32 *)sub_144ef6cc0(*(uint16_u *)(((char *)((void *)a2)) + (v7 << 1) + 5144));
        if (v13 == NULL) goto continue_b19;
        v14 = (struct s_144f4e890_33 *)sub_144ef6cb0(v13->f0x270_32);
        if (v14 == NULL) goto continue_b19;
        if ((uint8_t)sub_144f4f520(((struct s_140005a50_0 *)(v13)), ((struct s_1400016d0_33 *)(v2)), local_128) == 0) {
            v15 = 0.0f;
            v16 = 0x3f800000;
            v17 = 0;
        } else if (a2->f0x16ec_f32 > *(float_u *)&local_128[8]) {
            v15 = 1.0f;
            v16 = 0x3f000000;
            v17 = 1;
        } else {
            v18 = (struct s_144f4e890_34 *)sub_144e726b0(*(uint32_u *)v3);
            if (v18 == NULL) {
                v15 = 0.0f;
            } else {
                v15 = v18->f0x3a0_f32;
            }
            local_118 = *(uint128_t *)local_128;
            ((void (*)(FD_ANYARGS))sub_144f4f0a0)(v2, &local_118,   &v19);
            if (as_f32((uint32_t)v19) > v15) {
                v15 = as_f32((uint32_t)v19);
            }
            v16 = 0x3f800000;
            v17 = 0;
        }
        if ((v14->f0xc_8 & 1) == 0) {
            v15 = 0.0f;
        }
        sub_144f4ec40(((struct s_1439df950_0 *)(((char *)((void *)v13)) + 144)), v13, ((struct s_1400016d0_33 *)(v2)), v4, v15, v16);
        if (v17 != 0) {
            v20 = v14->f0xc_32;
            if ((v20 & 4) != 0) {
                if ((uint8_t)sub_1400be620(v13) != 0) {
                    v9 = v_fadd32x4(v9, *(uint128_u *)local_128);
                    v10 = insert128(v10, as_u32(as_f32((uint32_t)v10) + v13->f0xc_f32), 0, 32);
                    local_130 = local_130 + 1;
                }
            }
            if ((v20 & 2) != 0) {
                if ((uint8_t)sub_1400be620(v13) != 0) {
                    v11 = v_fadd32x4(v11, *(uint128_u *)local_128);
                    v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v13->f0xc_f32), 0, 32);
                    local_12c = local_12c + 1;
                }
            }
        }
        v8 = a2->f0x1414_32;
    continue_b19:
        v7 = v7 + 1;
    } while (v7 < v8);
    v21 = local_130;
    if (v21 > 0) {
        v22 = (uint128_t)as_u32(1.0f / (float)v21);
        local_f8 = v_fmul32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        sub_143389250(((struct s_1400016d0_33 *)(v2)), ((struct s_1400044d0_16 *)(&local_f8)), v10, v5);
    }
    v23 = local_12c;
    if (v23 > 0) {
        v24 = (uint128_t)as_u32(1.0f / (float)v23);
        local_108 = v_fmul32x4(v11, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
        sub_1433894e0(((struct s_1400016d0_33 *)(v2)), ((struct s_1400044d0_16 *)(&local_108)), v12, v5);
    }
    return;
}

void sub_144f4ec40(struct s_144f4ed10_0 *a1, struct s_144f4f1b0_1 *a2, struct s_141123210_1 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a6;
    v2 = a5;
    sub_144f4f1b0(a1, a2, a3, a4, v2, v1);
    sub_144f4ed10(a1);
    v3 = ((char *)((void *)a1)) + 144;
    sub_144f4f1b0(((struct s_1439df950_0 *)(v3)), a2, a3, a4, v2, v1);
    sub_144f4ed10(((struct s_1439df950_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 288;
    sub_144f4f1b0(((struct s_1439df950_0 *)(v4)), a2, a3, a4, v2, v1);
    sub_144f4ed10(((struct s_1439df950_0 *)(v4))); return;
}

void sub_144f4ed10(struct s_144f4ed10_0 *a1)
{
    a1->f0x10_32 = (uint32_t)sub_144f4ed50(((struct s_144f4ed50_0 *)(a1)), 0);
    a1->f0x14_32 = (uint32_t)sub_144f4ed50(((struct s_144f4ed50_0 *)(a1)), 1);
    a1->f0x18_32 = (uint32_t)sub_144f4eee0(((struct s_144f4eee0_0 *)(a1)), ((char *)((void *)a1)) + 28);
    return;
}

float sub_144f4ed50(struct s_144f4ed50_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144f4ed50_32 *v2;
    float v3, v4, v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)sub_144ef6df0(a1, 1) != 0) {
            return sub_144f4edf0(a1, 1);
        }
        v1 = 0;
    } else {
        v2 = (struct s_144f4ed50_32 *)a1->f0x88_64;
        if (!((uint8_t)sub_144ef6df0(a1, 2) != 0)) {
            if ((uint8_t)sub_144ef6df0(a1, 0) == 0) {
                return 0.0f;
            }
            v3 = as_f32((uint32_t)sub_144f4edf0(a1, 0));
            v5 = v2->f0x48_f32;
            v4 = v2->f0x4c_f32;
        } else {
            v3 = as_f32((uint32_t)sub_144f4edf0(a1, 2));
            v4 = as_f32(v2->f0x80_32);
            v5 = v2->f0x4c_f32;
        }
        v1 = as_u32(f32_fma(v3, v4 - v5, v5));
    }
    return as_f32(v1);
}

float sub_144f4edf0(void *a1, uint8_t a2)
{
    float v1, v2, v5;
    uint32_t v3;
    void *v4;

    if (a2 == 4 || a2 == 1) {
        v1 = *(float_u *)(((char *)(a1)) + 48);
        v2 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & (uint128_t)as_u32(v1 + *(float_u *)(((char *)(a1)) + 4))));
    } else {
        v2 = *(float_u *)a1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f4eea0(a1, a2) != 0), 0)) {
        v3 = 0x3f800000;
    } else {
        if ((uint8_t)sub_144f4eec0(a1, a2) == 0) {
            return 0.0f;
        }
        v4 = ((char *)(a1)) + ((uint64_t)a2 << 2);
        v5 = (v2 - *(float_u *)(((char *)(v4)) + 44)) / *(float_u *)(((char *)(v4)) + 64);
        v3 = as_u32(v5);
        if (__builtin_expect(!!(v5 > 1.0f), 0)) {
            v3 = 0x3f800000;
        }
        if (0.0f > v5) {
            v3 = 0;
        }
    }
    return as_f32(v3);
}

int8_t sub_144f4eea0(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144ef6e30(a1, a2) == 3;
    return v1;
}

int8_t sub_144f4eec0(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144ef6e30(a1, a2) == 2;
    return v1;
}

uint128_t sub_144f4eee0(struct s_144f4eee0_0 *a1, void *a2)
{
    float v1, v10, v16, v17;
    struct s_144f4eee0_32 *v2;
    uint128_t v3, v8, v9, v13, v14, v15, v18;
    uint16_t v4;
    void *v5, *v6, *v11;
    uint64_t v7, v12;

    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144ef6df0(a1, 3) != 0), 0)) {
        v1 = as_f32((uint32_t)sub_144f4edf0(a1, 3));
        *(float_u *)a2 = v1;
        v2 = (struct s_144f4eee0_32 *)a1->f0x88_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = *(uint128_t *)&g_1490a2d70;
        } else {
            v4 = v2->f0x178_16;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v5 = (void *)v2->f0x188_64;
                if (v5 == NULL) {
                    v3 = 0;
                } else {
                    v3 = *(uint128_t *)v5;
                }
            } else {
                v6 = (void *)v2->f0x170_64;
                v7 = (uint64_t)v4 - 1;
                v3 = *(uint128_t *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 5) + 16);
                if (v4 != 1) {
                    v8 = *(uint128_t *)(((char *)(v6)) + 32);
                    v9 = *(uint128_t *)(((char *)(v6)) + 48);
                    if (!(as_f32((uint32_t)v8) > v1)) {
                        v10 = as_f32((uint32_t)v8);
                        v11 = ((char *)(v6)) + 80;
                        for (;;) {
                            v12 = v7 - 1;
                            if (v7 == 1) goto L_b2;
                            v8 = *(uint128_t *)(((char *)(v11)) - 16);
                            v13 = *(uint128_t *)v11;
                            v11 = ((char *)(v11)) + 32;
                            if (as_f32((uint32_t)v8) > v1) {
                                v14 = v9;
                                v9 = v13;
                                break;
                            }
                            v7 = v12;
                            v10 = as_f32((uint32_t)v8);
                            v9 = v13;
                        }
                    } else {
                        v10 = as_f32((uint32_t)*(uint128_t *)v6);
                        v14 = *(uint128_t *)(((char *)(v6)) + 16);
                    }
                    v15 = (uint128_t)as_u32(v1 - v10);
                    v3 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_fsub32x4(v9, v14), v14);
                    if (v2 != NULL) goto L_b3;
                    goto L_b10;
                }
            }
        }
    } else {
        v2 = (struct s_144f4eee0_32 *)a1->f0x88_64;
        v3 = 0x3f800000;
    }
L_b2:
    if (v2 != NULL) {
    L_b3:
        v16 = v2->f0x50_f32;
        if ((uint8_t)sub_144ef6df0(a1, 0) != 0) {
            if (v16 > 0.0f) {
                v17 = a1->f0x0_f32 / v16;
                if (__builtin_expect(!!(0.0f > v17), 1)) {
                    v18 = 0;
                } else {
                    v18 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
                }
                if (0.001f > as_f32((uint32_t)v18)) {
                    v18 = 0x3a83126f;
                }
                v3 = insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v3)), 0, 32);
            }
        }
    }
L_b10:
    if (__builtin_expect(!!((uint8_t)sub_144ef6df0(a1, 4) != 0), 0)) {
        v3 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)sub_144f4edf0(a1, 4))) * as_f32((uint32_t)v3)), 0, 32);
    }
    return v3;
}

void sub_144f4f0a0(struct s_144f4f0a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    float v12;
    uint128_t local_38;

    sub_144f4f180(((struct s_1401774e0_33 *)(sub_144e726b0(a1->f0x9c_32))), ((struct s_140007210_32 *)(&local_38)));
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a2);
    v8 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
    v9 = (uint32_t)v7;
    v10 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v5, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v5, 0, 4, 1, 5))));
    v11 = local_38;
    v12 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    return;
}

void sub_144f4f180(struct s_144f4f180_0 *a1, struct s_144f4f180_1 *a2)
{
    float v1;

    v1 = (float)(int32_t)(uint32_t)a1->f0x60_8 * 0.003921569f;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    a2->f0x8_64 = v_fmul32x4((uint128_t)a2->f0x8_64, v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0));
    return;
}

void sub_144f4f1b0(struct s_144f4f1b0_0 *a1, struct s_144f4f1b0_1 *a2, struct s_141123210_1 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2, v5, v6, v8, v12;
    uint128_t v3, v4, v7;
    uint8_t v9;
    bool v10;
    uint64_t v11;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;

    if (a1->f0x7d_8 != 1) {
        return;
    }
    v1 = a6;
    v2 = as_f32(a5);
    if (__builtin_expect(!!(*(int8_t *)(sub_144ef6cb0(a2->f0x270_32) + 12) < 0), 0)) {
        sub_141123210(((struct s_141123210_0 *)(a2)), a3, &local_88, local_98, ((uint64_t)(local_a8)));
        v3 = v_shuffle32x4(v_fmul32x4(local_88, u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.85f)), 0)) {
            if (a1->f0x7c_8 == 1) {
                sub_1439df950(a1);
            }
        } else {
            a1->f0x7c_8 = 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x7c_8 != 0), 0)) {
        return;
    }
    v5 = *(float_u *)&g_14abce284;
    a1->f0x0_f32 = v5 - a1->f0x8_f32 + a1->f0x0_f32;
    a1->f0x8_f32 = v5;
    if (a1->f0x7e_8 == 1 && a1->f0x7f_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144ef6df0(a1, 1) != 0), 0)) {
            a1->f0x4_f32 = v5 - a1->f0xc_f32 + a1->f0x4_f32;
            a1->f0xc_f32 = v5;
        }
    }
    if ((uint8_t)sub_144f4eea0(a1, 0) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x80_8 == 1), 0)) {
        if ((uint8_t)sub_144f4eec0(a1, 2) != 0) {
            a1->f0x7c_8 = 1;
            return;
        }
        if ((uint8_t)sub_144f4eec0(a1, 3) != 0) {
            a1->f0x7c_8 = 1;
            return;
        }
        if ((uint8_t)sub_144ef6df0(a1, 2) == 0) {
            a1->f0x7c_8 = 1;
            return;
        }
    } else if ((uint8_t)sub_144ef6df0(a1, 2) == 0) {
        v6 = a1->f0x5c_f32;
        if (!(0.0f > v6)) {
            v7 = sub_1400be030(*(uint32_u *)(a1->f0x88_64 + 132), a4);
            a1->f0x20_f32 = as_f32((uint32_t)v7) * a1->f0x20_f32;
            sub_14093b930(a1, 2, v6 - (a1->f0x54_f32 + a1->f0x68_f32), a1->f0x70_32);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ef6df0(a1, 3) == 0), 1)) {
        if (a1->f0x80_8 == 1) {
            a1->f0x7c_8 = 1;
            return;
        }
        v8 = a1->f0x60_f32;
        if (!(0.0f > v8)) {
            sub_14093b930(a1, 3, v8 - (a1->f0x54_f32 + a1->f0x68_f32), a1->f0x74_32);
        }
    }
    if (a1->f0x7e_8 != 1) {
        return;
    }
    v9 = a1->f0x7f_8;
    v10 = f32_max_x86(*(float_u *)(a1->f0x88_64 + 168), 0.0f) > v2;
    a1->f0x7f_8 = v10;
    if (!v10 && v9 != 0) {
        a1->f0xc_f32 = v5;
    }
    v11 = sub_144ef6df0(a1, 1);
    if (__builtin_expect(!!(!v10 && (uint8_t)v11 == 0), 0)) {
        a1->f0x24_32 = v1;
        sub_14093b930(a1, 1, 0.0f, a1->f0x6c_32);
        a1->f0x4_32 = 0;
        a1->f0xc_f32 = v5;
    }
    if ((uint8_t)sub_144ef6df0(a1, 4) == 0 && a1->f0x7f_8 == 0) {
        v12 = a1->f0x64_f32;
        if (!(0.0f > v12)) {
            sub_14093b930(a1, 4, v12, a1->f0x78_32); return;
        }
    }
    return;
}
