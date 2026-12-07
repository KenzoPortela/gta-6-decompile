#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2670.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/audio/audio_1406d91a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793d40.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14094d800.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/script/script_140c24e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/task/ai_140c46fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f0f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/script/script_141b84c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142027b90.h"
#include "americas/src/sub_story/game/renderer/renderer_142029790.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_1436c0800.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440f8000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e6e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/text/text_145268570.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/system/system_1454e85f0.h"
#include "americas/src/sub_story/game/task/ai_14594d700.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a3c0.h"

void sub_1400b28f0(struct s_1400b28f0_0 *a1)
{
    struct s_1400b28f0_32 *v1;
    uint32_t v2;
    struct s_1400b28f0_33 *v3;
    struct s_1400b2a10_0 *v4;
    struct s_1400b28f0_34 *v5;
    struct s_1400b28f0_35 *v6;
    struct s_1400b2fe0_1 *v7;
    struct s_1400b28f0_37 *v8;
    struct s_1400b2b10_0 *v9;
    uint64_t v10;
    uint8_t v11;

    v1 = (struct s_1400b28f0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1400b28f0_33 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1400b2a10_0 *)v3->f0x10c8_64;
    }
    v5 = (struct s_1400b28f0_34 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = NULL;
    } else {
        v6 = (struct s_1400b28f0_35 *)v5->f0x10e8_64;
    }
    v7 = (struct s_1400b2fe0_1 *)sub_144f3e760(v1, 0);
    sub_1400b3230(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4280), v7);
    sub_1400b2a10(v4);
    v8 = (struct s_1400b28f0_37 *)sub_144da6540(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_1400b2b10_0 *)v8->f0x10c0_64;
        if (v9 != NULL) {
            sub_1400b2b10(v9);
        }
    }
    v10 = sub_1400b2a60(v4, v7);
    v11 = (uint8_t)(v10 << 2) | (a1->f0x10_8 & 0xfb);
    a1->f0x10_8 = v11;
    if (v6 == NULL) {
        if ((uint8_t)v10 != 0) goto L_1400b29b3;
    } else if ((uint8_t)v10 != 0 && v6->f0x5a_8 == 0) goto L_1400b29b3;
    a1->f0x18_32 = 5;
    a1->f0x14_32 = a1->f0x18_32;
    sub_1400b2bd0(a1); return;
L_1400b29b3:
    a1->f0x10_8 = (v11 & 0xfc) + 1;
    sub_1400b2fe0(a1, v7, sub_144f3e6e0(v1));
    sub_1400b2bd0(a1); return;
}

void sub_1400b2a10(struct s_1400b2a10_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)) + 4280) + 3637) == 1), 0)) {
        a1->f0x1710_32 = *(uint32_u *)&g_14a943768;
        a1->f0x16d8_32 = 0;
    }
    return;
}

int8_t sub_1400b2a60(struct s_1400b2a60_0 *a1, void *a2)
{
    struct s_1400b2a60_32 *v1;
    uint8_t v2;
    struct s_1400b2a60_33 *v3;
    struct s_1400b2a60_34 *v4;
    struct s_1400b2a60_35 *v5;
    uint8_t local_14[4];

    v1 = (struct s_1400b2a60_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1454e85f0(v1, 0);
    }
    if (a2 == NULL || v2 != 0) {
        return 0;
    }
    v3 = (struct s_1400b2a60_33 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1400b2a60_34 *)v3->f0x10c0_64;
    }
    if (__builtin_expect(!!(v4->f0x1280_8 != 1 || v4->f0x1281_8 != 0), 1)) {
        return 1;
    }
    v5 = (struct s_1400b2a60_35 *)sub_14012b420(v4, local_14);
    if (v5 != NULL) {
        v3 = (struct s_1400b2a60_33 *)sub_14501bbd0(v5->f0x60_32, v5->f0xb0_8);
        if ((uint8_t)(uint64_t)v3 != 0 && (v5->f0x10c_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1400b2b10(struct s_1400b2b10_0 *a1)
{
    struct s_1400b2b10_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_1400b2b10_34 *v5;
    struct s_1400b2b10_35 *v6;

    v1 = (struct s_1400b2b10_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = sub_1436c1770(a1->f0x8_64);
    v3 = *(uint32_u *)(a1->f0x8_64 + 156);
    if ((uint8_t)v2 == 0) {
        v4 = v3;
        sub_14594d700(v4); return;
    }
    v5 = (struct s_1400b2b10_34 *)sub_144da6540(v3);
    if (v5 == NULL) {
        v4 = v3;
        sub_14594d700(v4); return;
    }
    v6 = (struct s_1400b2b10_35 *)v5->f0x1098_64;
    if (v6 == NULL) {
        v4 = v3;
        sub_14594d700(v4); return;
    }
    if (sub_1404582a0(v6->f0x5d0_32, v6->f0x5d8_32) == 0) {
        v4 = v3;
        sub_14594d700(v4); return;
    }
    if ((uint8_t)sub_144f9fed0(v1) != 0 || v1->f0x70_32 - 2 <= 4) {
        sub_1436e3ea0(v1, a1->f0x8_64); return;
    }
    v4 = *(uint32_u *)(a1->f0x8_64 + 156);
    sub_14594d700(v4); return;
}

void sub_1400b2bd0(struct s_1400b2bd0_0 *a1)
{
    struct s_1400b2cf0_0 *v1;
    struct s_1400b2bd0_32 *v2;
    uint128_t v3, v4, v7;
    struct s_1400b2cf0_1 *v5;
    float v6;

    v1 = (struct s_1400b2cf0_0 *)a1->f0x8_64;
    v2 = (struct s_1400b2bd0_32 *)sub_144f3e760(v1, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(0, v1, 0, 0, 0, 0, 1,   &v3);
        ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(2, v1, 0, 0, 0, 0, 1,   &v4);
        v5 = NULL;
    } else {
        v5 = (struct s_1400b2cf0_1 *)v2->f0x28_64;
        ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(0, v1, 0, v2, 0, 0, 1,   &v3);
        ((__regs_t (*)(FD_ANYARGS))sub_140bc7f80)(2, v1, 0, v2, 0, 0, 1,   &v4);
    }
    v6 = f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v4));
    ((void (*)(FD_ANYARGS))sub_1400b2ce0)(v1, v5, a1->f0x18_32,   &v7);
    a1->f0x44_f32 = f32_max_x86(f32_max_x86(v6, as_f32((uint32_t)v7)) * 1.25f, 50.0f);
    return;
}

void sub_1400b2ce0(struct s_1400b2cf0_0 *a1, struct s_1400b2cf0_1 *a2, uint32_t a3)
{
    sub_1400b2cf0(a1, a2, a3); return;
}

float sub_1400b2cf0(struct s_1400b2cf0_0 *a1, struct s_1400b2cf0_1 *a2, uint32_t a3)
{
    struct s_1400b2cf0_32 *v1;
    uint64_t v2, v6;
    float v3, v4;
    uint128_t v5;

    v1 = (struct s_1400b2cf0_32 *)sub_144f3e6e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x14_32;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v3 = *(float_u *)(sub_1452e3b10() + 868);
        v4 = 60.0f;
    } else {
        v5 = sub_1405fda70(a2, a1, v2);
        v3 = *(float_u *)(sub_1452e3b10() + 868);
        if (*(uint32_u *)(a2->f0x10_64 + 44) == 0xb7bbd827) {
            if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
                v3 = *(float_u *)(sub_1452e3b10() + 876);
                v6 = sub_144ef6280(a1->f0x9c_32);
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    return f32_min_x86(v3, as_f32((uint32_t)v5));
                }
                if ((*(uint8_t *)(v6 + 132) & 1) != 0 || (*(uint8_t *)(v6 + 272) & 1) != 0) {
                    v3 = as_f32((uint32_t)v5);
                    v4 = as_f32((uint32_t)v5);
                } else {
                    v4 = as_f32((uint32_t)v5);
                }
                return f32_min_x86(v3, v4);
            }
            v4 = as_f32((uint32_t)v5);
        } else {
            v4 = as_f32((uint32_t)v5);
        }
    }
    if (a3 == 3) {
        v3 = *(float_u *)(sub_1452e3b10() + 872);
        return f32_min_x86(v3, v4);
    }
    if (sub_144e58980(a1->f0x9c_32) != 0) {
        v3 = *(float_u *)(sub_1452e3b10() + 880);
    }
    return f32_min_x86(v3, v4);
}

void sub_1400b2e00(struct s_1437e7dc0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_1c;
    uint32_t local_14;
    uint8_t local_10[12];

    v1 = a5;
    local_1c = 0x100000001;
    local_14 = a3;
    *(ptr_u *)local_10 = &local_14;
    *(uint32_u *)&local_10[8] = 1;
    sub_14182e6c0(a1, a2, local_10, a4, v1);
    return;
}

uint64_t sub_1400b2e40(struct s_1400b2e40_0 *a1, int32_t a2)
{
    uint32_t v1, v4;
    struct s_1400b2e40_32 *v2;
    struct s_1400b2e40_33 *v3;
    uint64_t v5, v7;
    void *v6;
    uint8_t local_88[32];
    uint8_t local_68[60];

    if (a2 < 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1400b2e40_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1400b2e40_33 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_14518cf10(v4);
    if (v5 == 0) {
        v5 = sub_140fe0260(v4, a1);
        if (v5 == 0) {
            return 0;
        }
    }
    v6 = (void *)(v5 + 24);
    v7 = sub_1450e1d80(sub_144eb3780(v4) + 64, a1);
    if ((int32_t)sub_140b26bc0(v6, (uint32_t)v7) > a2) {
        *(uint32_u *)&local_68[56] = 0;
        sub_140b26b50(v6, (uint32_t)v7, local_68);
        if (*(int32_u *)&local_68[56] > a2) {
            return *(uint64_u *)(local_88 + ((uint64_t)(uint32_t)a2 << 3) + 32);
        }
    }
    return 0;
}

uint64_t sub_1400b2f20(uint32_t a1)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v15;

    v1 = *(uint32_u *)&g_147f027c8;
    if (v1 == 0) {
        return (uint64_t)&g_147f02790;
    }
    v2 = *(ptr_u *)&g_147f027d0;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a1) goto continue_1400b2f94;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)&g_147f02790;
                }
                return *(uint64_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_1400b2f94:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v15 = (uint64_t)&g_147f02790;
            break;
        }
        v5 = v6 + 1;
    }
    return v15;
}

void sub_1400b2fe0(struct s_1400b2fe0_0 *a1, struct s_1400b2fe0_1 *a2, struct s_1400b3550_1 *a3)
{
    uint64_t v1, v4, v5, v6;
    struct s_1400b2fe0_33 *v2;
    struct s_1400b2fe0_34 *v3;
    uint32_t v7;
    struct s_1400b2fe0_35 *v8;
    uint8_t v9, v11, v12;
    struct s_1400b2fe0_36 *v10;
    uint8_t local_41;

    v1 = a1->f0x8_64 + 156;
    v2 = (struct s_1400b2fe0_33 *)sub_144da6540(*(uint32_u *)v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1400b2fe0_34 *)v2->f0x10c8_64;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v4 = (uint32_t)sub_1400b3550(v3, a3, 0);
        local_41 = 0;
    } else {
        v5 = a2->f0x28_64;
        v6 = sub_1400b3550(v3, a3, a2);
        local_41 = 0;
        if (v5 == 0) {
            v4 = (uint32_t)v6;
        } else {
            v4 = (uint8_t)sub_1400b3140(v3, (uint32_t)v6, a3, a2, &local_41) != 0 ? 1 : (uint32_t)v6;
        }
    }
    v7 = a1->f0x18_32;
    a1->f0x14_32 = v7;
    a1->f0x18_32 = v4;
    v8 = (struct s_1400b2fe0_35 *)sub_144da6540(*(uint32_u *)v1);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_1400b2fe0_36 *)v8->f0x10b8_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = (v10->f0x14_8 & 0xc) != 0;
        }
    }
    if ((uint32_t)v4 == 3 && a1->f0x48_8 != 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    a1->f0x49_8 = v11;
    if (v9 != 0) {
        v12 = 1;
        if ((uint32_t)(v4 - 1) > 1) {
            v12 = 0;
        }
    } else {
        v12 = 0;
    }
    a1->f0x48_8 = v12;
    if (__builtin_expect(!!((uint32_t)v4 != 1 || local_41 == 0), 1)) {
        if (__builtin_expect(!!((uint32_t)v4 == 2), 0)) {
            if (v7 == 0) {
                v3->f0x18_32 = 0;
            }
        } else if ((int32_t)v4 >= 5) {
            v3->f0x18_32 = 0xbf800000;
            v3->f0xf52_8 = 0;
        }
    } else {
        v3->f0xf52_8 = 1;
        v3->f0x18_32 = 0;
    }
    return;
}

int32_t sub_1400b3140(struct s_1400b3140_0 *a1, uint32_t a2, struct s_143515a60_1 *a3, struct s_143515a60_2 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if (__builtin_expect(!!((a2 & 0xfffffffe) != 2), 1)) {
        return 0;
    }
    v2 = a1->f0x8_64 + 156;
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(sub_144da6540(*(uint32_u *)v2) + 4264) + 3250) & 0x10) != 0), 0)) {
        if ((uint32_t)sub_143515a60(a1, a3, a4, 1, 0) == 0 && (a1->f0x10_8 & 1) != 0) {
            sub_143516630(a1, (void *)a1 + 4224);
        }
    }
    if (a2 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_1400b34d0(a1->f0x8_64) != 0), 0)) {
            v3 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
            sub_1407c8cc0(a1, 1);
            v4 = *(uint64_u *)(sub_144da6540(*(uint32_u *)v2) + 4272) + 5626;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
            *(uint8_t *)v1 = 1;
            return v3;
        }
    }
    if ((uint8_t)sub_145311e80((void *)a1 + 5008) != 0) {
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_1400b3230(struct s_1400b3230_0 *a1, struct s_1400b3230_1 *a2)
{
    struct s_1400b3230_32 *v1;
    uint32_t v2, v13, v18, v19;
    struct s_1400b3230_33 *v3;
    struct s_1400b3230_34 *v4;
    uint64_t v5, v6, v9;
    struct s_1400b3230_35 *v7;
    struct s_14352f730_0 *v8;
    bool v10;
    struct s_1400b3230_36 *v11;
    struct s_1400b3230_37 *v12;
    struct s_1400b3230_39 *v14;
    struct s_14094d800_0 *v15;
    struct s_1400b3230_40 *v16;
    struct s_1400b3230_41 *v17;
    uint64_t local_48;

    v1 = (struct s_1400b3230_32 *)a1->f0x8_64;
    a1->f0xe35_8 = 0;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1400b3230_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1400b3230_34 *)v3->f0x10a8_64;
    }
    v5 = sub_1440f7fe0((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xcb2_8);
    v6 = sub_140c46fc0(v1);
    v7 = (struct s_1400b3230_35 *)sub_144da6540(v2);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_14352f730_0 *)v7->f0x10c8_64;
    }
    v9 = sub_143508040(v1);
    v10 = (uint8_t)sub_14352f730(v8, a2, (uint32_t)v9) == 0;
    if (__builtin_expect(!!(v10), 0)) {
        if (((uint8_t)v9 | (uint8_t)v5) == 0) {
            a1->f0xe36_8 = 0;
        }
    } else {
        a1->f0xe33_8 = 1;
        a1->f0xe36_8 = 1;
        a1->f0xe34_8 = v9;
    }
    if (a1->f0xe33_8 == 1) {
        if ((uint8_t)sub_143517f00(v1) == 0) {
            a1->f0xe33_16 = 0;
        }
        if (a2 != NULL) {
            v11 = (struct s_1400b3230_36 *)a2->f0x28_64;
            if (v11->f0x118_16 != 0) {
                v12 = *(ptr_u *)v11->f0x110_64;
                if (v12 != NULL && (*(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    if ((uint8_t)sub_1450e1330(a2, 23) == 0) {
                        if ((uint8_t)sub_142027b90(v1, a2, 0) == 0) {
                            a1->f0xe33_16 = 0;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_142027b90(v1, a2, 0) != 0) {
            if (sub_1450718b0(v1, 1) != 0) {
                sub_1440f8000(v4, &local_48);
                v13 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1404b7d40(sub_14501bc50(local_48), 0, 200, 0.5f, v13, 1) != 0) {
                    a1->f0xe33_16 = 0;
                }
            }
        }
        v14 = (struct s_1400b3230_39 *)sub_144da6540(v1->f0x9c_32);
        if (v14 == NULL) {
            v15 = NULL;
        } else {
            v15 = (struct s_14094d800_0 *)v14->f0x10b0_64;
        }
        if ((uint8_t)v6 != 0) {
            sub_14094d800(v15);
        }
        if ((a1->f0x10_8 & 2) == 0 && (int8_t)v4->f0xcb2_8 <= -1 && a1->f0xe34_8 == 0) {
            a1->f0xe33_8 = 0;
        }
        v16 = (struct s_1400b3230_40 *)sub_14504fd40(v1);
        if (v16 != NULL) {
            if ((uint8_t)sub_144e737c0(v16->f0x70_64, v16->f0x78_64, 2) != 0) {
                a1->f0xe33_16 = 0;
                goto L_b38;
            }
        }
        v17 = (struct s_1400b3230_41 *)sub_14504fd40(v1);
        if (v17 != NULL) {
            if ((uint8_t)sub_144e737c0(v17->f0x70_64, v17->f0x78_64, 9) != 0) {
                a1->f0xe33_16 = 0;
            }
        }
    }
L_b38:
    sub_144ec8b40();
    if ((uint8_t)sub_14012ac20() != 0) {
        return;
    }
    if (a1->f0xe33_8 != 0 || a1->f0xe34_8 == 1) {
        if (!v10) {
            a1->f0xe35_8 = 1;
        }
        v18 = a1->f0x14_32;
        if ((uint8_t)v6 == 0) {
            v19 = v18 | 5;
        } else {
            v19 = v18 | 9;
        }
        a1->f0x14_32 = v19;
    } else if ((uint8_t)v5 != 0) {
        a1->f0x14_8 = a1->f0x14_8 | 2;
    }
    return;
}

int8_t sub_1400b34d0(struct s_1400b34d0_0 *a1)
{
    struct s_1400b34d0_32 *v1;
    uint32_t v2;
    struct s_1400b34d0_34 *v3;
    void *v4;
    struct s_140dbe3f0_0 *v5;
    uint64_t v6;
    uint8_t v7;

    v1 = (struct s_1400b34d0_32 *)sub_144f3e6e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint8_t *)(sub_145073c10() + 3058) != 1) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1400b34d0_34 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x1e68_64;
    if (v4 != NULL && *(uint8_t *)(v4 + 19) != *(uint8_t *)(v4 + 18)) {
        v5 = (struct s_140dbe3f0_0 *)sub_1406d91a0(v2, v1->f0x10_32);
        if (v5 != NULL) {
            v6 = sub_140dbe3f0(v5, 0x6fb18363);
            v7 = 1;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
        }
    }
    return 0;
}

uint64_t sub_1400b3550(struct s_1400b3550_0 *a1, struct s_1400b3550_1 *a2, void *a3)
{
    struct s_1400b3550_32 *r13;
    struct s_1400b3550_33 *v1;
    uint64_t v2, v8, v23, v25, v35, v36, v37, v38, v40, v43, v51, v56, v60, v68, v69, v70, v71, v73, v75,
        v78, v79, v80, v81, v86, v89, v90, v95, v99, v102, v103, v104, v106, v109, v114, v139, v147, v148;
    uint32_t v3, v6, v13, v24, v28, v29, v46, v47, v53, v57, v58, v59, v64, v87, v110, v120, v140, v146;
    void *v4, *v30, *v33, *v125, *v128, *v130, *v131, *v134, *v135, *v136, *v142;
    struct s_1400b3550_34 *v5;
    struct s_1400b3550_35 *v7;
    struct s_1400b3550_36 *v9;
    struct s_1400b3550_0 *v10;
    uint8_t v11, v16, v22, v31, v32, v34, v39, v48, v49, v52, v61, v62, v67, v74, v76, v77, v83, v84,
        v85, v94, v97, v101, v105, v107, v108, v111, v112, v113, v115, v117, v119, v121, v122, v123, v129,
        v137, v138;
    struct s_1400b3550_37 *v12;
    struct s_140629100_0 *v14;
    struct s_1400b3550_39 *v15;
    struct s_1400b3550_40 *v17;
    struct s_1400b3550_41 *v18, *v19, *v20;
    struct s_1400b3550_63 *v21;
    struct s_1400b3550_72 *v26;
    struct s_14352e9f0_1 *v27;
    struct s_1400b3550_64 *v41;
    struct s_14501bf10_0 *v42;
    struct s_1400b3550_67 *v44;
    struct s_1400b3550_68 *v45;
    struct s_1400b3550_71 *v50;
    struct s_1400b3550_80 *v54;
    struct s_144f3ea40_0 *v55;
    struct s_1400b3550_74 *v63;
    struct s_1400b3550_75 *v65;
    struct s_1400b3550_76 *v66;
    uint128_t v72, v127, v143;
    struct s_1400b3550_38 *v82;
    struct s_142027b90_1 *v88;
    struct s_1400b3550_44 *v91;
    struct s_1400b3550_45 *v92;
    struct s_1400b3550_46 *v93;
    struct s_1400b3550_47 *v96, *v98;
    int8_t v100;
    struct s_1400b3550_49 *v116;
    struct s_1400b3550_50 *v118;
    struct s_1400b3550_51 *v124, *v126;
    struct s_1400b3550_53 *v132;
    struct s_1400b3550_54 *v133;
    struct s_1400b3550_56 *v141;
    struct s_1400b3550_59 *v144;
    struct s_1400b3550_60 *v145;
    uint64_t local_f0;
    uint8_t local_e8[4];
    uint8_t local_e1;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_bc[4];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[4];
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (struct s_1400b3550_33 *)a1->f0x8_64;
    local_d0 = (uint64_t)a3;
    local_f0 = (uint64_t)v1;
    v2 = sub_14504fd10(v1);
    if (v2 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 1497) & 1) != 0), 0)) {
            return 1;
        }
        if ((*(uint8_t *)(v2 + 169) & 2) != 0) {
            if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) == 0) {
                return 3;
            }
            if ((uint8_t)sub_143517e70(0) != 0) {
                return 3;
            }
        }
    }
    v3 = *(uint32_u *)sub_1452e3b10();
    v4 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 16))(v4, 1, 0)   != 0) {
        return 1;
    }
    v5 = (struct s_1400b3550_34 *)local_f0;
    local_e0 = v3;
    v6 = v5->f0x9c_32;
    v7 = (struct s_1400b3550_35 *)sub_144da6540(v6);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x10a8_64;
    }
    v9 = (struct s_1400b3550_36 *)sub_144da6540(v6);
    if (v9 == NULL) {
        *(uint32_u *)local_bc = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        v10 = NULL;
        v11 = 0;
    } else {
        v10 = (struct s_1400b3550_0 *)v9->f0x10b8_64;
        if (v10 == NULL) {
            *(uint32_u *)local_bc = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            v10 = NULL;
            v11 = 0;
        } else {
            v11 = (uint8_t)sub_140793d90((uint8_t)v10->f0x14_32);
            *(uint32_u *)local_bc = 0;
        }
    }
    local_a0 = v8;
    local_b8 = (uint64_t)v10;
    v12 = (struct s_1400b3550_37 *)sub_144da6540(v6);
    if (v12 == NULL) {
        local_c8 = 0;
    } else {
        local_c8 = v12->f0x10b0_64;
    }
    if ((uint8_t)sub_141b84c20(a1->f0x8_64, a1->f0x170e_8) == 0) {
        v13 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)local_dc = a1->f0x16c4_32;
        v14 = *(ptr_u *)&g_14a9b3e18;
        *(uint32_u *)local_e8 = v13;
        v15 = (struct s_1400b3550_39 *)sub_140629100(v14, 0xa549d9fc);
        v16 = 1;
        if (v15 != NULL) {
            v17 = (struct s_1400b3550_40 *)v15->f0x1f0_64;
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v18 = (struct s_1400b3550_41 *)v17->f0xc40_64;
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0x47bd21ac)   != 0) {
                        v19 = (struct s_1400b3550_41 *)v17->f0xc40_64;
                        if (v19 == NULL) {
                            v16 = 0;
                        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x47bd21ac)   == 0) {
                            v16 = 0;
                        } else {
                            v20 = (struct s_1400b3550_41 *)v17->f0xc40_64;
                            v16 = (uint8_t)sub_145268570(v20->f0x10_8, v20->f0x11_8);
                        }
                    }
                }
            }
        }
        v21 = (struct s_1400b3550_63 *)sub_144da6540(*(uint32_u *)(local_f0 + 156));
        if (__builtin_expect(!!(v21 == NULL), 0)) {
            *(uint32_u *)local_d8 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            v22 = 0;
            v10 = NULL;
            r13 = NULL;
        } else {
            r13 = (struct s_1400b3550_32 *)v21->f0x10e8_64;
            if (r13 == NULL) {
                *(uint32_u *)local_d8 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                v22 = 0;
                v10 = NULL;
                r13 = NULL;
            } else {
                *(uint32_u *)local_d8 = 0;
                v22 = (uint8_t)sub_14501bbb0(r13, 0, 0);
                v10 = (struct s_1400b3550_0 *)(uint64_t)(uint32_t)sub_1404f4ef0(r13, 0);
            }
        }
        v23 = sub_140c24e30(a1, local_f0, local_d0);
        if ((uint32_t)v23 != -1) {
            if (__builtin_expect(!!((uint8_t)sub_140c39da0((uint32_t)v23) == 0), 0)) {
                return 6;
            }
        }
        if ((v22 & (uint8_t)(uint64_t)v10) == 1 && v16 != 0 && a1->f0x15ba_8 == 0) {
            if (__builtin_expect(!!(*(uint8_t *)local_d8 == 0 && r13->f0x28_8 == 0), 1)) {
                if ((uint8_t)sub_140bc4e40(local_f0) != 0) {
                    a1->f0x170d_8 = 1;
                    return 5;
                }
            }
            v24 = a1->f0x14f0_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                if (v26 == NULL) {
                    v27 = NULL;
                } else {
                    v28 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if (((v28 >> 17) & 0x3ff) != v24 >> 22) {
                        v27 = NULL;
                    } else {
                        v29 = v26->f0x30_32;
                        if ((v28 & v29) != v29) {
                            v27 = NULL;
                        } else {
                            v30 = (void *)v26->f0x0_64;
                            if (v30 == NULL) {
                                v27 = NULL;
                            } else {
                                v27 = v30 + (uint32_t)v25 * v26->f0x8_32;
                                if (*(uint8_t *)((void *)v27 + 48) == 3) {
                                    if ((uint8_t)sub_14352e9f0(a1, v27, r13) == 0) {
                                        v31 = a1->f0x16b3_8 & 0xf3;
                                        a1->f0x16b3_8 = v31;
                                        v32 = v31;
                                        v33 = (void *)a1 + 5811;
                                        v34 = 0;
                                        *(uint8_t *)v33 = (v32 & 0xef) | v34;
                                        return 0;
                                    }
                                    v35 = sub_14352ecb0(a1, 1);
                                    a1->f0x16b3_8 = (a1->f0x16b3_8 & 0xfb) | ((uint8_t)v35 << 2);
                                    v36 = sub_14352ee40(a1, 1);
                                    a1->f0x16b3_8 = ((uint8_t)v36 << 3) | (a1->f0x16b3_8 & 0xf7);
                                    v33 = (void *)a1 + 5811;
                                    v37 = sub_14352efe0(a1, (void *)a1 + 5812, 1);
                                    v32 = a1->f0x16b3_8;
                                    v34 = (uint8_t)v37 << 4;
                                    *(uint8_t *)v33 = (v32 & 0xef) | v34;
                                    return 0;
                                }
                            }
                        }
                    }
                }
            } else {
                v27 = NULL;
            }
            v38 = sub_14352e9f0(a1, v27, r13);
            v39 = a1->f0x16b3_8 & 0xf3;
            a1->f0x16b3_8 = v39;
            if (__builtin_expect(!!((uint8_t)v38 == 0), 1)) {
                v32 = v39;
                v33 = (void *)a1 + 5811;
                v34 = 0;
                *(uint8_t *)v33 = (v32 & 0xef) | v34;
                return 0;
            }
            v33 = (void *)a1 + 5811;
            v40 = sub_14352efe0(a1, (void *)a1 + 5812, 1);
            v32 = a1->f0x16b3_8;
            v34 = (uint8_t)v40 << 4;
            *(uint8_t *)v33 = (v32 & 0xef) | v34;
            return 0;
        }
        if ((uint8_t)sub_140c39da0((uint32_t)v23) != 0) {
            return 6;
        }
        if ((uint8_t)sub_140d2ee90(a1, a2, local_d0) != 0) {
            v41 = (struct s_1400b3550_64 *)local_d0;
            if ((uint8_t)sub_1450e1330(v41, 90) != 0) {
                return 1;
            }
            if ((*(uint32_u *)(local_b8 + 20) & 0xd) == 1) {
                if (*(uint8_t *)&g_149e33e26 != 0) {
                    return 1;
                }
                v42 = (struct s_14501bf10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(*(uint32_u *)(local_f0 + 156), 90);
                if (v42 == NULL) {
                    return 1;
                }
                v43 = ((int32_t (*)(FD_ANYARGS))sub_14501bf10)(v42, 90);
                if (local_e0 != 2 || (uint8_t)v43 == 0) {
                    return 1;
                }
            }
            if ((uint32_t)sub_1407c83b0(local_f0, v41) != 21) {
                return 2;
            }
            v44 = (struct s_1400b3550_67 *)v41->f0x28_64;
            *(uint32_u *)local_dc = *(uint32_u *)local_dc + 100;
            if (v44->f0x118_16 != 0) {
                v45 = *(ptr_u *)v44->f0x110_64;
                if (v45 != NULL) {
                    if ((*(uint32_u *)(v45->f0x10_64 + 28) & 0xfffffffe) == 2) {
                        v46 = *(uint32_u *)(v44->f0x10_64 + 840);
                        v47 = v46 & 0x800000;
                        v48 = v47 == 0;
                        if (v47 != 0) {
                            v49 = 0;
                        } else {
                            v50 = (struct s_1400b3550_71 *)sub_14504fd40(local_f0);
                            if (v50 == NULL) {
                                v51 = 0;
                            } else {
                                v51 = (uint32_t)sub_144e737c0(v50->f0x70_64, v50->f0x78_64, 9);
                            }
                            v52 = (uint8_t)v51 | a1->f0x17ab_8;
                            v53 = (v51 & 0xffffffffffffff00) | v52;
                            v54 = (struct s_1400b3550_80 *)sub_144da10f0(*(uint32_u *)(local_f0 + 156));
                            if (v54 == NULL) {
                                v49 = v53;
                            } else {
                                v55 = (struct s_144f3ea40_0 *)v54->f0x650_64;
                                *(ptr_u *)local_b0 = v55;
                                v56 = sub_144f3ea40(v55, 445);
                                v49 = 1;
                                if (v56 == 0) {
                                    if (sub_144f3ea40(*(uint64_u *)local_b0, 336) == 0) {
                                        v49 = (sub_144f3ea40(*(uint64_u *)local_b0, 337) != 0) | v52;
                                    }
                                }
                            }
                        }
                        v57 = local_e0;
                        if (v57 == 0) goto L_b183;
                        if ((((uint8_t)(v46 >> 23) | v49) & 1) != 0) {
                            v58 = v57;
                            goto L_b135;
                        }
                        v48 = 1;
                        if (*(uint8_t *)(local_b8 + 3635) == 1) {
                            v58 = v57;
                            goto L_b135;
                        }
                        goto L_b183;
                    }
                }
            }
            v59 = local_e0;
            if (v59 != 0) {
                v58 = v59;
                v48 = 0;
            L_b135:
                if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0), 0)) {
                    sub_145d0a3c0(local_98, (void *)a1 + 3936);
                    v58 = local_e0;
                    if ((uint8_t)sub_1451ab600(local_98, (void *)a1 + 5008, 1.1920929e-7f) != 0) goto L_b183;
                }
                if (__builtin_expect(!!(((v58 != 1) & (v11 ^ 1)) != 0), 0)) {
                    v10 = a1;
                    goto L_b19;
                }
                if ((uint8_t)sub_14352e5d0() != 0) {
                    if ((uint8_t)sub_14352ecb0(a1, 0) != 0) {
                        a1->f0x16b3_8 = a1->f0x16b3_8 | 4;
                    }
                    if ((uint8_t)sub_14352ee40(a1, 0) != 0) {
                        a1->f0x16b3_8 = a1->f0x16b3_8 | 8;
                    }
                    if ((uint8_t)sub_14352efe0(a1, (void *)a1 + 5812, 0) != 0) {
                        a1->f0x16b3_8 = a1->f0x16b3_8 | 0x10;
                    }
                }
                a1->f0x16bc_8 = a1->f0x16bc_8 & 0xf7;
                if ((uint8_t)sub_1454e85f0(local_f0, 0) != 0) {
                    sub_1407c8cc0(a1, 1);
                    v60 = local_c8 + 1233;
                    *(uint8_t *)v60 = *(uint8_t *)v60 & 0xfe;
                }
                v61 = a1->f0x16b3_8;
                v62 = v61;
                if (((~v61 | v11 | (*(uint32_u *)local_e8 < *(uint32_u *)local_dc)) & 1) != 0) {
                    v63 = (struct s_1400b3550_74 *)local_f0;
                    a1->f0x16b3_8 = v61 | 1;
                    a1->f0x16bc_8 = a1->f0x16bc_8 & 0xfe;
                    v64 = v63->f0x9c_32;
                    v65 = (struct s_1400b3550_75 *)sub_1450bd950(v64);
                    v66 = (struct s_1400b3550_76 *)sub_144f3a1d0(v64);
                    if (v66 == NULL) {
                        v67 = __clobbered_rcx;
                    } else {
                        v68 = v66->f0x17b8_64;
                        v69 = sub_140299090(v68);
                        v67 = 1;
                        if ((uint8_t)v69 != 0) {
                            v70 = local_b8 + 3668;
                            *(uint8_t *)v70 = (*(uint8_t *)v70 & 0xfe) | v67;
                            return 2;
                        }
                    }
                    if (v65 == NULL) {
                        v67 = 0;
                        v70 = local_b8 + 3668;
                        *(uint8_t *)v70 = (*(uint8_t *)v70 & 0xfe) | v67;
                        return 2;
                    }
                    v67 = (v65->f0x14_8 >> 2) & 1;
                    v70 = local_b8 + 3668;
                    *(uint8_t *)v70 = (*(uint8_t *)v70 & 0xfe) | v67;
                    return 2;
                }
                if (a2 == NULL) {
                    v71 = 0;
                } else {
                    v71 = a2->f0x14_32;
                }
                v72 = ((float (*)(FD_ANYARGS))sub_143518000)(a1->f0x8_64, *(uint64_u *)(local_d0 + 40), v71,   &v73);
                v74 = a1->f0x16bc_8;
                v75 = (v73 & 0xffffffffffffff00) | v74;
                if (__builtin_expect(!!((((v74 >> 1) | v74) & 1) == 0), 1)) {
                    if (__builtin_expect(!!(as_f32((uint32_t)v72) > a1->f0x16d8_f32 || a1->f0x15b8_8 != 0), 1)) {
                        return 2;
                    }
                    if (*(uint8_t *)local_d8 == 0) {
                        v75 = sub_14501bb00(r13, 0, 0);
                        if (v75 != 0) {
                            return 2;
                        }
                        v62 = a1->f0x16b3_8;
                    }
                }
                if ((v62 & 0x1c) == 0) {
                    v76 = a1->f0x16bc_8;
                } else {
                    v77 = a1->f0x16bc_8;
                    v76 = v77;
                    if (a1->f0x16d0_64 != 0 && *(uint32_u *)&g_14abbef40 < a1->f0x16c0_32) {
                        a1->f0x16bc_8 = v77 | 8;
                        return 2;
                    }
                }
                a1->f0x16bc_8 = v76 | 1;
                v10 = a1;
                goto L_b19;
            }
            v48 = 0;
        L_b183:
            v78 = sub_14352ecb0(a1, 0);
            v79 = sub_14352ee40(a1, 0);
            v80 = sub_14352efe0(a1, (void *)a1 + 5812, 0);
            if (v48 != 0) {
                if ((uint8_t)sub_14350c4a0(*(uint32_u *)(a1->f0x8_64 + 156), 0) == 0) goto L_1400b430d;
            }
            if (((~a1->f0x16b3_8 | (*(uint32_u *)local_e8 < *(uint32_u *)local_dc)) & 1) == 0 && (a1->f0x16bc_8 & 1) == 0) {
                if (((uint8_t)v79 | (uint8_t)v78 | (uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8)) != 1) {
                    v10 = a1;
                    goto L_b19;
                }
            }
        L_1400b430d:
            if ((*(uint8_t *)(local_b8 + 20) & 1) != 0) {
                return 1;
            }
            a1->f0x16b3_8 = (((uint8_t)v78 << 2) | ((uint8_t)v79 << 3) | ((uint8_t)v80 << 4) | (a1->f0x16b3_8 & 0xe2)) + 1;
            a1->f0x16bc_8 = a1->f0x16bc_8 & 0xfe;
            return 1;
        }
    }
L_b19:
    v81 = sub_140d2f0f0(local_f0);
    v82 = (struct s_1400b3550_38 *)local_a0;
    v83 = v82->f0xcb2_8;
    if ((v83 & 0x40) != 0) {
        v84 = (int8_t)v83 > -1;
        v85 = ((uint8_t)v81 ^ 1) & v84;
        v86 = (__clobbered_rdx & 0xffffffffffffff00) | v84;
    } else {
        v85 = 0;
        v86 = __clobbered_rdx;
    }
    v87 = local_e0;
    v88 = (struct s_142027b90_1 *)local_d0;
    if ((v11 | v85) != 1) {
        if (v87 != 1) {
            v89 = 0;
            goto L_b36;
        }
        v89 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if (((v83 > 63) | (uint8_t)v81) != 0) goto L_b36;
    } else {
        v89 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v87 == 1);
        a1->f0x16c4_32 = *(uint32_u *)&g_14abbef40;
        if (((v87 != 1) | (uint8_t)v81) != 0) goto L_b36;
    }
    v86 = (v86 & 0xffffffffffffff00) | 1;
    v89 = (v89 & 0xffffffffffffff00) | 1;
    sub_1407c8cc0(a1, 1);
    v90 = local_c8 + 1233;
    *(uint8_t *)v90 = *(uint8_t *)v90 & 0xfe;
L_b36:
    v91 = (struct s_1400b3550_44 *)sub_144d9f7c0(*(uint32_u *)(local_f0 + 156));
    *(uint32_u *)local_a8 = v89;
    if (v91 == NULL) {
        *(uint32_u *)local_e8 = 0;
    } else {
        v92 = (struct s_1400b3550_45 *)v91->f0x1e68_64;
        if (v92 == NULL) {
            *(uint32_u *)local_e8 = 0;
        } else {
            *(uint32_u *)local_e8 = ((uint64_t)v92 & 0xffffffffffffff00) | v92->f0x10_8;
        }
    }
    v93 = (struct s_1400b3550_46 *)local_f0;
    v94 = 1;
    v95 = sub_144edd090(v93, (v86 & 0xffffffffffffff00) | 1, 1);
    v96 = (struct s_1400b3550_47 *)sub_144dd7510(v93->f0x9c_32);
    if (v96 == NULL) {
        v97 = 0;
    } else {
        v98 = (struct s_1400b3550_47 *)sub_144eb3780(v96->f0x9c_32);
        if (v98 == NULL) {
            v96 = v98;
            v97 = 0;
        } else {
            v99 = sub_1450e1d80((void *)v98 + 64, local_f0);
            v96 = (struct s_1400b3550_47 *)sub_1409713a0(v96, (uint32_t)v99);
            v97 = (uint8_t)(uint64_t)v96;
        }
    }
    v100 = v82->f0xcb2_8;
    if (v100 < 0) {
        v101 = v100;
    } else {
        v102 = sub_1404e2670(local_f0, 0);
        v101 = v82->f0xcb2_8;
        v94 = v102;
    }
    local_e1 = v101;
    if ((uint8_t)v95 == 0) {
        v103 = 0;
    } else {
        v104 = sub_1450e1330(v88, 156);
        v103 = ((uint64_t)(uint32_t)v104 & 0xffffffffffffff00) | ((uint8_t)v104 ^ 1);
    }
    if ((uint8_t)sub_1450e1330(v88, 23) != 0) {
        v103 = (v103 & 0xffffffffffffff00) | ((uint8_t)v103 & ((uint8_t)sub_1450e1330(v88, 58) ^ 1));
    }
    local_a4 = v103;
    *(uint8_t *)local_dc = v81;
    if ((uint8_t)sub_1450e1330(v88, 8) != 0) {
        v105 = 1;
    } else {
        v105 = (uint8_t)sub_142027b90(local_f0, v88, 1);
    }
    v106 = local_f0 + 156;
    v107 = (uint8_t)sub_1451ac320(*(uint32_u *)v106);
    v108 = v94 | v107;
    v109 = sub_1404f6050(*(uint32_u *)v106);
    v110 = *(uint32_u *)v106;
    v111 = a1->f0x17ab_8;
    v112 = v108 | (uint8_t)v109;
    *(uint8_t *)local_b0 = v112;
    v113 = v111 & v112;
    v114 = sub_144ef6280(v110);
    if (v114 == 0) {
        v115 = 0;
    } else if ((*(uint8_t *)(v114 + 142) & 0x10) != 0) {
        v115 = 1;
    } else {
        v115 = (*(uint8_t *)(v114 + 282) & 0x10) >> 4;
    }
    *(ptr_u *)local_d8 = a1;
    v116 = (struct s_1400b3550_49 *)sub_144fa1860(v110);
    if (v116 == NULL) {
        v117 = 0;
    } else {
        v117 = (v116->f0xe6f_8 & 0x20) >> 5;
    }
    v118 = (struct s_1400b3550_50 *)sub_1450da490(v110);
    if (__builtin_expect(!!(v118 == NULL), 1)) {
        v119 = 0;
    } else {
        v120 = v118->f0x14_32;
        if (((uint8_t)v120 & 8) != 0) {
            v119 = ((uint8_t)v120 & 0x10) == 0;
        } else {
            v119 = 0;
        }
    }
    v121 = *(uint8_t *)local_dc;
    if ((v107 | (uint8_t)v109 | (v105 | v113)) == 1) {
        v122 = v121 | ((local_e1 & 4) >> 2);
        v123 = v122 | *(uint8_t *)local_b0;
        if (((v97 | ((uint8_t)local_a4 | *(uint8_t *)local_e8) | v115 | v117 | v119 | v123) & 1) != 0) {
            if (*(uint8_t *)local_a8 == 0) {
                v124 = *(ptr_u *)local_d8;
                v125 = (void *)local_c8;
                if (local_e0 == 0 && (*(uint8_t *)(local_a0 + 3250) & 0x10) == 0) {
                    v124->f0x16bc_8 = v124->f0x16bc_8 | 1;
                }
            } else {
                v126 = *(ptr_u *)local_d8;
                ((void (*)(FD_ANYARGS))sub_142029790)(v126->f0x8_64, v126->f0x18_32, local_d0,   &v127);
                v125 = (void *)local_c8;
                if (*(uint8_t *)local_bc == 0 && *(float_u *)(local_b8 + 3616) > as_f32((uint32_t)v127) && ((*(uint8_t *)local_b0 | (v122 | *(uint8_t *)local_e8)) & 1) != 0) {
                    v126->f0x16b3_8 = v126->f0x16b3_8 | 1;
                    v126->f0x16bc_8 = v126->f0x16bc_8 | 1;
                }
            }
            v128 = v125 + 1233;
            v129 = *(uint8_t *)v128;
            if (v123 == 0) {
                *(uint8_t *)v128 = v129 & 0xfe;
                v130 = v125 + 5626;
                *(uint8_t *)v130 = *(uint8_t *)v130 & 0xfe;
            } else {
                *(uint8_t *)v128 = v129 | 1;
                v131 = v125 + 5626;
                *(uint8_t *)v131 = *(uint8_t *)v131 | 1;
            }
            return 3;
        }
    }
    v132 = *(ptr_u *)local_d8;
    v133 = (struct s_1400b3550_54 *)local_b8;
    v134 = (void *)local_c8;
    v132->f0x16b3_8 = v132->f0x16b3_8 & 0xfe;
    v133->f0xe54_8 = v133->f0xe54_8 & 0xfe;
    v135 = v134 + 1233;
    *(uint8_t *)v135 = *(uint8_t *)v135 & 0xfe;
    v132->f0x16c4_32 = 0;
    v136 = v134 + 5626;
    *(uint8_t *)v136 = *(uint8_t *)v136 & 0xfe;
    v137 = *(uint8_t *)&g_149e33ecc;
    v138 = (uint8_t)sub_14527f5c0(local_f0, 0, 0, 1);
    if (__builtin_expect(!!((*(uint8_t *)&g_149e33ecd & v138) == 0 && v137 == 0), 0)) {
        v139 = ((uint64_t)(uint8_t)sub_14103d530(local_c8) << 1) + 5;
        return v139;
    }
    v140 = *(uint32_u *)(local_f0 + 156);
    v141 = (struct s_1400b3550_56 *)sub_144fa1860(v140);
    if (v141 == NULL) {
        if (v138 == 0) {
            v139 = ((uint64_t)(uint8_t)sub_14103d530(local_c8) << 1) + 5;
            return v139;
        }
    } else if ((v138 | ((v141->f0xe64_8 & 8) >> 3)) == 0) {
        v139 = ((uint64_t)(uint8_t)sub_14103d530(local_c8) << 1) + 5;
        return v139;
    }
    if ((uint8_t)sub_140394fa0(local_f0) == 0) {
        v139 = ((uint64_t)(uint8_t)sub_14103d530(local_c8) << 1) + 5;
        return v139;
    }
    v142 = *(ptr_u *)(*(uint64_u *)(local_d0 + 40) + 16);
    if (__builtin_expect(!!((*(uint8_t *)(v142 + 840) & 0x10) == 0 && (*(uint8_t *)(v142 + 844) & 0x20) == 0), 0)) {
        v139 = ((uint64_t)(uint8_t)sub_14103d530(local_c8) << 1) + 5;
        return v139;
    }
    ((void (*)(FD_ANYARGS))sub_140e9f1f0)(  &v143);
    v144 = (struct s_1400b3550_59 *)sub_144da6540(v140);
    if (v144 == NULL) {
        v145 = NULL;
    } else {
        v145 = (struct s_1400b3550_60 *)v144->f0x10d0_64;
    }
    v146 = *(uint32_u *)&g_14abbef40;
    v147 = sub_144dc06d0(v145->f0x2c_32, v146);
    if ((uint32_t)v147 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v143) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e33ed0)) {
        return 4;
    }
    v148 = sub_144dc06d0(v145->f0x20_32, v146);
    if ((uint32_t)v148 < (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v143) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_149e33ed4)) {
        return 4;
    }
    v139 = ((uint64_t)(uint8_t)sub_14103d530(local_c8) << 1) + 5;
    return v139;
}
