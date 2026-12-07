#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"

int32_t sub_14006e9a0(struct s_14006e9a0_0 *a1, int32_t a2)
{
    struct s_14006e9a0_32 *v1;
    uint8_t local_14[4];

    v1 = (struct s_14006e9a0_32 *)sub_144da1090(a1, (uint32_t)a2, local_14);
    if (__builtin_expect(!!((v1->f0x41_8 & 0x10) == 0), 0)) {
        return sub_14006eb50(a1->f0x1ac_32, a1->f0x1b0_64, (uint32_t)a2);
    }
    return v1->f0x98_16 + (uint32_t)a2 - v1->f0x48_16;
}

void *sub_14006e9f0(struct s_14006e9f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_28[12];

    v1 = a1->f0x1d4_32;
    v2 = (int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((int64_t)v1 << 2) + 48;
    v3 = sub_145388840((uint32_t)v1) << 3;
    *(uint64_u *)local_28 = v2;
    *(uint16_u *)&local_28[10] = v3;
    *(uint16_u *)&local_28[8] = (uint16_t)((v3 + 31) >> 5);
    return (void *)sub_144eca520(a1, a2, local_28);
}

int8_t sub_14006ea60(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5)
{
    struct s_14006ea60_32 *v1;
    uint128_t v2, v3, v4;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_14006ea60_32 *)VCALL(a1, 19)(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_14006feb0(v1->f0x0_64, a2, &local_4c) != 0) {
            v2 = (uint128_t)as_u32(a4);
            v3 = a5;
            v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 96), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 80))));
            sub_141700820(v1, &local_48, local_4c, __noarg);
            *(uint128_t *)a3 = v_fadd32x4(v4, local_48);
            return 1;
        }
    }
    return 0;
}

int32_t sub_14006eaf0(struct s_14006ef00_0 *a1, int32_t a2)
{
    struct s_14006eaf0_32 *v1;
    int16_t v2;
    uint16_t v3;
    void *v4;
    uint8_t local_14[4];

    v1 = (struct s_14006eaf0_32 *)sub_144da1090(a1, (uint32_t)a2, local_14);
    v2 = v1->f0x44_16;
    if (v2 >= 0) {
        v3 = v1->f0x48_16;
        v4 = (void *)v1 + (v2 - (uint64_t)v3) * 80;
        if (*(int16_u *)(v4 + 70) >= 0) {
            return a2 - (uint32_t)v3 + *(uint16_u *)(v4 + 72);
        }
    }
    return sub_14006ef00(a1, (uint32_t)a2);
}

int32_t sub_14006eb50(uint32_t a1, struct s_14006eb50_1 *a2, int32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_14006eb50_1 *v3;
    void *v5;
    int32_t v6;
    uint32_t v7;

    v1 = a1;
    if (__builtin_expect(!!(a1 != 0), 0)) {
        v2 = v1;
        v3 = a2;
        for (;;) {
            v4 = v2 >> 1;
            v5 = (void *)v3 + (v4 << 2);
            v6 = *(int16_u *)v5;
            v2 = v6 >= a3 ? v4 : ~v4 + v2;
            v3 = (struct s_14006eb50_1 *)(v6 < a3 ? (uint64_t)v5 + 4 : (uint64_t)v3);
            if ((int64_t)v2 < 1) break;
        }
    } else {
        v3 = a2;
    }
    if (__builtin_expect(!!((uint64_t)v3 != (uint64_t)a2 + (v1 << 2) && (int16_t)v3->f0x0_16 == a3), 0)) {
        v7 = (int16_t)v3->f0x2_16;
    } else {
        v7 = 0xffffffff;
    }
    return v7;
}

int8_t sub_14006ebb0(struct s_14006ebb0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint128_t v5, v7;
    float v6;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    if (class_1462e6510__vf21((struct class_1462e6510 *)a1) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x3d371ddc);
        if (*(uint8_t *)local_70 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_70[4];
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   != 0) {
        sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x2708a9fc);
        if (__builtin_expect(!!(v1 != -1 && *(uint8_t *)local_70 != 0), 0)) {
            v2 = *(uint32_u *)&local_70[4];
            if (v2 != -1) {
                v3 = v2;
                goto L_b15;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x28fcab60);
        if (*(uint8_t *)local_70 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_70[4];
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x67904650);
        if (*(uint8_t *)local_70 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_70[4];
        }
    }
L_b15:
    if (__builtin_expect(!!(v1 == -1 || v3 == -1), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v1 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x7f6fc3a2);
            if (*(uint8_t *)local_70 == 0) {
                v1 = 0xffffffff;
            } else {
                v1 = *(uint32_u *)&local_70[4];
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v3 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x791e0010);
            if (__builtin_expect(!!(*(uint8_t *)local_70 == 0), 1)) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)&local_70[4];
            }
        }
    }
    if (v1 == -1 || v3 == -1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
            v1 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a1, 21)(a1), local_70, 0x811896f8);
            if (*(uint8_t *)local_70 == 0) {
                v1 = 0xffffffff;
            } else {
                v1 = *(uint32_u *)&local_70[4];
            }
        }
        v4 = VCALL(a1, 81)(a1);
        if ((uint8_t)v4 == 0) {
            v3 = 0xffffffff;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_14006e840)(VCALL(a1, 21)(a1), local_70, 0x6ab5a17e,   &v4);
            if (*(uint8_t *)local_70 == 0) {
                v3 = 0xffffffff;
            } else {
                v3 = *(uint32_u *)&local_70[4];
            }
        }
        if (__builtin_expect(!!(v1 == -1), 1)) {
            v5 = 0;
            v6 = 0.0f;
            goto L_b20;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_144fb4f10)(class_1462e6510__vf21((struct class_1462e6510 *)a1), &local_58, v1,   &v4);
    v5 = local_58;
    v6 = 1.0f;
L_b20:
    if (v3 != -1) {
        ((void * (*)(FD_ANYARGS))sub_144fb4f10)(class_1462e6510__vf21((struct class_1462e6510 *)a1), &local_68, v3,   &v4);
        v6 = v6 + 1.0f;
        v5 = v_fadd32x4(v5, local_68);
    }
    if (v6 != 0.0f) {
        v7 = (uint128_t)as_u32(1.0f / v6);
        *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v5);
        return 1;
    }
    return 0;
}

int32_t sub_14006ef00(struct s_14006ef00_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v6;
    void *v2, *v5, *v7, *v9;
    uint32_t v3, v11;
    int32_t v8, v10;

    v1 = sub_144da5a50(a1, (uint32_t)a2);
    v2 = (void *)a1->f0x1b0_64;
    v3 = a1->f0x1ac_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v3;
        v5 = v2;
        for (;;) {
            v6 = v4 >> 1;
            v7 = v5 + (v6 << 2);
            v8 = *(int16_u *)v7;
            v4 = (int32_t)v1 <= v8 ? v6 : ~v6 + v4;
            v5 = (void *)((int32_t)v1 > v8 ? (uint64_t)v7 + 4 : (uint64_t)v5);
            if ((int64_t)v4 < 1) break;
        }
    } else {
        v5 = v2;
    }
    v9 = v2 + ((uint64_t)v3 << 2);
    for (;;) {
        if (v5 == v9 || (uint32_t)v1 != (uint32_t)*(int16_u *)v5) {
            return 0xffffffff;
        }
        v10 = *(int16_u *)(v5 + 2);
        if (v10 > a2) {
            v11 = v10;
            break;
        }
        v5 = v5 + 4;
    }
    return v11;
}
