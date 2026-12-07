#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_1401a74d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a74e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/task/ai_14236d680.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/scene/scene_143d39390.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506fda0.h"
#include "americas/src/sub_story/game/scene/scene_14506fe30.h"
#include "americas/src/sub_story/game/scene/scene_14506fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14506f090(struct s_14506f090_0 *a1, uint128_t a2)
{
    int64_t v1;
    void *v2, *v24;
    uint8_t v3, v14, v15, v16, v26;
    uint32_t v4;
    float v5, v6, v8, v10, v11, v18, v22, v23, v27;
    uint128_t v7, v9, v12, v17, v19, v20, v21;
    bool v13;
    struct s_144e40790_0 *v25;
    uint128_t local_a8;
    uint8_t local_98[16];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 250);
    v3 = *(uint8_t *)v2;
    if (v3 > 9 && (uint32_t)v3 - 12 >= 3) {
        v4 = 0;
    } else {
        v5 = *(float_u *)&g_14ab46280;
        v6 = f32_max_x86(*(float_u *)&g_14ab46204, 0.0f);
        ((int8_t (*)(FD_ANYARGS))sub_14506f560)(  &v7);
        v8 = a1->f0x2c_f32;
        v9 = sub_14506f9f0(a1->f0x34_32, v1, v7);
        v10 = v8 + as_f32((uint32_t)v7);
        v11 = f32_max_x86(as_f32((uint32_t)v9), v6);
        v12 = insert128(v9, as_u32(v11), 0, 32);
        v13 = f32_unordered(v10, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v10, 0.0f) && !v13 && 0.0f >= a1->f0xb0_f32), 1)) {
            if (__builtin_expect(!!(0.0f >= v5 && 0.0f >= a1->f0xc0_f32 && 0.0f >= v11), 0)) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
        v14 = *(uint8_t *)v2;
        if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v14) - 12) < 3) {
            v15 = 1;
        } else if (v14 > 6) {
            v15 = 0;
        } else {
            v15 = lshr8(98, v14 & 0x1f);
        }
        if (__builtin_expect(!!(0.001f > v11), 1)) {
            if ((uint8_t)sub_14506f590() == 0) {
                if ((uint8_t)sub_14506f540() != 0) goto L_14506f1b2;
            }
        }
        if ((uint8_t)sub_14515d960(v1) != 0) {
        L_14506f1b2:
            v16 = *(uint8_t *)v2;
            if (__builtin_expect(!!(v16 > 6), 1)) {
                v17 = 0xbf800000;
            } else if (((uint32_t)98 >> ((uint32_t)v16 & 0x1f)) & 1) {
                v18 = a1->f0x34_f32;
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 * 50.0f < 1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(f32_fma(-v18, 50.0f, -0.0f)));
            } else {
                v17 = 0xbf800000;
            }
            v19 = sub_14506f6f0();
            v12 = insert128(v17, as_u32(as_f32((uint32_t)v17) * (as_f32((uint32_t)v19) * as_f32((uint32_t)sub_14506f730()))), 0, 32);
        }
        if (((v15 | a1->f0x30_8) & 1) != 0) {
            v20 = (uint128_t)as_u32(v8);
        } else {
            local_a8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_a8, local_98);
            ((void (*)(FD_ANYARGS))sub_14506f480)(local_98, 1,   &v21);
            if (__builtin_expect(!!(v8 > 0.0f), 0)) {
                v20 = (uint128_t)as_u32(v8 - f32_min_x86(as_f32((uint32_t)sub_143d39cb0(v21)) * as_f32((uint32_t)a2), v8));
            } else {
                v20 = (uint128_t)as_u32(v8);
            }
            if (v5 > 0.0f) {
                v22 = *(float_u *)&g_14ab46284;
                if (__builtin_expect(!!(v22 > as_f32((uint32_t)v20)), 0)) {
                    v20 = (uint128_t)as_u32(f32_min_x86(f32_fma(as_f32((uint32_t)a2), v5, as_f32((uint32_t)v20)), v22));
                    goto L_b23;
                }
            }
            if (0.0f > v5) {
                if (__builtin_expect(!!(as_f32((uint32_t)v20) > 0.0f), 0)) {
                    v20 = (uint128_t)as_u32(f32_max_x86(f32_fma(as_f32((uint32_t)a2), v5, as_f32((uint32_t)v20)), 0.0f));
                }
            }
        L_b23:
            if (__builtin_expect(!!((uint8_t)sub_144dd7660(a1->f0x7c_32, 11) != 0), 0)) {
                v23 = a1->f0xa8_f32;
                sub_140967b90(a1, v23 - f32_min_x86(as_f32((uint32_t)sub_143d39cb0(v21)) * as_f32((uint32_t)a2), v23), 1, 0, 0, 0);
            }
        }
        sub_14506f670(a1, v20);
        if ((uint8_t)sub_14506f590() == 0 && a1->f0xd6_8 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14506f950(a1->f0x8_64, a1->f0xd5_8) != 0), 0)) {
                v12 = 0;
                v7 = 0;
            }
        }
        sub_14506fb40(a1, a2, v12);
        v24 = *(ptr_u *)(v1 + 40);
        v4 = (v1 & 0xffffffffffffff00) | 1;
        if (v24 == NULL) {
            return v4;
        }
        v25 = (struct s_144e40790_0 *)sub_144f56f90(v24);
        if (__builtin_expect(!!(v25 == NULL), 0)) {
            return v4;
        }
        v26 = a1->f0xd6_8;
        v27 = as_f32((uint32_t)v7) + as_f32((uint32_t)v12) * as_f32((uint32_t)a2);
        if (__builtin_expect(!!(v27 > 1.0f || v26 != 0), 0)) {
            if (v26 == 0) {
                v7 = ~insert128(v7, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                sub_14506f6b0(a1, v7);
            }
        } else {
            v7 = (uint128_t)as_u32(f32_max_x86(0.0f, v27));
            sub_14506f6b0(a1, v7);
        }
        sub_14506f5b0(v25, v7);
        sub_144e40790(v25, a1->f0x34_32);
    }
    return v4;
}

void sub_14506f480(void *a1, uint8_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_14506f4a0(&local_18, a2);
    return;
}

void sub_14506f4a0(uint64_t a1, uint8_t a2)
{
    float v1;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (a2 != 0) {
        v1 = as_f32((uint32_t)sub_14506f520());
        *(uint64_u *)local_48 = a1;
        *(ptr_u *)&local_48[8] = &local_4c;
        *(ptr_u *)&local_48[16] = (void *)&g_14ab464e0;
        local_50 = 0;
        *(ptr_u *)&local_48[24] = &local_50;
        local_4c = as_u32(v1 * v1);
        sub_14506f840(local_48, sub_14236d680);
    }
    return;
}

float sub_14506f520(void)
{
    return f32_max_x86(f32_max_x86(*(float_u *)&g_14ab464e4, *(float_u *)&g_14ab464f0), *(float_u *)&g_14ab464fc);
}

int8_t sub_14506f540(void)
{
    uint64_t v1;

    v1 = sub_14506f5d0();
    return (~(uint8_t)v1 | *(uint8_t *)&g_14876f94d) & 1;
}

int8_t sub_14506f560(void)
{
    uint64_t v1;

    v1 = sub_14506f590();
    return v1;
}

int8_t sub_14506f590(void)
{
    return 0.0f != *(float_u *)&g_14ab49fac;
}

__regs_t sub_14506f5b0(struct s_14506f5b0_0 *a1, float a2)
{
    uint64_t rax;
    float v1;
    bool v2;

    v1 = a1->f0x100_f32;
    v2 = f32_unordered(v1, a2);
    if (f32_lessgreater(v1, a2) || v2) {
        a1->f0x100_f32 = a2;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

int32_t sub_14506f5d0(void)
{
    float v1;
    uint32_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(float_u *)&g_14ab46204;
    if (__builtin_expect(!!(v1 >= as_f32((uint32_t)sub_14506f660())), 0)) {
        v2 = 0.0f == *(float_u *)((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_14ab49fb0 : (uint64_t)&g_14ab4b670);
    } else {
        v2 = 0;
    }
    return v2;
}

float sub_14506f660(void)
{
    return *(float_u *)&g_14876f91c;
}

void sub_14506f670(struct s_14506f670_0 *a1, float a2)
{
    float v1;

    if (__builtin_expect(!!(!(a2 > 1.0f)), 0)) {
        if (!(0.0f > a2)) {
            v1 = a2;
            a1->f0x2c_f32 = v1;
            return;
        }
    }
    v1 = as_f32((uint32_t)-(int32_t)!(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    a1->f0x2c_f32 = v1;
    return;
}

float sub_14506f6b0(struct s_14506f6b0_0 *a1, float a2)
{
    float v1, v3;
    uint32_t v2;

    if (__builtin_expect(!!(!(a2 > 1.0f)), 0)) {
        if (!(0.0f > a2)) {
            v1 = a2;
            v2 = 0;
            a1->f0x24_f32 = v1;
            return as_f32(v2);
        }
    }
    v3 = f32_min_x86(1.0f, a2);
    v1 = as_f32((uint32_t)-(int32_t)!(a2 < 0.0f) & as_u32(v3));
    v2 = as_u32(v3);
    a1->f0x24_f32 = v1;
    return as_f32(v2);
}

float sub_14506f6f0(void)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14ab46254;
    v2 = as_f32((uint32_t)sub_14506f7d0(*(uint32_u *)&g_14ab46358)) * v1;
    v3 = v2 * as_f32((uint32_t)sub_14506f770(*(uint32_u *)&g_14ab4621c));
    return v3;
}

float sub_14506f730(void)
{
    uint128_t v1, v2;

    v1 = *(uint32_u *)&g_146b4e114;
    v2 = sub_1452155b0();
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)!(*(float_u *)&g_14876f920 <= as_f32((uint32_t)v2)), v1, (uint128_t)*(uint32_u *)&g_146b4e118));
}

float sub_14506f770(float a1)
{
    float v1, v2;

    v1 = (a1 - *(float_u *)&g_14ab46178) * *(float_u *)&g_14ab46184;
    if (__builtin_expect(!!(v1 > 1.0f || !(0.0f > v1)), 1)) {
        v2 = *(float_u *)&g_14ab46174;
        return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1))), *(float_u *)&g_14ab4617c - v2, v2);
    }
    return *(float_u *)&g_14ab46174;
}

float sub_14506f7d0(float a1)
{
    float v1, v2;

    v1 = (a1 - *(float_u *)&g_14ab46164) * *(float_u *)&g_14ab46170;
    if (__builtin_expect(!!(v1 > 1.0f || 0.0f > v1), 0)) {
        v1 = as_f32((uint32_t)-(int32_t)!(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1)));
    }
    v2 = *(float_u *)&g_14ab46160;
    return f32_fma(v1, *(float_u *)&g_14ab46168 - v2, v2) * *(float_u *)&g_14ab49fa8;
}

void sub_14506f840(uint64_t a1, fn_t a2)
{
    uint64_t v1, v2, v4, v5, v12, v13;
    void *v3;
    uint32_t v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19;

    v1 = *(uint64_u *)&g_14ab83ef0 + 31;
    if ((uint32_t)(v1 >> 5) == 0) {
        return;
    }
    v2 = (v1 >> 5) & 0xffffffff;
    v3 = *(ptr_u *)&g_14ab83ed8;
    if (a1 != 0) {
        v4 = 0;
        for (;;) {
            v5 = v4 << 2;
            v6 = ctz32(*(uint32_u *)(v3 + v5));
            if (v6 > 31) goto continue_b4;
            v7 = (uint32_t)v4 << 5;
            v8 = v6;
            v9 = 0xffffffff;
            do {
                a2(a1, (uint64_t)(v8 | v7) * 592 + *(uint64_u *)&g_14ab83ed0);
                v3 = *(ptr_u *)&g_14ab83ed8;
                v10 = v9 & ~((uint32_t)1 << (v8 & 0x1f));
                v11 = ctz32(*(uint32_u *)(v3 + v5) & v10);
                v8 = v11;
                v9 = v10;
            } while (v8 < 32);
        continue_b4:
            v4 = v4 + 1;
            if (v4 == v2) {
                return;
            }
        }
    }
    v12 = 0;
    do {
        v13 = v12 << 2;
        v14 = ctz32(*(uint32_u *)(v3 + v13));
        if (v14 >= 32) goto continue_b9;
        v15 = (uint32_t)v12 << 5;
        v16 = v14;
        v17 = 0xffffffff;
        for (;;) {
            a2((uint64_t)(v16 | v15) * 592 + *(uint64_u *)&g_14ab83ed0);
            v3 = *(ptr_u *)&g_14ab83ed8;
            v18 = v17 & ~((uint32_t)1 << (v16 & 0x1f));
            v19 = ctz32(*(uint32_u *)(v3 + v13) & v18);
            if (v19 > 31) break;
            v16 = v19;
            v17 = v18;
        }
    continue_b9:
        v12 = v12 + 1;
    } while (v12 != v2);
    return;
}

int32_t sub_14506f950(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v4, v8;
    uint32_t v2, v7;
    struct s_14506f950_32 *v3;
    struct s_14506f950_33 *v5;
    uint8_t v6;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 156);
        v3 = (struct s_14506f950_32 *)sub_1450572a0(v2);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v4 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(v3->f0x64_32 < 2);
        }
        if (__builtin_expect(!!((~*(uint32_u *)(v1 + 164) & 0x7ffe) == 0), 0)) {
            v5 = (struct s_14506f950_33 *)sub_144e9dbe0(v2);
            if (v5 == NULL) {
                v6 = ((uint8_t)a2 & 8) >> 3;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v6);
            }
        } else {
            v7 = *(uint32_u *)(v1 + 160);
            v8 = sub_144d9d7a0((uint16_t)v7, v7 >> 16);
            v5 = (struct s_14506f950_33 *)sub_144e9dbe0(v2);
            if (v5 == NULL) {
                if ((uint8_t)v8 == 0) {
                    v6 = ((uint8_t)a2 & 8) >> 3;
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v6);
                }
                v6 = 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v6);
            }
            if ((uint8_t)v8 != 0) {
                v6 = 1;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v6);
            }
        }
        if ((v5->f0x62_8 & 0x40) != 0) {
            v6 = 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v6);
        }
        v6 = ((uint8_t)a2 & 8) >> 3;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v6);
    }
    return 0;
}

float sub_14506f9f0(float a1, struct s_14506f9f0_1 *a2, float a3)
{
    uint8_t v1;
    uint32_t v2;
    struct s_14506f9f0_33 *v3;
    struct s_14506f9f0_34 *v4;
    struct s_14506f9f0_32 *v5;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = a2->f0xfa_8;
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        if (__builtin_expect(!!((uint8_t)((uint64_t)v1 - 9) >= 3), 0)) {
            return 0.0f;
        }
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144db7a10(v2) == 0), 1)) {
        return 0.0f;
    }
    if (as_f32((uint32_t)sub_1401a74d0()) > a1) {
        return 0.0f;
    }
    if (__builtin_expect(!!((uint32_t)((uint64_t)v1 - 5) > 1), 0)) {
        if (v1 != 1) {
            if ((uint8_t)(v1 - 9) > 2) {
                return 0.0f;
            }
            v3 = (struct s_14506f9f0_33 *)a2->f0x20_64;
            if (v3 == NULL || (int8_t)v3->f0x408_8 > -1) {
                return 0.0f;
            }
            v4 = (struct s_14506f9f0_34 *)sub_144dd1230(v2);
            if (__builtin_expect(!!(v4 == NULL || (v4->f0x10_8 & 1) == 0), 0)) {
                return 0.0f;
            }
            return 0.3f;
        }
    }
    v5 = (struct s_14506f9f0_32 *)sub_1450572a0(v2);
    if (v5 == NULL || (v5->f0x10_8 & 4) != 0) {
        if (a3 >= as_f32((uint32_t)sub_1401a74e0())) {
            return 0.0f;
        }
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, local_68);
        sub_14067d060(local_58, local_68);
        return f32_max_x86(f32_max_x86(*(float_u *)&local_58[16], *(float_u *)&local_58[20]), f32_max_x86(*(float_u *)&local_58[24], *(float_u *)&local_58[28])) * 3.0f;
    }
    return 0.0f;
}

void sub_14506fb40(struct s_14506fb40_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_14506fb40_32 *v1, *v8;
    bool v2;
    uint128_t v3, v4, v13;
    float v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;

    v1 = (struct s_14506fb40_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32((uint32_t)a3) > 0.0f;
    if (v2) {
        v3 = insert128(a3, as_u32(as_f32((uint32_t)a3) * v1->f0x244_f32), 0, 32);
        v4 = (uint128_t)as_u32(f32_fma(-as_f32((uint32_t)a3), v1->f0x24c_f32, 1.0f));
        v5 = as_f32((uint32_t)a3) * v1->f0x248_f32;
    } else {
        v3 = 0;
        v4 = 0x3f800000;
        v5 = 0.0f;
    }
    v6 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v3), a1->f0xb8_f32);
    sub_14506fe30(a1, ~insert128(v3, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32), 0, 0);
    v7 = a1->f0xa4_f32;
    if (__builtin_expect(!!(v7 > as_f32((uint32_t)v4)), 0)) {
        sub_140967b90(a1, insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), f32_fma(-as_f32((uint32_t)a2), v5, v7))), 0, 32), 0, 0, 0, 0);
    }
    v8 = (struct s_14506fb40_32 *)a1->f0x58_64;
    v9 = as_f32((uint32_t)a3) * as_f32((uint32_t)a2);
    if (v2) {
        v10 = v9 * v8->f0x240_f32;
        v11 = v10 + a1->f0xb0_f32;
        sub_140967370(a1, ~insert128(a3, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32), 0, 0);
        v12 = a1->f0xb4_f32 - v10;
        v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    } else {
        v14 = f32_fma(v9, v8->f0x254_f32, a1->f0xc0_f32);
        v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
        a1->f0xc0_f32 = v15;
        if (v15 > 0.0f) {
            sub_14506fea0(a1, a1->f0xbc_32, 0, 0, 0);
            v8 = (struct s_14506fb40_32 *)a1->f0x58_64;
        }
        v16 = a1->f0xb4_f32;
        v17 = as_f32((uint32_t)a3) * v8->f0x250_f32;
        if (!(1.0f > v16)) {
            v18 = f32_fma(v17, as_f32((uint32_t)a2), a1->f0xb0_f32);
            sub_140967370(a1, ~insert128(a2, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32), 0, 0);
            if (__builtin_expect(!!(!(0.01f > a1->f0xb0_f32)), 1)) {
                return;
            }
            v13 = 0;
        } else {
            v19 = f32_fma(-v17, as_f32((uint32_t)a2), v16);
            v13 = ~insert128(a2, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
        }
    }
    sub_14506fda0(a1, v13, 0, 0); return;
}
