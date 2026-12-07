#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b13020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/system/system_141e84070.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_143543650.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/control/control_144a41130.h"
#include "americas/src/sub_story/game/control/control_144a46350.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14541a640.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145e8d580.h"

int32_t class_1466d6640::vf21()
{
    uint64_t rbx;
    struct s_144b13020_32 *v1;
    struct s_144b13020_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_144b13020_32 *)this->f0x10_64;
    v2 = (struct s_144b13020_33 *)sub_144e371c0(v1->f0x9c_32);
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v3 == 7), 0)) {
        if (v2 != NULL) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((v2->f0x63_8 & 2) != 0) {
                sub_144ecf9b0();
                return rbx;
            }
        }
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (this->f0x290_8 == 1) {
            local_58 = *(uint128_t *)(((char *)((void *)this)) + 576);
            sub_1415bd4a0(((struct class_1466d7820 *)(this)), local_68, &local_58);
            sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_78)));
            sub_1415bd3b0(v1, local_68, ((struct s_140007b80_0 *)(local_78)));
        }
    } else {
        if (__builtin_expect(!!(v3 != 3), 1)) {
            if (__builtin_expect(!!(v3 != 2), 0)) {
                rbx = 0;
                sub_144ecf9b0();
                return rbx;
            }
            v4 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(this)))));
            if (v4 == 0) {
                rbx = 0;
                sub_144ecf9b0();
                return rbx;
            }
            if (*(uint8_t *)(v4 + 787) != 0 || *(uint8_t *)(v4 + 786) == 1) {
                if (v2 != NULL) {
                    if ((v2->f0x63_8 & 2) != 0) {
                        rbx = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                        sub_144ecf9b0();
                        return rbx;
                    }
                }
                local_38 = *(uint128_t *)(((char *)((void *)this)) + 544);
                sub_1415bd4a0(((struct class_1466d7820 *)(this)), local_48, &local_38);
                sub_140e76d90(((struct class_1466d7820 *)(this)), ((struct s_14055a920_0 *)(local_78)));
                sub_1415bd3b0(v1, local_48, ((struct s_140007b80_0 *)(local_78)));
                rbx = (uint64_t)local_48;
                rbx = (rbx & 0xffffffffffffff00) | 1;
                sub_144ecf9b0();
                return rbx;
            }
            rbx = 0;
            sub_144ecf9b0();
            return rbx;
        }
        sub_144b14220(this);
        rbx = (rbx & 0xffffffffffffff00) | 1;
    }
    sub_144ecf9b0();
    return rbx;
}

int8_t class_1466d6640::vf32(uint32_t a2)
{
    return (a2 == 1) | ((this->f0xd0_32 & 0x1fc0000) != 0x100000);
}

void *class_1466d6640::vf142(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + ((uint32_t)((this->f0xd0_32 & 0x1fc0000) == 0x100000) << 6) + 544);
    return a2;
}

int32_t class_1466d6640::vf144(uint64_t a2, void *a3, uint64_t x1)
{
    uint32_t v1, v5, v7, v8;
    uint128_t v2;
    void *v3, *v4;
    uint8_t v6, v9;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        v2 = *(uint128_t *)a3;
        v3 = ((char *)((void *)this)) + 544;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v3)) & 7) != 0) {
            v2 = *(uint128_t *)a3;
            *(uint128_t *)v3 = *(uint128_t *)a3;
        }
        v4 = ((char *)((void *)this)) + 608;
        v5 = movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)v4));
        v6 = ~(uint8_t)v5;
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
        if ((v6 & 7) == 0) {
            return v7;
        }
    } else {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            return v1;
        }
        v4 = ((char *)((void *)this)) + 544;
        v8 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v4, *(uint128_u *)a3));
        v9 = ~(uint8_t)v8;
        v7 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        if ((v9 & 7) == 0) {
            return v7;
        }
    }
    *(uint128_t *)v4 = *(uint128_t *)a3;
    return v7;
}

uint64_t sub_144b13240(struct class_1466d6640 *a1)
{
    struct s_144b13240_32 *v1;
    struct s_144b13240_33 *v2;
    uint64_t v3;
    uint32_t v4, v22, v25;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20;
    float v6, v7, v14, v19;
    void *v21, *v24;
    uint8_t v23, v26;
    uint128_t local_b8;
    uint8_t local_a8[12];
    uint8_t local_98[64];

    v1 = (struct s_144b13240_32 *)a1->f0x10_64;
    v2 = (struct s_144b13240_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)));
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = v2->f0x170_32 & 0x800;
    if (v4 != 0) {
        return v4;
    }
    v2 = (struct s_144b13240_33 *)sub_1431fd250(((struct s_1431fd250_0 *)(((char *)((void *)v2)) + 8144)), local_98);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v5 = *(uint128_t *)&local_98[48];
    v6 = *(float_u *)&local_98[56];
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, local_a8);
    v7 = *(float_u *)&local_a8[8];
    if (v6 > v7 && v7 > a1->f0x268_f32) {
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), v5);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
            v12 = rsqrtps(v11);
            v13 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), 0x3f800000);
            v14 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
            v15 = (uint32_t)-(int32_t)(v14 != 0.0f) & as_u32((v7 - v6) / v14);
            v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v11) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            if (!(0.1f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19))) {
                v20 = v_fadd32x4(v16, v5);
                v21 = ((char *)((void *)a1)) + 544;
                v22 = movemask32x4(v_fcmp_oeq32x4(v20, *(uint128_u *)v21));
                v23 = ~(uint8_t)v22;
                v2 = (struct s_144b13240_33 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23);
                if ((v23 & 7) == 0) {
                    a1->f0x27d_8 = 1;
                    return (uint64_t)v2;
                }
                *(uint128_t *)v21 = v20;
                a1->f0x27d_8 = 1;
                return (uint64_t)v2;
            }
        }
    }
    v24 = ((char *)((void *)a1)) + 544;
    v25 = movemask32x4(v_fcmp_oeq32x4(v5, *(uint128_u *)v24));
    v26 = ~(uint8_t)v25;
    v2 = (struct s_144b13240_33 *)(((uint64_t)v25 & 0xffffffffffffff00) | v26);
    if ((v26 & 7) != 0) {
        *(uint128_t *)v24 = v5;
    }
    a1->f0x27d_8 = 1;
    return (uint64_t)v2;
}

void sub_144b13450(struct class_1466d6640 *a1)
{
    struct s_144b13450_33 *v1;
    uint32_t v2;

    v1 = (struct s_144b13450_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x1d9_8 = 1;
        v1->f0x1bc_64 = *(uint64_u *)&g_14a94bb5c;
        v2 = *(uint32_u *)&g_14a94bb50;
        v1->f0x1da_8 = 1;
        v1->f0x1d0_32 = v2;
        v1->f0x1dc_8 = 1;
        v1->f0x1c8_64 = *(uint64_u *)&g_14a94bb54;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_144b134d0(struct class_1466d6640 *a1)
{
    struct s_1415bd3b0_0 *v1, *v6, *v15;
    struct s_144b134d0_32 *v2;
    uint128_t v3, v5, v9, v10, v11, v12, v13, v14;
    void *v4;
    uint64_t v7, v8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1415bd3b0_0 *)a1->f0x10_64;
    v2 = (struct s_144b134d0_32 *)sub_1415bd210(((struct class_1466d7820 *)(a1)));
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v3 = local_68;
    v4 = ((char *)((void *)a1)) + 544;
    v5 = *(uint128_t *)v4;
    if (__builtin_expect(!!((uint8_t)sub_144b13ed0(a1) == 0), 1)) {
        if (v2->f0x310_8 == 0) {
            local_98 = *(uint128_t *)v4;
            v6 = (struct s_1415bd3b0_0 *)a1->f0x10_64;
            if ((uint8_t)sub_144b14100(v6, &local_98) != 0) {
                v7 = 8;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            }
        }
    } else {
        v8 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    }
    v9 = v_fsub32x4(v5, v3);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    sub_145e8d580(a1, ((struct s_14055a920_0 *)(local_58)));
    local_78 = v14;
    sub_1415bd3b0(v1, &local_78, ((struct s_140007b80_0 *)(local_58)));
    local_a8 = *(uint128_t *)v4;
    v15 = (struct s_1415bd3b0_0 *)a1->f0x10_64;
    sub_144b14190(v15, &local_a8);
    sub_144ecf9b0();
    return;
}

void sub_144b13620(struct class_1466d6640 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_144b13620_33 *v3;
    struct s_144b13620_34 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144b13620_33 *)sub_144fab120(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x1d9_16 = 0;
        v3->f0x1bc_64 = 0;
        v3->f0x1d0_32 = 0;
        v3->f0x1dc_8 = 0;
        v3->f0x1c8_64 = 0;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_144b13620_34 *)sub_144d9f7c0(v4);
    if (v5 != NULL) {
        v5->f0x131c_8 = 0;
    }
    sub_144ecf9b0(); return;
}

void sub_144b136a0(struct class_1466d6640 *a1)
{
    struct s_144b136a0_33 *v1;

    v1 = (struct s_144b136a0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v1->f0x165c_32 = 0;
    v1->f0x1708_8 = v1->f0x1708_8 | 0x20;
    sub_1405aed50(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0.0); return;
}

void sub_144b136e0(struct class_1466d6640 *a1)
{
    struct s_144b136e0_32 *v1;
    uint64_t v2, v4;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_144b136e0_33 *v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_144b136e0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144eada10(v1) == 0) {
        v2 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
        if (a1->f0x279_8 == 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v2 + 496, a1->f0x10_64,   &v3);
            if (f32_lessgreater(as_f32((uint32_t)v3), 40000.0f) || f32_unordered(as_f32((uint32_t)v3), 40000.0f)) {
                v4 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
        }
        v4 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
        sub_144ecf9b0(); return;
    }
    v5 = (struct s_144b136e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v5 == NULL || v5->f0x14_32 != 4 || v5->f0x18_32 != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_28);
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), local_28), 0, 0, 1, 6, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        local_38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6));
        sub_1415bd3b0(v1, &local_38, ((struct s_140007b80_0 *)(&g_14aaf3f98)));
    }
    sub_144ecf9b0(); return;
}

void sub_144b13840(struct class_1466d6640 *a1)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t local_218[20];
    uint8_t local_1f8[164];
    uint8_t local_148[288];

    v1 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v1 + 496, a1->f0x10_64,   &v2);
    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_1f8)));
    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_218[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1f8)));
    v3 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1f8[112] = 0;
    *(uint64_u *)&local_1f8[136] = v3;
    *(uint64_u *)&local_1f8[120] = 0;
    *(uint32_u *)&local_1f8[160] = 0xbf800000;
    *(uint32_u *)&local_1f8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 0);
    sub_1411f2b40(((struct class_1466e16d8 *)(local_218)), v2);
    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_148))->ctor(((struct s_140003340_34 *)(local_218)), 0xffffffff);
    sub_1412617e0(((struct class_1465f5630 *)(a1)), ((struct s_1412617e0_1 *)(local_148)));
    return;
}

void sub_144b13940(struct class_1466d6640 *a1)
{
    uint64_t v1, v2;
    struct s_144b13940_33 *v3;
    uint32_t v4;
    uint128_t v5, v6, v9;
    float v7, v8, v10;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
        sub_144ecf9b0(); return;
    }
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            v1 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
            if (v1 == 0) {
                sub_144ecf9b0(); return;
            }
            v2 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
            v3 = (struct s_144b13940_33 *)sub_144ecfea0(((void *)(v1)));
            local_48 = *(uint128_t *)v3;
            v4 = v3->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v4, 1,   &v5);
            ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(v2 + 496, a1->f0x10_64,   &v6);
            v7 = as_f32((uint32_t)v6) - as_f32((uint32_t)v5);
            v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v9 = fmodf(v8 + v7, 6.2831855f);
            v10 = as_f32((uint32_t)v9) - v8;
            if (!(*(float_u *)&g_14a951508 * 0.017453292f >= as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                sub_144ecf9b0(); return;
            }
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
    sub_144ecf9b0(); return;
}

void sub_144b13a70(struct class_1466d6640 *a1)
{
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;

    local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_48, local_38);
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    a1->f0x208_32 = (uint32_t)sub_143a8fa80(local_38, &local_28, 0.5f, 2);
    return;
}

void sub_144b13ad0(struct class_1466d6640 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_140a69640_0 *v4;
    struct s_144b13ad0_33 *v5;
    struct s_140a6a910_0 *v6;
    uint8_t local_30d8[16];
    uint8_t local_30c8[129];
    uint8_t local_3038[12292];

    __chkstk();
    v1 = (uint32_t)sub_140255b50(a1->f0x208_32);
    if (__builtin_expect(!!(v1 == 2), 1)) {
        a1->f0x208_32 = 0;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if (v1 != 1) {
        return;
    }
    *(uint32_u *)&local_3038[12288] = 0;
    if ((uint32_t)sub_143a8fbf0(a1->f0x208_32, ((struct s_140d2c320_1 *)(local_3038))) != 0) {
        a1->f0x208_32 = 0;
        return;
    }
    v2 = *(uint32_u *)&local_3038[12288];
    if (v2 == 0) {
        v3 = 2;
    } else {
        v4 = (struct s_140a69640_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        v5 = (struct s_144b13ad0_33 *)sub_1414cc750(v4);
        sub_141a88a50(((struct s_141a88a50_0 *)(local_30c8)));
        *(uint128_t *)local_30c8 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        *(uint64_u *)&local_30c8[48] = 0x3dcccccd3dcccccd;
        *(uint64_u *)&local_30c8[56] = 0x3dcccccd3dcccccd;
        *(uint32_u *)&local_30c8[16] = 0;
        *(uint64_u *)&local_30c8[32] = 0x4020000040200000;
        *(uint64_u *)&local_30c8[40] = 0x4020000040200000;
        *(uint32_u *)&local_30c8[80] = v2;
        *(uint32_u *)&local_30c8[84] = 0x3f800000;
        *(uint8_t *)&local_30c8[128] = (*(uint8_t *)&local_30c8[128] & 0xf8) | 5;
        sub_143543650(v5, ((struct s_140d2c320_1 *)(local_3038)), ((struct s_14060a5a0_3 *)(local_30c8)));
        v5->f0x2030_8 = v5->f0x2030_8 | 4;
        v6 = (struct s_140a6a910_0 *)sub_140a69640(v4);
        if (v6 != NULL) {
            sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(local_30d8)));
            sub_1414cbb70(v6, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)), v5, ((struct s_1409027d0_1 *)(local_30d8)), 0, 0, 0);
            sub_140a6a910(v6);
        }
        v3 = (uint64_t)(v5->f0x14_32 != 0) * 5 + 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    a1->f0x208_32 = 0;
    return;
}

void sub_144b13c80(struct class_1466d6640 *a1)
{
    if (a1->f0x208_32 != 0) {
        sub_140255b70();
        a1->f0x208_32 = 0;
    }
    return;
}

void sub_144b13cb0(struct class_1466d6640 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144b13cb0_32 *v1;
    uint32_t v2, v4, v8, v12, v14;
    struct s_144b13cb0_33 *v3;
    struct s_144b13cb0_34 *v5;
    struct s_144b13cb0_35 *v6;
    int32_t v7;
    void *v9;
    uint128_t v10, v11, v15;
    float v13;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_144b13cb0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144b13cb0_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else if ((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) != 0) {
        v4 = v2;
    } else {
        *(uint64_u *)&local_48[8] = 2;
        *(uint64_u *)local_48 = 0x3f000000bf800000;
        sub_1415bd7a0(v3, 0, ((uint64_t)(local_48)));
        v3->f0x131c_8 = 1;
        v4 = v1->f0x9c_32;
        a4 = __clobbered_xmm3;
    }
    v5 = (struct s_144b13cb0_34 *)sub_144dd79f0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144b13cb0_35 *)v5->f0x13b0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x14_32;
    if (v7 < 1) {
        return;
    }
    v8 = a1->f0x20c_32;
    v9 = ((char *)((void *)a1)) + 576;
    v10 = *(uint128_t *)v9;
    v11 = *(uint128_t *)(((char *)((void *)v6)) + ((uint64_t)v8 << 6) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, v10)) & 7) != 0) {
        *(uint128_t *)v9 = v11;
        v10 = v11;
        v12 = v6->f0x14_32;
        v13 = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
    } else {
        v12 = v7;
        v13 = a1->f0x248_f32;
    }
    v14 = *(uint32_u *)(v1->f0x20_64 + 612);
    local_58 = v10;
    ((void (*)(FD_ANYARGS))sub_140483de0)(v14, &local_58, __noarg, a4,   &v15);
    if (v8 < v12 - 1) {
        if (as_f32((uint32_t)v15) > v13) {
            a1->f0x248_32 = v15;
        }
    }
    if (a1->f0x290_8 == 0) {
        a1->f0x290_8 = 1;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    return;
}

void sub_144b13df0(struct class_1466d6640 *a1)
{
    struct s_144b13df0_32 *v1;
    uint32_t v2;
    struct s_144b13df0_34 *v3;
    uint64_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_144b13ed0(a1) == 0) {
        v1 = (struct s_144b13df0_32 *)a1->f0x10_64;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 576);
        if ((uint8_t)sub_144b14040(v1, &local_38) == 0 && a1->f0x290_8 != 0) goto L_144b13e0f;
        v2 = a1->f0x20c_32 + 1;
        a1->f0x20c_32 = v2;
        v3 = ((struct s_140050480_35 *)(*(ptr_u *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 5040)));
        if (v3 != NULL && v2 < v3->f0x14_32) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            goto L_144b13e0f;
        }
        v4 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
        if (v4 == 0 || (*(uint8_t *)(v4 + 784) == 0 && *(uint8_t *)(v4 + 785) == 0)) {
            v5 = 8;
            goto L_b2;
        }
    }
    v5 = 4;
L_b2:
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
L_144b13e0f:
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 576);
    sub_1415bd2c0(a1, &local_28);
    return;
}

int32_t sub_144b13ed0(struct class_1466d6640 *a1)
{
    uint64_t v1, v15;
    struct s_144b13ed0_32 *v2;
    struct s_144b13ed0_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v14;
    float v5, v13;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x27d_8 != 1) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
    if (v1 != 0 && *(uint8_t *)(v1 + 784) == 0 && *(uint8_t *)(v1 + 785) != 1) {
        return 0;
    }
    v2 = (struct s_144b13ed0_32 *)a1->f0x10_64;
    v3 = (struct s_144b13ed0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eada10(v2) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
        return 0;
    }
    if (a1->f0x27c_8 == 0) {
        if (v3->f0x4538_8 != 0) {
            return 1;
        }
        local_68 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v4 = local_58;
        v5 = a1->f0x274_f32;
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), v4);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 608), v4);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            sub_1451281d0(((struct s_140030170_0 *)(((char *)((void *)v3)) + 8144)), &local_6c);
            v13 = as_f32(local_6c);
            v14 = (uint128_t)as_u32(v13 * v13);
            return ((uint64_t)&local_6c & 0xffffffffffffff00) | ((as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)) > a1->f0x268_f32) & ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0));
        }
        v15 = (uint64_t)&local_58;
    } else {
        v15 = 0;
    }
    return (v15 & 0xffffffffffffff00) | 1;
}

int8_t sub_144b14040(struct s_14541a640_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    float v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v2);
    v3 = as_f32((uint32_t)v2) + 3.0f;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(v1, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v3 * v3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144b140d0(struct s_1415bd5d0_1 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    sub_1415bd5d0(a2, a1, &local_18);
    return;
}

int8_t sub_144b14100(struct s_14541a640_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    float v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(a1, 0,   &v2);
    v3 = as_f32((uint32_t)v2) + 0.15f;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(v1, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v3 * v3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_144b14190(struct s_144b14190_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    struct s_144b14190_32 *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_144b14190_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 != NULL) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(v1, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2->f0x131c_8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x4210000042100000, 0x4210000042100000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return;
}

void sub_144b14220(struct class_1466d6640 *a1)
{
    struct s_144b14220_32 *v1, *v5, *v19;
    void *v2, *v4, *v6, *v10, *v11;
    uint64_t v3, v12;
    uint128_t v7, v8, v9, v13, v14, v15, v16, v17, v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_144b14220_32 *)a1->f0x10_64;
    v2 = ((char *)((void *)v1)) + 112;
    local_78 = *(uint128_t *)v2;
    sub_144dc3790(&local_78, &local_b8);
    a1->f0x27c_8 = (uint8_t)sub_144b13ed0(a1);
    v3 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    v4 = ((char *)((void *)a1)) + 544;
    local_88 = *(uint128_t *)v4;
    v5 = (struct s_144b14220_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144b14100(v5, &local_88) != 0) {
        v6 = (void *)(v3 + 99);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
    }
    local_98 = *(uint128_t *)v2;
    sub_144dc3790(&local_98, &local_58);
    v7 = v_fsub32x4(*(uint128_t *)v4, local_58);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v10 = (void *)(v3 + 98);
        (void)(atomic_xchg8((uint64_t)v10, 1));
        v11 = (void *)(v3 + 20);
        *(uint8_t *)v11 = *(uint8_t *)v11 | 6;
    } else {
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            return;
        }
        v12 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
        if (v12 != 0 && (*(uint8_t *)(v12 + 784) != 0 || *(uint8_t *)(v12 + 785) == 1)) {
            sub_141e84280(a1);
            sub_141e84160(a1);
        }
        v13 = v_fsub32x4(*(uint128_t *)v4, local_b8);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        sub_145e8d580(a1, ((struct s_14055a920_0 *)(local_48)));
        local_68 = v18;
        sub_1415bd3b0(v1, &local_68, ((struct s_140007b80_0 *)(local_48)));
        local_a8 = *(uint128_t *)v4;
        v19 = (struct s_144b14220_32 *)a1->f0x10_64;
        sub_144b14190(v19, &local_a8);
    }
    return;
}
