#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/task/ai_14005b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0760.h"
#include "americas/src/sub_story/game/network/network_1406c9ab0.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e67f30.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_14515f6e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14646f810::vf12(struct class_1462e68f0 *a2, struct s_140004ce0_1 *a3, uint64_t a4)
{
    uint32_t v1, v11, v12, v14, v16, v20, v23, v26, v27, v28;
    struct s_144e91330_0 *v2;
    struct s_144f39070_32 *v3;
    uint128_t v4, v8;
    float v5, v9;
    uint8_t v6, v7;
    bool v10, v29;
    struct s_144f39070_35 *v13;
    struct s_144f39070_37 *v15;
    struct s_144f39070_38 *v17;
    uint64_t v18, v19, v22;
    void *v21, *v25;
    struct s_144f39070_34 *v24;
    uint8_t local_91;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_6c[4];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144e91330_0 *)a2->f0x20_64;
    *(uint64_u *)&local_88[16] = a4;
    v3 = (struct s_144f39070_32 *)sub_1450dfa40(v1);
    ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v4);
    v5 = this->f0x6bc_f32;
    v6 = 1;
    *(ptr_u *)&local_88[8] = this;
    if (__builtin_expect(!!(v5 > 0.0f), 1)) {
        v7 = this->f0x6c4_8;
        ((void (*)(FD_ANYARGS))sub_144f39410)(a2,   &v8);
        sub_144f39600(((struct s_1400554e0_0 *)(local_88)), v8, v5, v7 >> 7);
        if (__builtin_expect(!!(*(uint8_t *)&local_88[4] == 0), 1)) {
            v9 = *(float_u *)local_88;
            if (__builtin_expect(!!(class_1462e6510__vf21((struct class_1462e6510 *)a2) != 0), 1)) {
                v10 = v3 == NULL;
                if (v10) {
                    v11 = 1;
                } else {
                    v11 = v3->f0x14_32;
                }
                v12 = a3->f0x8_32;
                local_8c = (uint32_t)sub_1450e52e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312))), v12);
                local_90 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3, v12);
                v13 = (struct s_144f39070_35 *)VCALL(a3, 4)(a3);
                local_91 = (uint8_t)(uint64_t)v13;
                if ((int32_t)v11 < 1) {
                    return (uint64_t)v13;
                }
                if (v10) {
                    v14 = 0xffffffff;
                    do {
                        v13 = ((struct s_14005b8c0_0 *)(*(ptr_u *)&local_88[8]));
                        v15 = ((struct s_14005b8c0_0 *)(*(ptr_u *)(((char *)((void *)v13)) + 8)));
                        if (v15 == NULL) goto continue_b32;
                        if (v15->f0x68_64 != 0) {
                            v16 = 3;
                        } else if (v15->f0x60_64 != 0) {
                            v16 = 2;
                        } else {
                            v16 = v15->f0x58_64 != 0;
                        }
                        v17 = ((struct s_14005d3e0_43 *)(*(ptr_u *)&local_88[8]));
                        *(uint32_u *)local_88 = 0;
                        v13 = (struct s_144f39070_35 *)sub_1400b0760(local_88, local_6c, v15, (uint32_t)v17->f0x14_16 & 0x7fff, local_8c, v16, (uint32_t)v4, local_90, local_91, 0x3f800000);
                        v14 = 0;
                    continue_b32:
                        v11 = v11 - 1;
                    } while (v11 != 0);
                } else {
                    v18 = 0;
                    v19 = 0;
                    v14 = 0xffffffff;
                    do {
                        v20 = v3->f0x14_32;
                        v21 = (void *)v3->f0x18_64;
                        v22 = sub_145160cd0(v20, v21, (uint32_t)v18);
                        v13 = (struct s_144f39070_35 *)sub_145160cb0(v20, v21, (uint32_t)v18);
                        if (v13 == NULL || (~*(uint32_u *)(((char *)(v21)) + v19) & 0x3fffff) == 0 || (*(uint32_u *)(v3->f0x30_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1) goto continue_b10;
                        if (v13->f0x68_64 != 0) {
                            v23 = 3;
                        } else if (v13->f0x60_64 != 0) {
                            v23 = 2;
                        } else {
                            v23 = v13->f0x58_64 != 0;
                        }
                        v24 = ((struct s_14005d3e0_43 *)(*(ptr_u *)&local_88[8]));
                        *(uint32_u *)local_88 = v22;
                        v13 = (struct s_144f39070_35 *)sub_1400b0760(local_88, local_6c, v13, (uint32_t)v24->f0x14_16 & 0x7fff, local_8c, v23, (uint32_t)v4, local_90, local_91, 0x3f800000);
                        v14 = v22;
                    continue_b10:
                        v18 = v18 + 1;
                        v19 = v19 + 112;
                    } while (v11 != v18);
                }
                if (v14 == -1) {
                    return (uint64_t)v13;
                }
                v25 = *(ptr_u *)&local_88[16];
                v26 = ((uint32_t)1 << ((uint8_t)v14 & 0x1f)) & 0x1f;
                v27 = (uint32_t)*(uint16_u *)v25 & 0xffff8000;
                *(uint16_u *)v25 = v27 + (uint64_t)v26 + 8160;
                if (v9 != -1.0f) {
                    v28 = v27 | v26 | ((uint32_t)(uint8_t)f32_to_i32_trunc(v9 * 255.0f) << 5) | 0x2000;
                    *(uint16_u *)*(uint64_u *)&local_88[16] = v28;
                    v13 = (struct s_144f39070_35 *)(uint64_t)v28;
                } else {
                    v13 = (struct s_144f39070_35 *)(uint64_t)v27;
                }
                return (uint64_t)v13;
            }
            v6 = 0;
        }
    }
    if (v3 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_144f39070_35 *)sub_145160cb0(v3->f0x14_32, ((void *)(v3->f0x18_64)), 0);
    }
    v29 = v13 == NULL;
    if ((v6 & v29) != 0) {
        return (uint64_t)v13;
    }
    if (v29) {
        v13 = (struct s_144f39070_35 *)sub_144e91330(v2);
    }
    v13 = (struct s_144f39070_35 *)sub_140051bc0(((struct class_14646da30 *)(*(uint64_u *)&local_88[8])), ((struct s_140051bc0_1 *)(a2)), a3, v13, *(uint64_u *)&local_88[16]);
    return (uint64_t)v13;
}

int32_t class_1463dd9c0__vf5(void)
{
    return *(uint32_u *)&g_1484dc978;
}

void sub_144f39410(struct s_144f39490_0 *a1)
{
    uint64_t v1, v2;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_149c3b740;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        v2 = 48;
    } else {
        v2 = 32;
    }
    local_28 = *(uint128_t *)(v1 + v2);
    sub_144f39490(a1, &local_28);
    return;
}

uint128_t sub_144f39490(struct s_144f39490_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    struct s_144f39490_32 *v5;
    void *v6;
    uint128_t v7, v8, v9, v10, v11, v14;
    float v12, v13;
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
    v1 = a1->f0xa4_32;
    if ((~v1 & 0x7ffe) != 0) {
        v2 = (v1 >> 1) & 0x3fff;
        v3 = (uint32_t)1 << ((uint8_t)(v1 >> 1) & 7);
        v4 = v2 >> 3;
        if (((uint8_t)v1 & 1) == 0) {
            v5 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
        } else {
            v5 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
        }
        if ((v3 & *(uint8_t *)(v5->f0x28_64 + v4)) != 0) {
            v6 = (void *)(v2 * v5->f0x8_32 + v5->f0x0_64);
            if (v6 != NULL) {
                sub_144e67f30(((struct s_1400b5b20_0 *)(v6)), v1 >> 16, local_58);
                v8 = *(uint128_t *)&local_58[16];
                v7 = *(uint128_t *)local_58;
                v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v7, v8), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v7), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
            }
        }
    }
    VCALL(a1, 71)(a1, local_38);
    v14 = *(uint128_t *)&local_38[16];
    *(uint128_t *)local_58 = *(uint128_t *)local_38;
    *(uint128_t *)&local_58[16] = v14;
    v7 = *(uint128_t *)local_58;
    v8 = *(uint128_t *)&local_58[16];
    v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v7, v8), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v7), *(uint128_u *)a2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32);
}

void sub_144f39600(struct s_144f39600_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    float v1, v3;
    uint128_t v2;

    v1 = *(float_u *)&g_146b55c64;
    if (v1 != 0.0f) {
        v2 = insert128(a2, as_u32(as_f32((uint32_t)a2) / v1), 0, 32);
    } else if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    } else {
        v2 = 0x3f800000;
    }
    v3 = (as_f32((uint32_t)v2) - f32_max_x86(a3 + -1.5f, 0.0f)) * 0.6666667f;
    a1->f0x0_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v3)), 0, 32));
    a1->f0x4_8 = a4 != 0 ? (uint32_t)!(a3 > as_f32((uint32_t)v2)) : (uint32_t)(as_f32((uint32_t)v2) > f32_max_x86(a3 + 1.5f, 0.0f));
    return;
}
