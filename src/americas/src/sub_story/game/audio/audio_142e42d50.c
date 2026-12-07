#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e42d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/scene/scene_1421340c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145792320.h"

int32_t sub_142e42d50(struct s_142e42d50_0 *a1, struct s_142e42d50_1 *a2)
{
    uint64_t v1, v2, v4, v5, v8, v17, v18, v20, v22;
    uint16_t v3, v19;
    float v6, v21, v23, v24;
    uint32_t v7, v9, v11, v12;
    struct s_142e42d50_32 *v10;
    void *v13, *v14;
    struct s_142e42d50_33 *v15;
    struct s_142e42d50_34 *v16;

    v1 = sub_14163c290(a1->f0x6c_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return (v1 & 0xffffffffffffff00) | 49;
    }
    v2 = sub_14163c290(a2->f0x6c_32);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 48;
    }
    v3 = a1->f0x164_16;
    if ((a1->f0x110_8 & (v3 > 2)) != 0) {
        return (v2 & 0xffffffffffffff00) | 22;
    }
    v4 = sub_14163c2b0(a1, *(uint32_u *)&g_147c73ff4);
    v5 = (v4 & 0xffffffffffffff00) | 44;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if (v3 == 0) {
        if (-0.866f > a1->f0x12c_f32) {
            v6 = a1->f0x118_f32;
            if (75.0f > v6) {
                if (!(*(float_u *)&g_147c74020 > v6)) {
                    if (!(*(float_u *)&g_147c74028 > a1->f0x138_f32)) goto L_b10;
                }
                v5 = sub_14163e3e0(a1, a2);
                if ((uint8_t)v5 == 0) {
                    return (v5 & 0xffffffffffffff00) | 27;
                }
            }
        }
    }
L_b10:
    if (a2->f0xf4_8 == 1) {
        v7 = *(uint32_u *)&g_14abbef40 - a1->f0x150_32;
        v8 = sub_14163cb90(a2->f0xf8_32);
        v5 = (v8 & 0xffffffffffffff00) | 32;
        if ((uint8_t)v8 != 0 || v7 < 3000) {
            return v5;
        }
    }
    v9 = a1->f0x4_32;
    v5 = (v5 & 0xffffffffffffff00) | 8;
    if (v9 == 0x1ffff) {
        return v5;
    }
    v10 = *(ptr_u *)&g_14abbe8c8;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        return v5;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return v5;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return v5;
    }
    v14 = v13 + v11 * v10->f0x8_32;
    v15 = (struct s_142e42d50_33 *)sub_144fe39f0(*(uint32_u *)(v14 + 156));
    if (v15 != NULL) {
        v16 = (struct s_142e42d50_34 *)sub_144eb7510(v15->f0x78_64, 495);
        if (v16 != NULL && (v16->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            return 0;
        }
    }
    v17 = VCALL(v14, 107)(v14);
    if ((uint8_t)v17 == 0) {
        return (v17 & 0xffffffffffffff00) | 28;
    }
    v18 = sub_1418806e0(a1);
    v19 = a1->f0x164_16;
    if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
        if (v19 > 5) {
            return (v18 & 0xffffffffffffff00) | 21;
        }
    } else {
        v5 = (v18 & 0xffffffffffffff00) | 21;
        if (v19 > 5) {
            return v5;
        }
        if (!(((uint32_t)39 >> ((uint32_t)v19 & 0x1f)) & 1)) {
            return v5;
        }
    }
    v20 = sub_14163be80(v19);
    if ((uint8_t)v20 == 0) {
        v21 = a2->f0x50_f32;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21) > *(float_u *)&g_147c74034) {
            return (v20 & 0xffffffffffffff00) | 24;
        }
    }
    v5 = sub_1418806e0(a2);
    if ((uint8_t)v5 != 0) {
        v5 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10c_8);
        if ((uint8_t)v5 != 0) {
            v22 = sub_140005970(((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x10d_8);
            v5 = (v22 & 0xffffffffffffff00) | 46;
            if (__builtin_expect(!!((uint8_t)v22 == 0), 1)) {
                return v5;
            }
        }
    }
    v23 = a2->f0xdc_f32;
    if (v23 > 0.0f && a2->f0xe0_f32 > 0.0f) {
        if (*(float_u *)&g_147c74014 > v23) {
            return (v5 & 0xffffffffffffff00) | 42;
        }
    }
    v24 = a1->f0xdc_f32;
    return (uint64_t)(((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v24)) & (uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0xe0_32)) & 1) == 0 ? 0 : (!(*(float_u *)&g_147c74018 > v24) ? (uint32_t)0 : 43));
}

int32_t sub_142e43010(struct s_142e43010_0 *a1, struct s_142e43010_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v7, v8;
    struct s_142e43010_33 *v5;
    struct s_142e43010_32 *v6;
    void *v9;
    uint16_t v10;

    v1 = sub_14163c290(a1->f0x6c_32);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 49;
    }
    v2 = sub_14163c290(a2->f0x6c_32);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 48;
    }
    if (a1->f0x110_8 != 0) {
        return (v2 & 0xffffffffffffff00) | 22;
    }
    v3 = sub_14163c2b0(a1, *(uint32_u *)&g_147c74064);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 44;
    }
    v4 = a1->f0x4_32;
    v5 = (struct s_142e43010_33 *)((v3 & 0xffffffffffffff00) | 8);
    if (v4 == 0x1ffff) {
        return (uint64_t)v5;
    }
    v6 = *(ptr_u *)&g_14abbe8c8;
    v7 = v4 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return (uint64_t)v5;
    }
    if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return (uint64_t)v5;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return (uint64_t)v5;
    }
    v5 = (struct s_142e43010_33 *)sub_144fe39f0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
    if (v5 != NULL) {
        v5 = (struct s_142e43010_33 *)sub_144eb7510(v5->f0x78_64, 508);
        if (__builtin_expect(!!(v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0xc0000), 0)) {
            return 0;
        }
    }
    v10 = a1->f0x164_16;
    if (__builtin_expect(!!(v10 != 4), 0)) {
        v5 = (struct s_142e43010_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 21);
        if (v10 != 1) {
            return (uint64_t)v5;
        }
    }
    if (a1->f0x118_f32 > *(float_u *)&g_147c7407c) {
        v5 = (struct s_142e43010_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 28);
    } else {
        v5 = (struct s_142e43010_33 *)(uint64_t)((uint8_t)sub_1418806e0(a2) != 0 ? (uint32_t)0 : 29);
    }
    return (uint64_t)v5;
}

int8_t sub_142e43150(struct s_142e43150_0 *a1, struct s_142e43150_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    struct s_142e43150_32 *v7;
    float v8, v9;

    v1 = sub_14163c290(a1->f0x6c_32);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 49;
    }
    v2 = sub_14163c290(a2->f0x6c_32);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 48;
    }
    v3 = sub_14163c2b0(a1, *(uint32_u *)&g_147c7409c);
    if ((uint8_t)v3 != 0) {
        return (v3 & 0xffffffffffffff00) | 44;
    }
    v4 = sub_1418806e0(a2);
    if ((uint8_t)v4 == 0) {
        if (20.0f > a2->f0x84_f32) {
            return (v4 & 0xffffffffffffff00) | 29;
        }
    }
    v5 = sub_1418806e0(a1);
    if ((uint8_t)v5 == 0) {
        v5 = (v5 & 0xffffffffffffff00) | 30;
        if (20.0f > a1->f0x84_f32) {
            return v5;
        }
    }
    if (__builtin_expect(!!(a1->f0x110_8 != 0), 1)) {
        return (v5 & 0xffffffffffffff00) | 22;
    }
    v6 = sub_145792320(a2->f0xf8_32);
    if ((uint8_t)v6 != 0) {
        return (v6 & 0xffffffffffffff00) | 32;
    }
    v7 = (struct s_142e43150_32 *)sub_14163bce0(a1->f0x0_32, a2->f0x0_32);
    v8 = a2->f0x50_f32;
    v9 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8);
    if (v7 == NULL) {
        v5 = ((uint64_t)v7 & 0xffffffffffffff00) | 24;
        if (v9 > *(float_u *)&g_147c740c4) {
            return v5;
        }
    } else {
        v5 = ((uint64_t)v7 & 0xffffffffffffff00) | 24;
        if (v9 > v7->f0x210_f32) {
            return v5;
        }
    }
    if (a1->f0x118_f32 > *(float_u *)&g_147c740c0) {
        return (v5 & 0xffffffffffffff00) | 28;
    }
    if (a1->f0x138_f32 > *(float_u *)&g_147c740a0) {
        v5 = (v5 & 0xffffffffffffff00) | 47;
    } else {
        if (a2->f0xf0_f32 > *(float_u *)&g_147c740b0) {
            if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x150_32 > *(uint32_u *)&g_147c740c8), 1)) {
                return (v5 & 0xffffffffffffff00) | 34;
            }
        }
        v5 = 0;
    }
    return v5;
}
