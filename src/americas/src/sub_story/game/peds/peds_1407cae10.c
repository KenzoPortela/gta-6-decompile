#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/camera/camera_140747060.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/peds/peds_143025de0.h"
#include "americas/src/sub_story/game/peds/peds_143025e70.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/audio/audio_143c87ea0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

void sub_1407cae10(struct s_1407cae60_0 *a1, uint128_t a2)
{
    sub_1407cb1a0(a1, a2);
    sub_1407cb030(a1, a2);
    sub_1407caf10(a1);
    sub_1407cae60(a1, a2);
    sub_1407caea0(a1); return;
}

void sub_1407cae60(struct s_1407cae60_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x10d1c_f32;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        v2 = v1 - a2;
        a1->f0x618_32 = a1->f0x618_32 | 0x10000001;
        a1->f0x10d1c_f32 = v2;
        if (0.0f >= v2) {
            a1->f0x10d1c_32 = 0xbf800000;
        }
    }
    return;
}

__regs_t sub_1407caea0(struct s_1407caea0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_1407caee0(a1->f0x10d90_32, a1->f0x10d94_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1437b0b50(a1->f0x8_64 & 0xfffffffffffffff0);
        return __tailcall(sub_143c87ea0(a1));
    }
    return __regs(  v1,   xmm0);
}

int8_t sub_1407caee0(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 > -1), 0)) {
        v1 = sub_144dc06d0((uint32_t)a2, *(uint32_u *)&g_14abbef40);
        v2 = (uint32_t)v1 >= a1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1407caf10(struct s_1407caf10_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11;
    void *v2, *v3;
    uint64_t v4, v8;
    struct s_1407caf10_32 *v5;

    v1 = a1->f0x10cb8_32;
    v2 = (void *)a1->f0x10cc0_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = v3 + 12;
            if (v1 == v4) {
                return;
            }
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v4 == v1), 0)) {
        return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v4 * 12;
    v6 = v1;
    v7 = v1;
    for (;;) {
        v8 = sub_144dc06c0(v5->f0x4_32);
        if ((uint32_t)v8 >= v5->f0x8_32) {
            if ((uint32_t)v4 != v6) {
                for (;;) {
                    if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v4 * 12) != 0) break;
                    v9 = (uint32_t)v4 + 1;
                    if (v6 == v9) {
                        v4 = v6;
                        break;
                    }
                    v4 = v9;
                }
            }
            sub_1407cb620((void *)a1 + 0x10cb8, v2 + (uint64_t)(uint32_t)v4 * 12);
            v10 = a1->f0x10cb8_32;
            if ((uint32_t)v4 == v10) {
                return;
            }
            v2 = (void *)a1->f0x10cc0_64;
            for (;;) {
                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v4 * 12) != 0) break;
                v11 = (uint32_t)v4 + 1;
                if (v10 == v11) {
                    return;
                }
                v4 = v11;
            }
            v7 = v10;
            v6 = v10;
        } else if ((uint32_t)v4 == v6) {
            v6 = v4;
        } else {
            v4 = (uint32_t)v4 + 1;
            for (;;) {
                if ((uint32_t)v4 >= v6) {
                    if ((uint32_t)v4 == v6) {
                        v4 = v6;
                        break;
                    }
                } else if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v4 * 12) != 0) break;
                v4 = (uint32_t)v4 + 1;
            }
        }
        v5 = v2 + (uint64_t)(uint32_t)v4 * 12;
        if ((uint32_t)v4 == v7) {
            return;
        }
    }
}

void sub_1407cb030(struct s_1407cb030_0 *a1, float a2)
{
    void *v1;
    float v2, v3, v4, v7;
    uint128_t v5, v11, v12;
    bool v6;
    uint64_t v8, v9;
    struct s_1407cb030_32 *v10;
    uint32_t v13;
    struct s_1406b0800_0 *v14;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_144e72530(*(uint32_u *)(v1 + 156)) != 0), 1)) {
        return;
    }
    if (0.0f >= a1->f0x10da0_f32) {
        return;
    }
    if ((uint8_t)sub_141585c40(v1) != 0) {
        return;
    }
    v2 = a1->f0x10da0_f32;
    v3 = *(float_u *)&g_14a4a00e4;
    if (__builtin_expect(!!(0.0f > v2), 0)) {
        v4 = f32_fma(v3, a2, v2);
        v5 = (uint128_t)as_u32(v4);
        v6 = !(v4 > 0.0f);
    } else {
        if (!(v2 > 0.0f)) {
            v5 = (uint128_t)as_u32(v2);
            goto L_b8;
        }
        v7 = f32_fma(-v3, a2, v2);
        v5 = (uint128_t)as_u32(v7);
        v6 = !(0.0f > v7);
    }
    a1->f0x10da0_32 = v5;
    if (__builtin_expect(!!(!v6), 0)) {
        a1->f0x10da0_32 = 0;
        v5 = 0;
    }
L_b8:
    v8 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    sub_140c29de0(&local_3c, *(uint32_u *)v8);
    v9 = sub_140c29e20(local_3c);
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) {
            v11 = 0x3f800000;
            v12 = 0;
        } else {
            v11 = v10->f0x154_32;
            v12 = v10->f0x150_32;
        }
        v5 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < as_f32((uint32_t)v12)), 0, 32), v12, insert128(v11, as_u32(f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v5))), 0, 32));
        a1->f0x10da0_32 = v5;
    }
    sub_1407cb5d0(&local_40, v5);
    v13 = local_40;
    if (v13 != 0) {
        v14 = (struct s_1406b0800_0 *)sub_1450bcca0(*(uint32_u *)v8);
        if (v14 != NULL) {
            sub_1406b0800(v14, v13, 38);
        }
    }
    return;
}

void sub_1407cb1a0(struct s_1407cb1a0_0 *a1, uint128_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    uint128_t v4, v10;
    struct s_1407cb1a0_32 *v6;
    struct s_1407cb1a0_33 *v7;
    struct s_1407cb1a0_34 *v8;
    struct s_1407cb1a0_35 *v9;
    int32_t v11;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_144f8be40(*(uint32_u *)v1, 0, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_1407cb350(a1->f0x10d34_32, a1->f0x10d38_64) != 0) {
        sub_143025ff0((void *)a1 + 0x10d30, a2);
    }
    v2 = a1->f0x10d84_32;
    if (v2 != 0) {
        if (v2 <= *(uint32_u *)&g_14abbef40) {
            a1->f0x10d80_64 = 0;
            v3 = sub_144ef6280(*(uint32_u *)v1);
            v4 = 0;
            goto L_b9;
        }
        v4 = (uint128_t)a1->f0x10d80_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        ((void (*)(FD_ANYARGS))sub_1407cb4f0)(a1,   &v4);
        v5 = *(uint32_u *)v1;
        v6 = (struct s_1407cb1a0_32 *)sub_144fa1860(v5);
        if (v6 != NULL) {
            v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) * v6->f0x3c_f32), 0, 32);
        }
        v7 = (struct s_1407cb1a0_33 *)sub_14525f330(v5);
        if (v7 != NULL) {
            v8 = (struct s_1407cb1a0_34 *)v7->f0x540_64;
            if (v8 != NULL) {
                v9 = (struct s_1407cb1a0_35 *)v8->f0x18_64;
                if (v9 == NULL || v9->f0x8_32 != 0) {
                    v10 = 0x3f800000;
                } else {
                    v10 = sub_14041e590(v8, v7);
                }
            } else {
                v10 = 0x3f800000;
            }
            v4 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v4)), 0, 32);
        }
    }
    v3 = sub_144ef6280(*(uint32_u *)v1);
    if (0.0f > as_f32((uint32_t)v4)) {
        sub_1407cb550(a1, insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)a2)), 0, 32)); return;
    }
L_b9:
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 95) & 8) != 0 || (*(uint8_t *)(v3 + 235) & 8) != 0) {
            return;
        }
    }
    if ((a1->f0x14_8 & 1) == 0) {
        v11 = a1->f0x10d8c_32;
        if (v11 < 0) {
            sub_1407cb550(a1, insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)a2)), 0, 32)); return;
        }
        if ((uint8_t)sub_1407caee0(a1->f0x10d88_32, (uint32_t)v11) != 0) {
            sub_1407cb550(a1, insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)a2)), 0, 32)); return;
        }
    }
    return;
}

int32_t sub_1407cb350(uint32_t a1, struct s_1407cb3a0_0 *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2) - 68;
        for (;;) {
            v3 = sub_1407cb3a0(a2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v2 == 0) {
                return v3;
            }
            a2 = (void *)a2 + 68;
            v2 = v2 - 68;
        }
    }
    return 0;
}

int8_t sub_1407cb3a0(struct s_1407cb3a0_0 *a1)
{
    uint8_t v1, v3, v15;
    uint32_t v2, v4, v5, v9, v10, v14, v16, v17;
    float v6, v7, v11, v12;
    bool v8;
    uint128_t v13;

    v1 = rol8(a1->f0x3d_8, 1);
    if (__builtin_expect(!!((rol8(rol8(a1->f0x3c_8 ^ v1, 4), (uint8_t)((v1 & 3) + 5)) & 1) != 0), 1)) {
        return 0;
    }
    v2 = ror32(a1->f0x28_32, 21);
    v3 = (uint8_t)v2 & 0xf;
    v4 = ror32(a1->f0x24_32 ^ v2, 16);
    v5 = ror32(a1->f0x30_32, 21);
    v6 = as_f32(~ror32(rol32(a1->f0x2c_32 ^ v5, (uint8_t)(((uint8_t)v5 & 0xf) + 2)), 16));
    v7 = v6 * as_f32(~((v4 >> (~v3 & 0x1f)) | shl32(v4, (uint8_t)((((uint64_t)v2 & 0xffffffffffffff00) | v3) + 1))));
    v8 = f32_unordered(v7, 0.0f);
    if (!f32_lessgreater(v7, 0.0f) && !v8) {
        return 0;
    }
    if (!(v7 > 0.0f)) {
    } else {
        v9 = ror32(a1->f0x8_32, 18);
        v10 = ror32(a1->f0x38_32, 20);
        v11 = as_f32(~rol32(ror32(a1->f0x4_32 ^ v9, 16), (uint8_t)(((uint8_t)v9 & 0xf) + 2)));
        v12 = as_f32(~rol32(ror32(a1->f0x34_32 ^ v10, 16), (uint8_t)(((uint8_t)v10 & 0xf) + 3)));
        ((__regs_t (*)(FD_ANYARGS))sub_143025de0)(a1,   &v13);
        if (v11 >= v12 * as_f32((uint32_t)v13)) {
            return 0;
        }
    }
    if (0.0f > v7) {
        v14 = ror32(a1->f0x8_32, 18);
        v15 = (uint8_t)v14 & 0xf;
        v16 = ror32(a1->f0x4_32 ^ v14, 16);
        v17 = lshr32(v16, (uint8_t)(30 - v15));
        if (((shl32(v16, (uint8_t)((((uint64_t)v14 & 0xffffffffffffff00) | v15) + 2)) & 0x7ffffffe) | v17) == 0x7fffffff) {
            return 0;
        }
    }
    return 1;
}

void sub_1407cb4f0(struct s_1407cb4f0_0 *a1)
{
    (void)((uint8_t)sub_144f47580(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0, 0) != 0);
    return;
}

uint64_t sub_1407cb550(struct s_1407cb550_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 83) & 0x10) != 0 || (*(uint8_t *)(v1 + 223) & 0x10) != 0) {
            return sub_14186a7b0((void *)a1 + 0x10d30);
        }
    }
    return sub_1408dc3e0((void *)a1 + 0x10d30, a2, 0);
}

void sub_1407cb5d0(void *a1, float a2)
{
    void *v1;

    if (!(a2 > *(float_u *)&g_14a4a00e8)) {
        if (!(a2 > *(float_u *)&g_14a4a00ec)) {
            v1 = a2 > *(float_u *)&g_14a4a00f0 ? (void *)&g_14a4a0108 : (void *)&g_14671a1d0;
        } else {
            v1 = (void *)&g_14a4a0104;
        }
    } else {
        v1 = (void *)&g_14a4a0100;
    }
    *(uint32_u *)a1 = *(uint32_u *)v1;
    return;
}

void sub_1407cb620(struct s_1407cb620_0 *a1, struct s_1407cb620_1 *a2)
{
    uint64_t v1, v5, v8, v9;
    uint32_t v2, v4, v6, v7, v10, v11, v12;
    struct s_1407cb620_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_1407cb620_1 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 12) >> 2) * 0xaaaaaaab)) * 12);
    v4 = v3->f0x0_32;
    v5 = v2;
    v6 = v4;
    while (v6 != 0) {
        v7 = v5 - 1;
        v8 = (uint32_t)v5;
        v9 = v1 + (uint64_t)(v6 & v7) * 12;
        if ((uint32_t)(((uint64_t)a2 + ((uint64_t)a2 < v9 ? v8 : 0) * 12 - v9) >> 2) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v3 + ((uint64_t)v3 >= v9 ? 0 : v8) * 12 - v9) >> 2) * 0xaaaaaaab) {
            v10 = v7;
        } else {
            a2->f0x8_32 = v3->f0x8_32;
            a2->f0x0_64 = v3->f0x0_64;
            v1 = a1->f0x8_64;
            v11 = a1->f0x0_32;
            v10 = v11 - 1;
            v5 = v11;
            a2 = v3;
        }
        v3 = (struct s_1407cb620_1 *)(v1 + (uint64_t)(((uint32_t)(((uint64_t)v3 - v1 + 12) >> 2) * 0xaaaaaaab) & v10) * 12);
        v12 = v3->f0x0_32;
        v6 = v12;
    }
    a2->f0x0_32 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
