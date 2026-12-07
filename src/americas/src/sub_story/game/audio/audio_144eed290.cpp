#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035bb0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040860.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140059dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/audio/audio_140078c40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/audio/audio_14016b560.h"
#include "americas/src/sub_story/game/audio/audio_14016b680.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140969dc0.h"
#include "americas/src/sub_story/game/audio/audio_140a650d0.h"
#include "americas/src/sub_story/game/task/ai_140c40b10.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/audio/audio_1417509a0.h"
#include "americas/src/sub_story/game/audio/audio_1417a95b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c410.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/audio/audio_1420cdce0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6420.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_1443aa630.h"
#include "americas/src/sub_story/game/audio/audio_1443aa6a0.h"
#include "americas/src/sub_story/game/audio/audio_1443ab7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443cb590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/animation/animation_144da1550.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de9760.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c10.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a3d80.h"
#include "americas/src/sub_story/game/audio/audio_1456db100.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d70d0.h"
#include "americas/src/sub_story/game/audio/audio_1458d7110.h"

void sub_144eed290(struct s_144eed290_0 *a1, struct s_144eed290_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    v2 = v1 & 7;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        ((__regs_t (*)(FD_ANYARGS))sub_144eed300)(((v1 >> 11) & 0x7ff) * 1536 + a1->f0x28_64, a2, 11); return;
    }
    if (v2 == 2) {
        sub_144eedab0(a2, a2, v2, a4); return;
    }
    if (v2 == 1) {
        ((void (*)(FD_ANYARGS))sub_144eee490)((uint64_t)((v1 >> 11) & 0x7ff) * 2080 + a1->f0x18_64, a2, 2827); return;
    }
    if (v2 != 3) {
        return;
    }
    sub_14007a980(((char *)((void *)a1)) + 5728, a2); return;
}

__regs_t sub_144eed300(struct s_144eed300_0 *a1, struct s_144eed300_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v12, v13, v15, v32;
    uint64_t v2, v10, v30, v31;
    uint8_t v3, v14, v16, v22, v33;
    uint128_t v4, v6, v7, v9, v11, v17, v18, v23, v27;
    void *v5, *v8;
    bool v19;
    float v20, v21;
    int32_t v24, v25, v28;
    uint16_t v26, v29;
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!((uint8_t)(v1 >> 3) > 13), 0)) {
        return __regs(  v1 >> 3,   xmm0);
    }
    v2 = (uint8_t)(v1 >> 3);
    switch (v2) {
    case 0:
        return __tailcall(sub_14007aa00(((struct s_14007aa00_0 *)(a1))));
    case 1:
        return __tailcall(sub_144eee330(((struct s_144eee330_0 *)(a1))));
    case 2:
        v3 = a2->f0x8_8;
        if (!((v3 & 1) != 0)) {
            v5 = ((char *)((void *)a2)) + 32;
            if ((v3 & 2) == 0) {
                v4 = 0;
                v6 = 0;
            } else {
                v4 = 0;
                v6 = *(uint128_t *)v5;
                v5 = ((char *)(v5)) + 16;
            }
        } else {
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v5 = ((char *)((void *)a2)) + 48;
            if ((v3 & 2) == 0) {
                v6 = 0;
            } else {
                v6 = *(uint128_t *)v5;
                v5 = ((char *)(v5)) + 16;
            }
        }
        if ((v3 & 4) != 0) {
            v7 = *(uint128_t *)v5;
            v8 = ((char *)(v5)) + 16;
            if ((v3 & 8) == 0) {
                v9 = 0;
            } else {
                v9 = *(uint128_t *)v8;
            }
        } else if ((v3 & 8) == 0) {
            v7 = 0;
            v9 = 0;
        } else {
            v7 = 0;
            v9 = *(uint128_t *)v5;
        }
        *(uint128_t *)local_58 = v4;
        *(uint128_t *)&local_58[16] = v6;
        *(uint128_t *)&local_58[32] = v7;
        *(uint128_t *)&local_58[48] = v9;
        ((void (*)(FD_ANYARGS))sub_144eede30)(a1, (uint32_t)a2->f0x4_16 & 0x7fff, a2->f0x6_8 & 1, local_58,   &xmm0,   &v10);
        break;
    case 3:
        v10 = *(int32_u *)(g_146767150 + (v2 << 2)) + (uint64_t)g_146767150;
        break;
    case 4:
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
        v12 = a2->f0x8_32;
        if ((int32_t)v12 >= 0) {
            *(uint128_t *)local_78 = v11;
            if (v12 < 0x40000000) {
                ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, v12 & 0x3fffffff, a2->f0x4_32, local_78,   &xmm0,   &v10);
                return __regs(  v10,   xmm0);
            }
            v11 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        }
        *(uint128_t *)&local_78[16] = v11;
        ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, v12 & 0x3fffffff, a2->f0x4_32, local_78,   &xmm0,   &v10);
        break;
    case 5:
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        v13 = a2->f0x4_32;
        if (((uint8_t)v13 & 1) == 0) {
            v10 = v13;
            xmm0 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 0, 0.0f, local_78,   &xmm0);
            v10 = a2->f0x4_32;
        }
        if (((uint8_t)v10 & 2) != 0) {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 1, 0.0f, local_78,   &xmm0);
            v10 = a2->f0x4_32;
        }
        if (((uint8_t)v10 & 4) != 0) {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 2, 0.0f, local_78,   &xmm0);
            v10 = a2->f0x4_32;
        }
        if (((uint8_t)v10 & 8) != 0) {
            ((void (*)(FD_ANYARGS))sub_144eed910)(a1->f0x5f0_32, 3, 0.0f, local_78,   &xmm0,   &v10);
        }
        break;
    case 6:
        *(ptr_u *)local_78 = (void *)&g_146682388;
        *(uint8_t *)&local_78[22] = 0;
        v14 = a2->f0x4_8;
        v15 = (uint32_t)v14 >> 1;
        v16 = (uint8_t)((uint32_t)v14 >> 1);
        *(uint8_t *)&local_78[20] = v16;
        v17 = a2->f0x6_16;
        __unknown("unlifted vcvtph2ps",   v17,   &v18);
        *(uint32_u *)&local_78[12] = v18;
        v19 = (v14 & 1) != 0;
        if (v19) {
            if (v15 - 9 < 4) {
                v20 = 1.0f;
            } else {
                v20 = 0.71f;
            }
        } else {
            v20 = (float)(int32_t)(uint32_t)a2->f0x8_16 * 0.01f;
        }
        *(float_u *)&local_78[8] = v20;
        if (v19) {
            v21 = 0.0f;
        } else {
            v21 = (float)(int32_t)(uint32_t)a2->f0xa_16 * 0.01f;
        }
        *(float_u *)&local_78[16] = v21;
        *(uint8_t *)&local_78[21] = 1;
        v22 = a2->f0x5_8;
        if (v22 == 0) {
            __unknown("unlifted vcvtph2ps",   v17,   &v23);
            v24 = f32_to_i32_trunc(as_f32((uint32_t)v23));
            v25 = (uint16_t)v24 < 0x4e20 ? v24 : 20000;
            v26 = (uint16_t)v25 > 100 ? v25 : 100;
            *(float_u *)&local_78[12] = (float)(int32_t)v26;
        } else if (v22 == 1) {
            __unknown("unlifted vcvtph2ps",   v17,   &v27);
            v28 = f32_to_i32_trunc(as_f32((uint32_t)v27));
            v29 = (uint16_t)v28 < 0x5d5c ? v28 : 23900;
            *(float_u *)&local_78[12] = (float)(int32_t)v29;
        }
        if (*(uint8_t *)(((char *)((void *)a1)) + (uint64_t)v22 * 24 + 20) != v16) {
            *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)v22 << 4) + 448) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)a2->f0x5_8 << 4) + 336) = 0;
            v30 = a2->f0x5_8;
        } else {
            v30 = v22;
        }
        v10 = ((int32_t (*)(FD_ANYARGS))sub_144eed9e0)(((char *)((void *)a1)) + v30 * 24, local_78,   &xmm0);
        if ((uint8_t)v10 != 0) {
            v31 = a2->f0x5_8;
            *(uint32_u *)(((char *)((void *)a1)) + v31 * 24 + 188) = 1;
            v10 = v31 * 3;
        }
        break;
    case 7:
        v32 = a2->f0x4_32;
        if (((uint8_t)v32 & 1) == 0) {
            v10 = v32;
        } else {
            a1->f0x8_64 = 0x469c40003f35c28f;
            a1->f0x14_16 = 13;
            a1->f0x10_32 = 0;
            a1->f0x16_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 448) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 2) != 0) {
            a1->f0x20_64 = 0x3f35c28f;
            a1->f0x2c_16 = 13;
            a1->f0x28_32 = 0;
            a1->f0x2e_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 352) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 4) != 0) {
            a1->f0x38_64 = 0x3f35c28f;
            a1->f0x44_16 = 13;
            a1->f0x40_32 = 0;
            a1->f0x46_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 8) != 0) {
            a1->f0x50_64 = 0x3f35c28f;
            a1->f0x5c_16 = 13;
            a1->f0x58_32 = 0;
            a1->f0x5e_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 384) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 0x10) != 0) {
            a1->f0x68_64 = 0x3f35c28f;
            a1->f0x74_16 = 13;
            a1->f0x70_32 = 0;
            a1->f0x76_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 0x20) != 0) {
            a1->f0x80_64 = 0x3f35c28f;
            a1->f0x8c_16 = 13;
            a1->f0x88_32 = 0;
            a1->f0x8e_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 528) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
            v10 = a2->f0x4_32;
            xmm0 = 0;
        }
        if (((uint8_t)v10 & 0x40) != 0) {
            a1->f0x98_64 = 0x3f35c28f;
            a1->f0xa4_16 = 13;
            a1->f0xa0_32 = 0;
            a1->f0xa6_8 = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
            *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
            xmm0 = 0;
        }
        break;
    case 8:
        return __tailcall(sub_144eef740(a1));
    case 9:
        return __tailcall(sub_144eee0f0(a1));
    case 10:
        sub_144eefc40(a1, a2->f0x4_16, (uint32_t)(int16_t)a2->f0x6_16);
        return __tailcall(sub_144eedd80(a2->f0x4_16));
    case 11:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144eee2d0)(a1, ((char *)((void *)a2)) + 4, 80));
    case 12:
        return __tailcall(((void (*)(FD_ANYARGS))sub_144eee300)(a1, ((char *)((void *)a2)) + 4, 80));
    case 13:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        }
        v33 = a2->f0x4_8;
        *(uint8_t *)&local_78[8] = ((v33 << 4) & 0x80) | (v33 & 7);
        *(uint64_u *)local_78 = a2->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144eed9a0)(a1->f0x5f0_32, local_78,   &v10);
        break;
    default:
        __unreachable();
    }
    return __regs(  v10,   xmm0);
}

void sub_144eed910(uint32_t a1, uint32_t a2, uint128_t a3, void *a4)
{
    struct s_144d9e710_0 *v1;

    v1 = (struct s_144d9e710_0 *)sub_144eed960(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9e710(v1, a2, a3, a4); return;
    }
    return;
}

void *sub_144eed960(uint32_t a1)
{
    struct s_144eed960_32 *v1;

    if (__builtin_expect(!!(a1 == -1), 1)) {
        return NULL;
    }
    v1 = ((struct s_14007c710_32 *)(*(ptr_u *)&g_14764fb90));
    if (v1 != NULL && (int32_t)v1->f0x18_32 > (int32_t)a1 && (*(uint32_u *)(v1->f0x40_64 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1) {
        return (void *)((int32_t)a1 * v1->f0x28_64 + v1->f0x10_64);
    }
    return NULL;
}

void sub_144eed9a0(uint32_t a1, struct s_144eed9a0_1 *a2)
{
    struct s_144eed9a0_32 *v1;

    v1 = (struct s_144eed9a0_32 *)sub_144eed960(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x90_64 = a2->f0x0_64;
        v1->f0x98_8 = a2->f0x8_8;
        v1->f0x220_8 = v1->f0x220_8 | 1;
    }
    return;
}

int32_t sub_144eed9e0(struct s_144eed9e0_0 *a1, struct s_144eed9e0_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    float v5, v6, v7;
    uint32_t v8, v9;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 8);
    if (__builtin_expect(!!(v2 != (uint64_t)class_146682388__vf1), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1)   == 0) {
            return 0;
        }
    } else {
        v3 = *(uint64_u *)v1;
        if (__builtin_expect(!!(v3 != (uint64_t)class_146682388__vf0), 0)) {
            v4 = ((fn_t)v3)(a1);
        } else {
            v4 = class_146682388__vf0((struct class_146682388 *)a1, a2);
        }
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 0;
        }
    }
    v5 = a2->f0xc_f32;
    if (0.0f > v5) {
        v6 = 0.0f;
    } else {
        v6 = f32_min_x86(20000.0f, v5);
    }
    a1->f0xc_f32 = v6;
    a1->f0x8_32 = a2->f0x8_32;
    v7 = a2->f0x10_f32;
    if (v7 > 20000.0f) {
        v8 = 0x469c4000;
    } else {
        v8 = as_u32(v7);
    }
    if (0.0f > v7) {
        v9 = 0;
    } else {
        v9 = v8;
    }
    a1->f0x10_32 = v9;
    a1->f0x14_8 = a2->f0x14_8;
    a1->f0x15_8 = a2->f0x15_8;
    return 1;
}

void sub_144eedab0(struct s_144eedab0_0 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v6, v9, v10, v18, v19;
    struct s_144eedab0_32 *v4;
    uint128_t v5;
    uint64_t v7, v11, v12, v13, v14, v15, v16, v17;
    int64_t v8;

    v1 = a1->f0x0_32;
    v2 = v1 >> 11;
    v3 = v2 & 0x7ff;
    if ((v1 & 0x7f8) != 0) {
        if (*(uint32_u *)&g_149af2a00 <= v3) {
            return;
        }
        if (!((*(uint32_u *)(g_149aeb630 + ((uint64_t)(v3 >> 5) << 2)) >> (v2 & 0x1f)) & 1)) {
            return;
        }
    }
    v4 = (struct s_144eedab0_32 *)sub_144da9610(v3);
    if (__builtin_expect(!!((uint8_t)(v1 >> 3) != 1), 0)) {
        if (__builtin_expect(!!((uint8_t)(v1 >> 3) > 8), 1)) {
            return;
        }
        switch ((uint64_t)(uint8_t)(v1 >> 3)) {
        case 0:
            sub_144eef280(v3, a1->f0x4_32); return;
        case 1:
            return;
        case 2:
            v5 = a1->f0x8_64;
            v6 = a1->f0x4_32;
            v7 = *(uint64_u *)(v4->f0x0_64 + 64);
            if (v7 != (uint64_t)class_1465f4e20__vf8) {
                v8 = v6;
                ((fn_t)v7)(v4, v8, v7, a4); return;
            }
            class_1465f4e20__vf8((struct class_1465f4e20 *)v4, v6, v5); return;
        case 3:
            v9 = a1->f0x4_32;
            v10 = a1->f0x8_32;
            v11 = *(uint64_u *)(v4->f0x0_64 + 80);
            if (v11 == (uint64_t)class_1465f4e20__vf10) {
                class_1465f4e20__vf10((struct class_1465f4e20 *)v4, v9, v10); return;
            }
            if (__builtin_expect(!!(v11 != (uint64_t)class_1465f4ad0__vf10), 0)) {
                ((fn_t)v11)(v4, v9, v10, a4); return;
            }
            class_1465f4ad0__vf10((struct class_1465f4ad0 *)v4, v9, v10); return;
        case 4:
            v12 = *(uint64_u *)(v4->f0x0_64 + 96);
            v13 = a1->f0x4_32;
            v14 = a1->f0x8_64;
            break;
        case 5:
            v12 = *(uint64_u *)(v4->f0x0_64 + 88);
            v13 = a1->f0x4_32;
            v14 = a1->f0x8_64;
            break;
        case 6:
            v15 = *(uint64_u *)(v4->f0x0_64 + 104);
            if (__builtin_expect(!!(v15 != (uint64_t)class_1465f4ad0__vf13), 0)) {
                ((fn_t)v15)(v4, a1, v15, a4); return;
            }
            class_1465f4ad0__vf13((struct class_1465f4ad0 *)v4, ((struct s_14007b4d0_1 *)(a1)), v15, a4); return;
        case 7:
            v16 = *(uint64_u *)(v4->f0x0_64 + 16);
            if (v16 != (uint64_t)class_1465f4e20__vf2) {
                ((fn_t)v16)(v4, v16, a3, a4); return;
            }
            class_1465f4e20__vf2((struct class_1465f4e20 *)v4); return;
        case 8:
            v17 = *(uint64_u *)(v4->f0x0_64 + 24);
            if (__builtin_expect(!!(v17 != (uint64_t)class_1465f4e20__vf3), 0)) {
                ((fn_t)v17)(v4);
            } else {
                class_1465f4e20__vf3((struct class_1465f4e20 *)v4);
            }
            sub_144eedd80((uint16_t)((a1->f0x0_32 >> 11) & 0x7ff)); return;
        default:
            __unreachable();
        }
        ((fn_t)v12)(v4, v13, v14, a4); return;
    }
    v18 = a1->f0x8_32;
    v19 = a1->f0x4_32;
    v7 = *(uint64_u *)(v4->f0x0_64 + 72);
    if (v7 == (uint64_t)class_1465f5050__vf9) {
        class_1465f5050__vf9((struct class_1465f5050 *)v4, v19, v18); return;
    }
    if (v7 == (uint64_t)class_1465f4e20__vf9) {
        class_1465f4e20__vf9((struct class_1465f4e20 *)v4, v19, v18); return;
    }
    v8 = v19;
    ((fn_t)v7)(v4, v8, v7, a4); return;
}

uint64_t class_1465f5050__vf9(struct class_1465f5050 *self, int32_t a2, uint128_t a3)
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf9((uint32_t)a2, a3);
    return sub_144eeebb0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 72)), (uint32_t)a2, a3);
}

__regs_t class_1465f4e20__vf9(struct class_1465f4e20 *self, int32_t a2, uint128_t a3)
{
    uint64_t rax;
    double v1;
    uint8_t v2, v3;

    if (a2 != 838802376) {
        if (a2 != 1698184370) {
            return __tailcall(((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf9((uint32_t)a2, a3));
        }
        v1 = (double)as_f32((uint32_t)a3);
        self->f0x58_f64 = v1;
        return __regs(  rax,   insert128(a3, as_u64(v1), 0, 64));
    }
    v2 = self->f0x38_8;
    if (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        self->f0x38_8 = v2 & 0xfe;
        return __tailcall(sub_144eedd70(self, a3));
    }
    v3 = v2 | 1;
    self->f0x38_8 = v3;
    return __regs(  v3,   0);
}

void sub_144eedd70(struct class_1465f4e20 *a1, float a2)
{
    a1->f0xb4_32 = as_u32(a2);
    return;
}

void sub_144eedd80(int16_t a1)
{
    if (a1 == -1) {
        return;
    }
    sub_144de13c0((uint32_t)a1); return;
}

void class_1465f4c40::vf9(int32_t a2, float a3)
{
    void *v1;

    if (__builtin_expect(!!(a2 < 838802376), 0)) {
        if (a2 == -1737883968) {
            sub_14007b1d0(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)), (uint16_t)f32_to_i32_trunc(a3)); return;
        }
        if (a2 == 214791161) {
            this->sub_14007b260(f32_to_i64_trunc(a3)); return;
        }
        if (a2 == 609383576) {
            v1 = ((char *)((void *)this)) + 46;
            sub_14007b1d0(((struct s_140005980_1 *)(v1)), (uint16_t)f32_to_i32_trunc(a3));
            sub_14007b2c0(((struct s_140005980_1 *)(v1))); return;
        }
    } else if (a2 == 838802376) {
        this->f0x38_8 = (this->f0x38_8 & 0xfe) | (!f32_lessgreater(a3, 0.0f) & !f32_unordered(a3, 0.0f));
    }
    return;
}

void sub_144eede30(struct s_144eede30_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_144eede30_33 *v1;
    struct s_144eede30_34 *v2;
    uint32_t v3, v5, v6, v11, v13, v14, v15;
    void *v4, *v17, *v20, *v21;
    struct s_144eede30_35 *v7;
    uint8_t v8;
    struct s_144eede30_39 *v9;
    struct s_144eede30_37 *v10;
    uint32_t v12;
    uint64_t v16, v18, v19, v23, v24, v25, v26;
    v256_t v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
    if (__builtin_expect(!!(v1->f0x14_32 <= a2), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_144eede30_34 *)((uint64_t)a2 * 2080 + v1->f0x18_64);
    }
    v3 = a1->f0x234_32;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = (void *)a1->f0x240_64;
        v5 = 0;
        v6 = 0xffffffff;
        do {
            v7 = (struct s_144eede30_35 *)sub_144dccae0((uint32_t)*(uint16_u *)(((char *)(v4)) + (uint64_t)v5 * 144 + 128) & 0x7fff);
            if (v7 != NULL) {
                v6 = ((uint64_t)(sub_144dccaf0(v7->f0x1a_8))) == (uint64_t)v2 ? v5 : v6;
            }
            v8 = v5 + 1;
            v5 = v8;
        } while (v3 > v8);
        if (v6 != -1) goto L_b8;
        if (__builtin_expect(!!(v3 > 15), 1)) {
            return;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            local_50 = 0xffff;
        } else {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_50 = 0xffff;
            if (v9->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_50 = 0xffff;
    }
    local_48 = 0xffff;
    v10 = (struct s_144eede30_37 *)sub_144eef030(a1, ((struct s_140c40b50_0 *)(v2)), a3, &local_48, ((uint64_t)(&local_50)));
    if (v10 == NULL) {
        return;
    }
    if (v2->f0x807_8 == 1) {
        v11 = a1->f0x5f0_32;
        if (__builtin_expect(!!(v11 != -1), 1)) {
            v12 = v11;
        } else {
            v13 = (uint32_t)sub_14007d080();
            a1->f0x5f0_32 = v13;
            v12 = v13;
        }
        if (v12 >= 0) {
            v10->f0x10_32 = v12;
        }
    }
    v15 = a1->f0x234_32;
    v14 = a1->f0x230_32;
    if ((v15 == v14 || v15 < 2) && v15 == v14) {
        sub_1420cdce0(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 560)), (v15 > 1 ? v15 >> 1 : 1) + v15);
        v16 = a1->f0x234_32;
    } else {
        v16 = v15;
    }
    v17 = (void *)a1->f0x240_64;
    a1->f0x234_32 = v16 + 1;
    v18 = (uint64_t)(uint32_t)v16 * 144;
    v19 = sub_144eee0e0(v10);
    v20 = ((char *)(v17)) + v18;
    v21 = ((char *)(v20)) + 128;
    *(uint16_u *)v21 = (*(uint32_u *)v21 & 0xffff8000) | ((uint32_t)v19 & 0x7fff);
    *(v256_u *)v20 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v20)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v20)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v20)) + 96) = v256(0, 0, 0, 0);
    v6 = a1->f0x234_32 - 1;
L_b8:
    if ((int32_t)v6 < 0) {
        return;
    }
    v22 = *(v256_u *)a4;
    v23 = v6;
    v24 = (v23 << 4) + (v23 << 7);
    v25 = a1->f0x240_64 + v24;
    *(v256_u *)(v25 + 32) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)v25 = v22;
    v26 = a1->f0x240_64 + v24 + 130;
    *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
    return;
}

int32_t sub_144eee0e0(void *a1)
{
    return sub_144eee340(((uint64_t)(a1)));
}

void sub_144eee0f0(struct s_144eee0f0_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    uint64_t v2, v3, v4, v15;
    void *v5, *v10, *v11, *v13;
    struct s_144eee0f0_32 *v7;
    v256_t v12, v14;
    uint8_t local_78[20];
    uint8_t local_58[24];

    if (__builtin_expect(!!(a1->f0x234_32 != 0), 0)) {
        v1 = 0;
        do {
            v2 = v1;
            v3 = v2 * 144;
            v4 = a1->f0x240_64 + v3;
            if (__builtin_expect(!!((*(uint8_t *)(v4 + 130) & 1) == 0), 0)) {
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(v4 + 16), *(uint128_u *)v4), *(uint128_u *)(v4 + 32)), *(uint128_u *)(v4 + 48)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if ((v_fcmp_ugt32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(v4 + 80), *(uint128_u *)(v4 + 64)), *(uint128_u *)(v4 + 96)), *(uint128_u *)(v4 + 112)), u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v5 = (void *)(v4 + 128);
                        v6 = (uint32_t)*(uint16_u *)v5 & 0x7fff;
                        v7 = (struct s_144eee0f0_32 *)sub_144dccae0(v6);
                        if (v7 == NULL) {
                            v8 = v6;
                        } else {
                            v7->f0x10_32 = 0xffffffff;
                            v8 = (uint32_t)*(uint16_u *)v5 & 0x7fff;
                        }
                        sub_144eef830(v8);
                        v9 = a1->f0x234_32 - 1;
                        if (__builtin_expect(!!(v9 != v1), 0)) {
                            v10 = (void *)a1->f0x240_64;
                            v11 = ((char *)(v10)) + (uint64_t)v9 * 144;
                            v12 = *(v256_u *)v11;
                            v13 = ((char *)(v10)) + v3;
                            *(v256_u *)(((char *)(v13)) + 32) = *(v256_u *)(((char *)(v11)) + 32);
                            *(v256_u *)v13 = v12;
                            v14 = *(v256_u *)(((char *)(v11)) + 64);
                            *(v256_u *)(((char *)(v13)) + 96) = *(v256_u *)(((char *)(v11)) + 96);
                            *(v256_u *)(((char *)(v13)) + 64) = v14;
                            *(uint8_t *)(((char *)(v13)) + 130) = *(uint8_t *)(((char *)(v11)) + 130);
                            *(uint16_u *)(((char *)(v13)) + 128) = *(uint16_u *)(((char *)(v11)) + 128);
                            v2 = a1->f0x234_32 - 1;
                        }
                        a1->f0x234_32 = v2;
                        continue;
                    }
                }
            }
            *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v15 = a1->f0x240_64 + v3 + 130;
            *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfe;
            v1 = v1 + 1;
            v2 = a1->f0x234_32;
        } while (v1 < (uint32_t)v2);
    }
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_t *)local_58 = 0;
    sub_144eee300(a1, ((struct s_140001830_35 *)(local_58)));
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    sub_144eee2d0(a1, ((struct s_140003340_34 *)(local_78)));
    return;
}

void sub_144eee2d0(struct s_144eee2d0_0 *a1, struct s_144eee2d0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x5fc_8;
    if (__builtin_expect(!!((v1 & 8) == 0), 0)) {
        a1->f0x5c4_32 = a2->f0x10_32;
        *(uint128_u *)(((char *)((void *)a1)) + 1460) = *(uint128_u *)a2;
        a1->f0x5fc_8 = v1 | 8;
        return;
    }
    return;
}

void sub_144eee300(struct s_144eee300_0 *a1, struct s_144eee300_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x5fc_8;
    if (__builtin_expect(!!((v1 & 4) == 0), 0)) {
        a1->f0x5d8_64 = a2->f0x10_64;
        *(uint128_u *)(((char *)((void *)a1)) + 1480) = *(uint128_u *)a2;
        a1->f0x5fc_8 = v1 | 4;
        return;
    }
    return;
}

void sub_144eee330(struct s_144eee330_0 *a1)
{
    a1->f0x5fc_8 = a1->f0x5fc_8 | 1;
    return;
}

int32_t sub_144eee340(uint64_t a1)
{
    return a1 != 0 ? (uint32_t)((a1 + 0xfffffffeb6537e40) >> 5) : 0xffff;
}

void class_1465f4e20__vf3(struct class_1465f4e20 *self)
{
    void *v1;

    self->f0x118_8 = self->f0x118_8 | 2;
    if ((self->f0x117_8 & 8) != 0) {
        v1 = (void *)sub_144f131b0(self->f0x68_16);
        sub_14007bc40(v1, (uint32_t)(int16_t)self->f0xbe_16); return;
    }
    return;
}

void class_1465f4e20__vf8(struct class_1465f4e20 *self, uint32_t a2, uint128_t a3)
{
    if (__builtin_expect(!!(a2 == 0xf29bbce7), 1)) {
        sub_144eee400(self, a3); return;
    }
    if (a2 == 0x54e3c194) {
        self->f0x110_32 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)(uint32_t)f64_to_i64_trunc(as_f64((uint64_t)a3)) * 48.000004f * (float)(int32_t)(uint32_t)self->f0x78_16));
    }
    return;
}

uint128_t sub_144eee400(struct class_1465f4e20 *a1, double a2)
{
    if (__builtin_expect(!!(a2 > 0.0), 0)) {
        return sub_14007ac30(a1, a1->f0x78_16 * (uint32_t)f64_to_i64_trunc((double)(int32_t)(uint32_t)a1->f0xbc_16 * a2));
    }
    return 0;
}

void class_1465f4e20__vf2(struct class_1465f4e20 *self)
{
    self->f0x117_8 = self->f0x117_8 & 0xfe;
    self->f0xc0_32 = 1;
    if (__builtin_expect(!!((self->f0x118_8 & 4) == 0 && self->f0x26_16 != 0), 0)) {
        self->vt->vf30(self);
        self->f0xf0_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        self->f0x118_8 = self->f0x118_8 | 4;
    }
    return;
}

void sub_144eee490(struct s_14007b980_0 *a1, struct s_144eee490_1 *a2)
{
    uint64_t r8;
    int8_t v1, v2, v4, v30;
    void *v3, *v17, *v20;
    int8_t v5;
    int64_t v6;
    uint64_t v7, v11, v15, v16, v22, v23, v24, v26;
    struct class_1465f6fc0 *v8;
    uint32_t v9, v10, v13, v14, v18, v21, v27;
    struct class_1465f6fc0 *v12;
    struct class_1465f5140 *v19;
    struct class_1465f5140 *v25;
    struct s_14007ee40_1 *v28;
    struct s_144eee490_34 *v29;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = (uint8_t)(a2->f0x0_32 >> 3);
    if (__builtin_expect(!!(v1 > 9), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a2->f0x8_8;
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        if (!((v2 & 1) != 0)) {
            v3 = ((char *)((void *)a2)) + 32;
        } else {
            *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v3 = ((char *)((void *)a2)) + 48;
        }
        if ((v2 & 2) != 0) {
            *(uint128_t *)&local_68[16] = *(uint128_t *)v3;
            v3 = ((char *)(v3)) + 16;
        }
        if ((v2 & 4) != 0) {
            *(uint128_t *)&local_68[32] = *(uint128_t *)v3;
            v3 = ((char *)(v3)) + 16;
        }
        if ((v2 & 8) != 0) {
            *(uint128_t *)&local_68[48] = *(uint128_t *)v3;
        }
        sub_144eeec20(((struct s_14007ee40_0 *)(a1)), a2->f0x4_32, local_68);
        break;
    case 1:
        v4 = a2->f0x18_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_70 = a2->f0x10_64;
        sub_14007baa0(a1, (uint32_t)(int8_t)a2->f0x19_8, ((struct class_1465f5140 *)(a2->f0x8_64)), &local_70, v4);
        break;
    case 2:
        v5 = a2->f0x4_8;
        if (v5 != -1) {
            v6 = (uint32_t)v5;
            v7 = (r8 & 0xffffffffffffff00) | a2->f0x5_8;
        } else {
            sub_14007acd0(a1, 0, a2->f0x5_8);
            sub_14007acd0(a1, 1, a2->f0x5_8);
            sub_14007acd0(a1, 2, a2->f0x5_8);
            sub_14007acd0(a1, 3, a2->f0x5_8);
            sub_14007acd0(a1, 4, a2->f0x5_8);
            sub_14007acd0(a1, 5, a2->f0x5_8);
            sub_14007acd0(a1, 6, a2->f0x5_8);
            sub_14007acd0(a1, 7, a2->f0x5_8);
            sub_14007acd0(a1, 8, a2->f0x5_8);
            sub_14007acd0(a1, 9, a2->f0x5_8);
            sub_14007acd0(a1, 10, a2->f0x5_8);
            sub_14007acd0(a1, 11, a2->f0x5_8);
            sub_14007acd0(a1, 12, a2->f0x5_8);
            sub_14007acd0(a1, 13, a2->f0x5_8);
            sub_14007acd0(a1, 14, a2->f0x5_8);
            sub_14007acd0(a1, 15, a2->f0x5_8);
            sub_14007acd0(a1, 16, a2->f0x5_8);
            sub_14007acd0(a1, 17, a2->f0x5_8);
            sub_14007acd0(a1, 18, a2->f0x5_8);
            sub_14007acd0(a1, 19, a2->f0x5_8);
            sub_14007acd0(a1, 20, a2->f0x5_8);
            sub_14007acd0(a1, 21, a2->f0x5_8);
            sub_14007acd0(a1, 22, a2->f0x5_8);
            sub_14007acd0(a1, 23, a2->f0x5_8);
            sub_14007acd0(a1, 24, a2->f0x5_8);
            sub_14007acd0(a1, 25, a2->f0x5_8);
            sub_14007acd0(a1, 26, a2->f0x5_8);
            sub_14007acd0(a1, 27, a2->f0x5_8);
            sub_14007acd0(a1, 28, a2->f0x5_8);
            sub_14007acd0(a1, 29, a2->f0x5_8);
            sub_14007acd0(a1, 30, a2->f0x5_8);
            sub_14007acd0(a1, 31, a2->f0x5_8);
            sub_14007acd0(a1, 32, a2->f0x5_8);
            sub_14007acd0(a1, 33, a2->f0x5_8);
            sub_14007acd0(a1, 34, a2->f0x5_8);
            v6 = 35;
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x5_8;
        }
        sub_14007acd0(a1, v6, v7); return;
    case 3:
        v8 = ((struct class_1465f6fc0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0xc_8 << 3) + 1288)));
        if (v8 == NULL) {
            return;
        }
        v9 = a2->f0x4_32;
        v10 = a2->f0x8_32;
        v11 = (uint64_t)v8->vt->vf6__purecall;
        if (v11 == (uint64_t)class_1465f7400__vf6) {
            ((uint64_t (*)(FD_ANYARGS))class_1465f7400__vf6)((struct class_1465f7400 *)v8, v9, v10, 32); return;
        }
        if (v11 == (uint64_t)class_1465f6fc0__vf6) {
            ((__regs_t (*)(FD_ANYARGS))class_1465f6fc0__vf6)(v8, v9, v10, 128); return;
        }
        if (v11 != (uint64_t)class_1465f70e0__vf6) {
            ((fn_t)v11)(v8, v9, v10, class_1465f70e0__vf6); return;
        }
        ((void (*)(FD_ANYARGS))class_1465f70e0__vf6)((struct class_1465f70e0 *)v8, v9, v10, class_1465f70e0__vf6); return;
    case 4:
        v12 = ((struct class_1465f6fc0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0xc_8 << 3) + 1288)));
        if (v12 == NULL) {
            return;
        }
        v13 = a2->f0x8_32;
        v14 = a2->f0x4_32;
        v15 = (uint64_t)v12->vt->vf5__purecall;
        if (v15 == (uint64_t)class_1465f6fc0__vf5) {
            class_1465f6fc0__vf5(v12, v14, v13); return;
        }
        if (__builtin_expect(!!(v15 == (uint64_t)class_1465f7400__vf5), 1)) {
            class_1465f7400__vf5((struct class_1465f7400 *)v12, v14, v13); return;
        }
        if (v15 != (uint64_t)class_1465f72c0__vf5) {
            ((fn_t)v15)(v12, v14, v13); return;
        }
        class_1465f72c0__vf5((struct class_1465f72c0 *)v12, v14, v13); return;
    case 5:
        if (*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0x4_8 << 3) + 1288) == 0) {
            return;
        }
        if (a2->f0x5_8 == 0) {
            return;
        }
        v16 = 0;
        do {
            v17 = ((char *)((void *)a2)) + (v16 << 3);
            v18 = *(uint32_u *)(((char *)(v17)) + 12);
            v19 = ((struct class_1465f5140 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0x4_8 << 3) + 1288)));
            v20 = (void *)(uint64_t)v19->vt;
            if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)a2)) + (v16 >> 5 << 2) + 8) >> ((uint32_t)v16 & 0x1f)) & 1), 1)) {
                v21 = *(uint32_u *)(((char *)(v17)) + 16);
                v22 = *(uint64_u *)(((char *)(v20)) + 40);
                if (v22 != (uint64_t)class_1465f5140__vf5) {
                    ((fn_t)v22)(v19, v18, v21);
                } else {
                    class_1465f5140__vf5(v19, v18, v21);
                }
            } else {
                v23 = *(uint32_u *)(((char *)(v17)) + 16);
                v24 = *(uint64_u *)(((char *)(v20)) + 48);
                if (v24 != (uint64_t)class_1465f5140__vf6) {
                    ((fn_t)v24)(v19, v18, v23);
                } else {
                    class_1465f5140__vf6(v19, v18, v23);
                }
            }
            v16 = v16 + 1;
        } while (v16 < a2->f0x5_8);
        break;
    case 6:
        v25 = ((struct class_1465f5140 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int8_t)a2->f0x8_8 << 3) + 1288)));
        if (v25 == NULL) {
            return;
        }
        v26 = (uint64_t)v25->vt->vf7;
        if (__builtin_expect(!!(v26 == (uint64_t)class_1465f7400__vf7), 1)) {
            class_1465f7400__vf7((struct class_1465f7400 *)v25, ((struct s_144eeed70_1 *)(a2))); return;
        }
        if (__builtin_expect(!!(v26 != (uint64_t)class_1465f5140__vf7), 0)) {
            ((fn_t)v26)(v25, a2); return;
        }
        class_1465f5140__vf7(v25, ((struct s_140253370_32 *)(a2))); return;
    case 7:
        sub_14007b980(a1, a2->f0x4_32, a2->f0x8_8); return;
    case 8:
        v27 = a2->f0x18_32;
        if ((int32_t)v27 < 0) {
            v28 = NULL;
        } else {
            v29 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
            if (__builtin_expect(!!(v29->f0x14_32 <= v27), 0)) {
                v28 = NULL;
            } else {
                v28 = (struct s_14007ee40_1 *)((int64_t)(int32_t)v27 * 2080 + v29->f0x18_64);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_80 = a2->f0x10_64;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                sub_1455db994();
            }
        } else {
            local_80 = a2->f0x10_64;
        }
        local_78 = a2->f0x8_64;
        sub_14007ee40(((struct s_14007ee40_0 *)(a1)), v28, a2->f0x1c_8, a2->f0x1d_8, ((uint64_t)(&local_78)), ((uint64_t)(&local_80)));
        break;
    case 9:
        sub_1417509f0(((struct s_14007ee40_0 *)(a1)), a2->f0x4_32, a2->f0x8_8); return;
    default:
        __unreachable();
    }
    return;
}

uint64_t class_1465f5140__vf5(struct class_1465f5140 *self, uint32_t a2, uint128_t a3)
{
    return sub_144eeebb0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), a2, a3);
}

uint128_t sub_144eeebb0(struct s_144eeebb0_0 *a1, uint32_t a2, float a3)
{
    uint128_t xmm0;
    int32_t v1, v8, v9;
    uint64_t v2, v3;
    uint32_t v4, v6;
    void *v5;
    bool v7;

    if (__builtin_expect(!!(a2 == 0x31ff1bc8), 0)) {
        if (__builtin_expect(!!(a3 == 0.0f), 0)) {
            a1->f0x280_8 = 1;
            return 0;
        }
        a1->f0x280_8 = 0;
        xmm0 = 0;
    }
    v1 = a1->f0xd4_32;
    if (v1 < 1) {
        return xmm0;
    }
    v2 = 0;
    v3 = (uint32_t)(v1 - 1);
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = ((char *)((void *)a1)) + ((uint64_t)v4 << 2);
        v6 = *(uint32_u *)(((char *)(v5)) + 20);
        if (v6 == a2) break;
        v7 = v6 < a2;
        v8 = v7 ? (uint32_t)v3 : v4 - 1;
        v9 = v7 ? v4 + 1 : (uint32_t)v2;
        if (v9 > v8) {
            return xmm0;
        }
        v2 = (uint32_t)v9;
        v3 = (uint32_t)v8;
    }
    *(float_u *)(((char *)(v5)) + 216) = a3;
    return xmm0;
}

void sub_144eeec20(struct s_144eeec20_0 *a1, uint32_t a2, void *a3)
{
    struct s_144eeec20_32 *v1;
    v256_t v2;
    uint8_t local_48[64];

    if (__builtin_expect(!!(a1->f0x7cc_32 > a2), 0)) {
        v1 = (struct s_144eeec20_32 *)sub_144dccae0(*(uint16_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a2 << 1) + 1256));
        if (v1->f0x14_16 != 0xffff) {
            v2 = *(v256_u *)a3;
            *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_48 = v2;
            sub_14007b360(v1, local_48);
        }
    }
    return;
}

__regs_t class_1465f6fc0__vf6(struct class_1465f6fc0 *self, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    int32_t v1;

    if (__builtin_expect(!!(a2 == 108), 0)) {
        return __tailcall(sub_144eeecd0(self, a3 != 0));
    }
    v1 = a2 - 100;
    if (v1 > 7) {
        return __regs(  rax,   xmm0);
    }
    switch ((uint64_t)v1) {
    case 0:
        return __tailcall(sub_144eeeff0(self, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a3), 0, 32)));
    case 1: case 2: case 3: case 5:
        rax = (uint64_t)g_146767354;
        break;
    case 4:
        return __tailcall(sub_144eef6d0(self, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)a3), 0, 32)));
    case 6:
        return __tailcall(sub_14007ad90(self, a3));
    case 7:
        self->f0x14_32 = a3;
        rax = (uint64_t)g_146767354;
        break;
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void sub_144eeecd0(struct class_1465f6fc0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x12_8 != a2), 0)) {
        a1->f0x12_8 = a2;
        a1->f0x355_8 = 1;
    }
    return;
}

uint64_t class_1465f7400__vf5(struct class_1465f7400 *self, uint64_t a2, float a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6;

    v1 = a2 - 964;
    if (__builtin_expect(!!(v1 < 16), 0)) {
        v2 = (uint64_t)v1 * 80;
        *(float_u *)(((char *)((void *)self)) + v2 + 552) = a3;
        return v2;
    }
    v3 = a2 - 980;
    if (__builtin_expect(!!(v3 < 16), 0)) {
        v4 = (uint64_t)v3 * 80;
        *(float_u *)(((char *)((void *)self)) + v4 + 560) = a3;
        return v4;
    }
    v5 = a2 - 996;
    if (__builtin_expect(!!(v5 < 16), 0)) {
        v6 = (uint64_t)v5 * 80;
        *(float_u *)(((char *)((void *)self)) + v6 + 556) = a3;
        return v6;
    }
    if (!((uint32_t)a2 != 1029)) {
        self->f0x728_32 = as_u32(a3);
    } else {
        if (__builtin_expect(!!((uint32_t)a2 == 1030), 0)) {
            self->f0x724_32 = as_u32(a3);
            return v5;
        }
    }
    return v5;
}

void class_1465f7400__vf7(struct class_1465f7400 *self, struct s_144eeed70_1 *a2)
{
    void *v1, *v2, *v4;
    uint128_t v3;

    if (a2->f0x4_32 != 1032) {
        return;
    }
    v1 = ((char *)((void *)self)) + ((uint32_t)((uint64_t)a2->f0x1c_8 * 5) << 4);
    v2 = ((char *)(v1)) + 544;
    *(uint32_u *)(((char *)(v1)) + 552) = a2->f0x10_32;
    v3 = a2->f0x14_64;
    *(uint64_u *)(((char *)(v1)) + 556) = v_shuffle32x4(v3, v3, 1, 0, 6, 7);
    v4 = ((char *)(v1)) + 548;
    if (a2->f0xc_32 != *(uint32_u *)v4) {
        *(v256_u *)(((char *)(v1)) + 592) = v256(0, 0, 0, 0);
        *(uint32_u *)v4 = a2->f0xc_32;
    }
    if (__builtin_expect(!!(a2->f0x1d_8 != *(uint8_t *)v2), 0)) {
        *(v256_u *)(((char *)(v1)) + 592) = v256(0, 0, 0, 0);
        *(uint8_t *)v2 = a2->f0x1d_8;
    }
    return;
}

void class_1465f70e0__vf6(struct class_1465f70e0 *self, uint32_t a2, uint32_t a3)
{
    struct class_1465fa3f0 *v1;
    uint64_t v2, v3;
    uint8_t v4, v5, v6;

    if (__builtin_expect(!!(a2 != 1401), 0)) {
        if (a2 == 1402) {
            self->f0x30_8 = a3 != 0;
        }
    } else {
        v1 = (struct class_1465fa3f0 *)self->f0x20_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            self->f0x12_8 = a3 != 0;
        } else {
            v2 = (uint64_t)v1->vt->vf10__purecall;
            if (__builtin_expect(!!(v2 != (uint64_t)class_1465fa3f0__vf10), 0)) {
                v3 = ((fn_t)v2)(v1);
                v1 = (struct class_1465fa3f0 *)self->f0x20_64;
                v4 = (a3 != 0) & ((uint8_t)v3 ^ 1);
                self->f0x12_8 = v4;
                if (v1 == NULL) {
                    return;
                }
                v5 = v4;
            } else {
                v6 = (a3 != 0) & ((uint8_t)class_1465fa3f0__vf10(v1) ^ 1);
                self->f0x12_8 = v6;
                v5 = v6;
            }
            v1->f0x1d_8 = v5;
        }
    }
    return;
}

int8_t class_1465fa3f0__vf10(struct class_1465fa3f0 *self)
{
    return ((self->f0x90_64 != 0) | self->f0xb0_8) & 1;
}

uint128_t class_1465f6fc0__vf5(struct class_1465f6fc0 *self, uint32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    int32_t v1, v4;
    uint128_t v2, v5;
    float v3;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a3) > 24.0f)), 0)) {
        if (-40.0f > as_f32((uint32_t)a3)) {
            xmm0 = 0xc2200000;
        } else {
            v1 = a2 - 100;
            if (v1 > 5) {
                xmm0 = 0xc2200000;
                return xmm0;
            }
            switch ((uint64_t)v1) {
            case 0:
                return sub_144eeeff0(self, a3);
            case 1:
                return sub_144eef910(self, a3);
            case 2:
                return sub_1458d7110(self, a3);
            case 3:
                return sub_1458d70d0(self, a3);
            case 4:
                return sub_144eef6d0(self, a3);
            case 5:
                v2 = insert128(a3, as_u32(as_f32((uint32_t)a3) * 0.1660964f), 0, 32);
                v3 = as_f32((uint32_t)a3);
                goto L_b11;
            default:
                __unreachable();
            }
        }
    }
    v4 = a2 - 100;
    if (__builtin_expect(!!(v4 > 5), 1)) {
        return xmm0;
    }
    switch ((uint64_t)v4) {
    case 0:
        return sub_144eeeff0(self, a3);
    case 1:
        return sub_144eef910(self, a3);
    case 2:
        return sub_1458d7110(self, a3);
    case 3:
        return sub_1458d70d0(self, a3);
    case 4:
        return sub_144eef6d0(self, a3);
    case 5:
        v5 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -40.0f), 0, 32), u128(0xc2200000c2200000, 0xc2200000c2200000), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a3))), 0, 32));
        v2 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.1660964f), 0, 32);
        v3 = as_f32((uint32_t)v5);
        break;
    default:
        __unreachable();
    }
L_b11:
    xmm0 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 + 99.0f) & as_u128(exp2f(v2));
    self->f0x34c_32 = xmm0;
    return xmm0;
}

uint128_t sub_144eeeff0(struct class_1465f6fc0 *a1, uint128_t a2)
{
    float v1;
    uint128_t v2;
    bool v3;

    v1 = a1->f0x340_f32;
    v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, as_f32((uint32_t)a2))), 0, 32);
    v3 = f32_unordered(v1, as_f32((uint32_t)v2));
    if (__builtin_expect(!!(f32_lessgreater(v1, as_f32((uint32_t)v2)) || v3), 0)) {
        a1->f0x340_32 = v2;
        a1->f0x355_8 = 1;
    }
    return v2;
}

struct s_144eef1e0_0 *sub_144eef030(void *a1, struct s_144eef030_1 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_144eef1e0_0 *v1;
    void *v2;
    uint8_t v3;
    struct s_144eef030_34 *v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_144eef1e0_0 *)sub_144eef170();
    if (v1 == NULL) {
        return v1;
    }
    v2 = (void *)a5;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_48 = *(uint64_u *)v2;
        if (v3 == 0) {
            sub_1455db994();
        }
    } else {
        local_48 = *(uint64_u *)v2;
    }
    v4 = ((struct s_140cfef30_46 *)(*(ptr_u *)&g_14a924088));
    local_40 = *(uint64_u *)a4;
    v5 = a2->f0x7d0_32;
    v6 = sub_144eef150(v4->f0x18_64, a2);
    v7 = sub_144dcbb80(v4->f0x28_64, a1);
    sub_144eef1e0(v1, (uint16_t)v7, (uint8_t)v6, v5, 1, a3, 0xffffffff, 0xffffffff, ((uint64_t)(&local_40)), ((uint64_t)(&local_48)));
    return v1;
}

int32_t sub_144eef150(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0xffffffff;
    }
    return (uint32_t)(((uint64_t)a2 - a1) >> 5) * 0xc0fc0fc1;
}

void *sub_144eef170(void)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ae88f0)));
    if (__builtin_expect(!!(*(uint32_u *)&g_149ae88c0 > 4095), 0)) {
        v1 = NULL;
    } else {
        v2 = *(int32_u *)&g_149ae88c8;
        *(uint32_u *)&g_149ae88c8 = *(int16_u *)(g_149ac61c0 + (v2 << 1));
        v3 = atomic_add32((uint64_t)&g_149ae88c0, 1);
        v1 = (void *)((v2 << 5) + 0x149ac81c0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ae88f0)));
    return v1;
}

void sub_144eef1e0(struct s_144eef1e0_0 *a1, uint16_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint8_t v1, v2;
    uint16_t v3, v4;
    void *v5, *v6;
    uint32_t v7, v8, v9;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = (void *)a9;
    v6 = (void *)a10;
    v8 = ((a4 << 24) + 0x3f000000) & 0x3f000000;
    v7 = a1->f0x18_32;
    if (__builtin_expect(!!(v2 != 0 || v1 == 0), 0)) {
        v9 = a2 | ((uint32_t)v1 << 31) | ((uint32_t)v2 << 30) | v8;
    } else {
        v9 = a2 + (uint64_t)v8 + 0xffffffff80000000;
    }
    a1->f0x18_32 = (v7 & 0xff0000) | v9;
    a1->f0x0_64 = *(uint64_u *)v5;
    a1->f0x8_64 = *(uint64_u *)v6;
    a1->f0x18_32 = ((uint32_t)a3 << 16) | v9;
    a1->f0x14_16 = v3;
    a1->f0x16_16 = v4;
    return;
}

void sub_144eef280(uint32_t a1, uint32_t a2)
{
    struct class_1465f5050 *v1;
    int32_t v2;

    v1 = (struct class_1465f5050 *)sub_144da9610(a1);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = a2 - 1;
        if (v2 > 4) {
            sub_144eef370(a1, (uint8_t)a2); return;
        }
        switch ((uint64_t)v2) {
        case 0:
            if (v1 != NULL) {
                ((struct class_1465f4ad0 *)((struct class_1465f4ad0 *)v1))->ctor((uint64_t)(192));
            }
            break;
        case 1:
            break;
        case 2:
            if (v1 != NULL) {
                ((struct class_1465f4d30 *)((struct class_1465f4d30 *)v1))->ctor((uint64_t)(192));
            }
            break;
        case 3:
            if (v1 != NULL) {
                ((struct class_1465f4c40 *)((struct class_1465f4c40 *)v1))->ctor(4);
                v1->vt = ((struct class_1465f5050_vtbl *)((void *)&g_1465f5050));
                sub_14007af60(((struct s_140040ec0_0 *)(((char *)((void *)v1)) + 72)));
                *(uint64_u *)(((char *)((void *)v1)) + 720) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)((void *)v1)) + 728) = 0;
                v1->f0x2e0_32 = 0xffffffff;
                v1->f0x2e4_8 = 0;
                v1->f0x40_64 = 0xffffffffffffffff;
            }
            break;
        case 4:
            if (v1 != NULL) {
                ((struct class_1465f49e0 *)((struct class_1465f49e0 *)v1))->ctor((uint64_t)(192));
            }
            break;
        default:
            __unreachable();
        }
    } else if (v1 != NULL) {
        ((struct class_1465f4e20 *)((struct class_1465f4e20 *)v1))->ctor();
    }
    sub_144eef370(a1, (uint8_t)a2); return;
}

void sub_144eef370(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_149aeb630;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
    *(uint8_t *)(g_149aec0d8 + a1) = a2;
    return;
}

struct class_1465f4e20 *class_1465f4e20::ctor()
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->ctor(0);
    this->vt = ((struct class_1465f4e20_vtbl *)((void *)&g_1465f4e20));
    this->f0x68_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    this->f0xb8_64 = 0xffff00003f800000;
    this->f0xac_32 = 0;
    this->f0xcc_64 = 0xffffffff00000000;
    this->f0xd4_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0xe8_32 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_32 = 0;
    this->f0xb0_64 = 0x3f80000000000000;
    this->f0xc0_32 = 0;
    this->f0x114_32 = this->f0x114_32 & 0xf41e0000;
    this->f0x118_8 = this->f0x118_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x100_32 = 0;
    this->f0x78_16 = 1;
    this->f0x110_32 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0x80_64 = 0;
    return this;
}

struct class_1465f4c40 *class_1465f4c40::ctor(uint8_t a2)
{
    this->vt = ((struct class_1465f4c40_vtbl *)((void *)"pH"));
    this->f0x10_64 = 2;
    this->f0x20_64 = 0x100ffffffff;
    this->f0x28_16 = 0xffff;
    sub_144eef500(((struct s_140005980_1 *)(((char *)((void *)this)) + 42)));
    sub_144eef500(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
    sub_144ddb0d0(((char *)((void *)this)) + 50);
    sub_144ddb0d0(((char *)((void *)this)) + 52);
    this->f0x36_8 = a2;
    this->f0x37_8 = 255;
    this->f0x38_8 = this->f0x38_8 & 0xfc;
    this->f0x39_8 = 0;
    this->f0x8_64 = 0xffffffffffffffff;
    return this;
}

struct s_144eef500_0 *sub_144eef500(struct s_144eef500_0 *a1)
{
    sub_144ddb0d0(a1);
    a1->f0x2_8 = 0;
    return a1;
}

uint64_t class_1465f7400__vf6(struct class_1465f7400 *self, uint64_t a2, uint32_t a3)
{
    int32_t v1, v3, v4, v5, v9, v12, v20;
    uint64_t v2;
    uint8_t v6;
    void *v7, *v8, *v10, *v11, *v13, *v17, *v19;
    int32_t v14, v15;
    double v16;
    uint128_t v18;

    v1 = a2 - 916;
    if (__builtin_expect(!!(v1 < 16), 0)) {
        v2 = (uint64_t)v1 << 5;
        *(uint8_t *)(((char *)((void *)self)) + v2 + 32) = a3 != 0;
    } else {
        v3 = a2 - 948;
        if (__builtin_expect(!!(v3 < 16), 0)) {
            v2 = (uint64_t)v3 << 5;
            *(uint8_t *)(((char *)((void *)self)) + v2 + 33) = a3 != 0;
        } else {
            v4 = a2 - 900;
            if (__builtin_expect(!!(v4 > 15), 0)) {
                v5 = a2 - 1012;
                if (v5 < 16) {
                    v6 = a3 != 0;
                    v2 = ((uint64_t)v3 & 0xffffffffffffff00) | v6;
                    v7 = ((char *)((void *)self)) + (uint64_t)v5 * 80;
                    v8 = ((char *)(v7)) + 544;
                    if (*(uint8_t *)v8 != v6) {
                        *(v256_u *)(((char *)(v7)) + 592) = v256(0, 0, 0, 0);
                        *(uint8_t *)v8 = v6;
                    }
                } else {
                    v9 = a2 - 1028;
                    if (v9 < 16) {
                        v2 = (uint64_t)v9 * 80;
                        v10 = ((char *)((void *)self)) + v2;
                        v11 = ((char *)(v10)) + 548;
                        if (*(uint32_u *)v11 != a3) {
                            *(v256_u *)(((char *)(v10)) + 592) = v256(0, 0, 0, 0);
                            *(uint32_u *)v11 = a3;
                            v2 = (uint64_t)v10 + 544;
                        }
                    } else {
                        v12 = a2 - 932;
                        if (v12 > 16) {
                            if ((uint32_t)a2 != 1031) {
                                v2 = v12;
                            } else {
                                self->f0x12_8 = a3 != 0;
                                if (a3 != 0) {
                                    return ((struct class_1465f7400 *)(self))->vf3();
                                }
                                v2 = v12;
                            }
                        } else {
                            v2 = (uint64_t)v12 << 5;
                            v13 = ((char *)((void *)self)) + v2;
                            v14 = *(uint32_u *)(((char *)(v13)) + 48);
                            *(float_u *)(((char *)(v13)) + 52) = (float)v14;
                            v15 = self->f0x720_32 - v14;
                            v16 = (double)v15;
                            v17 = ((char *)(v13)) + 40;
                            *(double_u *)v17 = v16;
                            *(uint32_u *)(((char *)(v13)) + 56) = 0x3f800000;
                            *(v256_u *)(((char *)((void *)self)) + (uint64_t)v12 * 80 + 592) = v256(0, 0, 0, 0);
                            if (v15 <= -1) {
                                *(double_u *)v17 = (double)(int64_t)(uint64_t)self->f0x738_32 + v16;
                                v2 = (uint64_t)v13 + 32;
                            }
                        }
                    }
                }
            } else {
                v18 = sub_144fc7670(self, v4);
                v2 = (uint64_t)v4 << 5;
                v19 = ((char *)((void *)self)) + v2;
                *(uint32_u *)(((char *)(v19)) + 52) = v18;
                v20 = self->f0x738_32 - 256;
                *(uint32_u *)(((char *)(v19)) + 48) = a3 < v20 ? a3 : v20;
            }
        }
    }
    return v2;
}

float sub_144eef6d0(struct class_1465f6fc0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4;
    bool v5;

    v1 = a1->f0x340_f32;
    v2 = v1 + v1;
    if (__builtin_expect(!!(as_f32((uint32_t)a2) > 10000.0f || 1.0f > as_f32((uint32_t)a2)), 0)) {
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)!(as_f32((uint32_t)a2) < 1.0f), 0, 32), insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, as_f32((uint32_t)a2))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v3 = a1->f0x348_f32;
    v4 = f32_min_x86(as_f32((uint32_t)a2), v2);
    v5 = f32_unordered(v3, v4);
    if (__builtin_expect(!!(f32_lessgreater(v3, v4) || v5), 0)) {
        a1->f0x348_f32 = v4;
        a1->f0x355_8 = 1;
    }
    return v4;
}

void sub_144eef740(struct s_144eef740_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v10, *v11;
    uint64_t v3, v4, v5;
    struct s_144eef740_32 *v7;

    if (a1->f0x5b0_32 == 4) {
        return;
    }
    v1 = a1->f0x234_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x240_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = (uint64_t)v2 + v4 + 128;
            v6 = (uint32_t)*(uint16_u *)v5 & 0x7fff;
            v7 = (struct s_144eef740_32 *)sub_144dccae0(v6);
            if (v7 == NULL) {
                v8 = v6;
            } else {
                v7->f0x10_32 = 0xffffffff;
                v8 = (uint32_t)*(uint16_u *)v5 & 0x7fff;
            }
            sub_144eef830(v8);
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    v9 = a1->f0x5f0_32;
    if (__builtin_expect(!!(v9 != -1), 0)) {
        sub_14007c710(v9);
        a1->f0x5f0_32 = 0xffffffff;
    }
    a1->f0x234_32 = 0;
    v10 = ((char *)((void *)a1)) + 592;
    v11 = (void *)a1->f0x240_64;
    if (__builtin_expect(!!(v10 != v11 && v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x240_64 = (uint64_t)v10;
    a1->f0x230_32 = 6;
    a1->f0x5b0_32 = 4;
    return;
}

void sub_144eef830(uint32_t a1)
{
    sub_144eef850(((struct s_14007b360_0 *)(sub_144dccae0(a1)))); return;
}

void sub_144eef850(struct s_144eef850_0 *a1)
{
    uint16_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x14_16;
    if (v1 != -1) {
        sub_14007d030((uint32_t)v1);
    }
    v2 = a1->f0x16_16;
    if (v2 != -1) {
        sub_14007d030((uint32_t)v2);
    }
    a1->f0x10_32 = 0xffffffff;
    sub_144eef8b0(a1); return;
}

void sub_144eef8b0(void *a1)
{
    int32_t v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ae88f0)));
    v1 = (uint32_t)(((uint64_t)a1 + 0xfffffffeb6537e40) >> 5);
    *(uint16_u *)(g_149ac61c0 + ((int64_t)v1 << 1)) = *(uint16_u *)&g_149ae88c8;
    *(uint32_u *)&g_149ae88c8 = v1;
    v2 = atomic_add32((uint64_t)&g_149ae88c0, 0xffffffff);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ae88f0))); return;
}

uint128_t sub_144eef910(struct class_1465f6fc0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2, v4;
    bool v5;

    v1 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -48.0f), 0, 32), u128(0xc24c0a3dc24c0a3d, 0xc24c0a3dc24c0a3d), insert128(0x41c00000, as_u32(f32_min_x86(24.0f, as_f32((uint32_t)a2)) + -3.01f), 0, 32)));
    v2 = exp2f(v1 * 0.1660964f);
    v3 = a1->f0x344_f32;
    v4 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 99.0f) & v2;
    v5 = f32_unordered(v3, as_f32((uint32_t)v4));
    if (__builtin_expect(!!(f32_lessgreater(v3, as_f32((uint32_t)v4)) || v5), 0)) {
        a1->f0x344_32 = v4;
        a1->f0x355_8 = 1;
    }
    return v4;
}

void class_1465f4e20__vf10(struct class_1465f4e20 *self, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (a2 > -784282995) {
            if (__builtin_expect(!!(a2 < 720126971), 1)) {
                if (a2 < -356514574) {
                    if (__builtin_expect(!!(a2 == -599868905), 1)) {
                        sub_14007d320(self, 0); return;
                    }
                    if (a2 == -422344372) {
                        sub_14007acb0(self, 0, 0); return;
                    }
                    if (a2 != -784282994) {
                        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
                    }
                    self->f0x118_8 = self->f0x118_8 & 0xdf;
                    return;
                }
                if (__builtin_expect(!!(a2 == 667164436), 0)) {
                    self->f0x118_8 = self->f0x118_8 & 0xef;
                    return;
                }
                if (__builtin_expect(!!(a2 == -356514574), 0)) {
                    sub_14007ac30(self, 0); return;
                }
                if (a2 != 380946377) {
                    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
                }
                self->f0xdc_32 = 0;
                sub_1443aa530(self); return;
            }
            if (a2 == 720126971) {
                sub_144eefc10(self, 0); return;
            }
            if (a2 == 2028365946) {
                self->f0x118_8 = self->f0x118_8 & 0xf7;
                return;
            }
            if (a2 != 1213210907) {
                ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
            }
            self->f0xa4_32 = 0;
            return;
        }
        if (a2 == -1320197543) {
            sub_14007ab50(self, 0); return;
        }
        if (__builtin_expect(!!(a2 != -2052047391), 1)) {
            if (__builtin_expect(!!(a2 == -1196878710), 0)) {
                self->f0xcc_32 = 0;
                return;
            }
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, 0); return;
        }
        sub_144eefc10(self, 0); return;
    }
    if (a2 <= -784282995) {
        if (a2 == -1320197543) {
            sub_14007ab50(self, a3); return;
        }
        if (__builtin_expect(!!(a2 == -2052047391), 0)) {
            sub_144eefc10(self, a3); return;
        }
        if (__builtin_expect(!!(a2 != -1196878710), 0)) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
        }
        self->f0xcc_32 = f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a3 * 0.001f * ((float)(int32_t)(uint32_t)self->f0x78_16 * (float)(int32_t)(uint32_t)self->f0xbc_16)));
        return;
    }
    if (a2 >= 720126971) {
        if (__builtin_expect(!!(a2 == 720126971), 1)) {
            sub_144eefc10(self, f32_to_i64_trunc(f32_round_floor((float)(int64_t)(uint64_t)a3 * 48.000004f * (float)(int32_t)(uint32_t)self->f0x78_16))); return;
        }
        if (__builtin_expect(!!(a2 == 2028365946), 1)) {
            self->f0x118_8 = self->f0x118_8 | 8;
            return;
        }
        if (a2 != 1213210907) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
        }
        self->f0xa4_32 = a3;
        return;
    }
    if (a2 >= -356514574) {
        if (__builtin_expect(!!(a2 == 667164436), 0)) {
            self->f0x118_8 = self->f0x118_8 | 0x10;
            return;
        }
        if (a2 == -356514574) {
            sub_14007ac30(self, a3); return;
        }
        if (__builtin_expect(!!(a2 != 380946377), 0)) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
        }
        v2 = ((((uint32_t)self->f0xbc_16 >> 3) * 8389) >> 20) * a3;
        v1 = self->f0xd8_32;
        self->f0xdc_32 = v2 >= v1 ? v1 : v2;
        ((uint64_t (*)(FD_ANYARGS))sub_1443aa530)(self, (uint8_t)v1); return;
    }
    if (a2 == -599868905) {
        sub_14007d320(self, a3); return;
    }
    if (a2 == -422344372) {
        sub_14007acb0(self, 0, a3); return;
    }
    if (__builtin_expect(!!(a2 != -784282994), 0)) {
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10((uint32_t)a2, a3); return;
    }
    self->f0x118_8 = self->f0x118_8 | 0x20;
    sub_14007acb0(self, 0, 0); return;
}

int32_t sub_144eefc10(struct class_1465f4e20 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        a1->f0x114_8 = 0;
        v1 = 0;
    } else {
        a1->f0x114_8 = a2;
        v1 = a2 >> 8;
    }
    a1->f0xf4_32 = v1;
    return v1;
}

void sub_144eefc40(struct s_144eefc40_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x5fc_8 = a1->f0x5fc_8 & 0xfc;
    a1->f0x8_64 = 0x469c40003f35c28f;
    a1->f0x14_16 = 13;
    a1->f0x10_32 = 0;
    a1->f0x16_8 = 0;
    a1->f0x20_64 = 0x3f35c28f;
    a1->f0x2c_16 = 13;
    a1->f0x28_32 = 0;
    a1->f0x2e_8 = 0;
    a1->f0x38_64 = 0x3f35c28f;
    a1->f0x44_16 = 13;
    a1->f0x40_32 = 0;
    a1->f0x46_8 = 0;
    a1->f0x50_64 = 0x3f35c28f;
    a1->f0x5c_16 = 13;
    a1->f0x58_32 = 0;
    a1->f0x5e_8 = 0;
    a1->f0x68_64 = 0x3f35c28f;
    a1->f0x74_8 = 13;
    a1->f0x75_8 = 0;
    a1->f0x70_32 = 0;
    a1->f0x76_8 = 0;
    a1->f0x80_64 = 0x3f35c28f;
    a1->f0x8c_16 = 13;
    a1->f0x88_32 = 0;
    a1->f0x8e_8 = 0;
    a1->f0x98_64 = 0x3f35c28f;
    a1->f0xa4_16 = 13;
    a1->f0xa0_32 = 0;
    a1->f0xa6_8 = 0;
    a1->f0x5e8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 496) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 528) = v256(0, 0, 0, 0);
    sub_14512e470(((void *)(a1->f0x5e0_64)), 9216);
    a1->f0x5d8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1480) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1460) = 0;
    a1->f0x5fc_8 = a1->f0x5fc_8 & 0xf3;
    a1->f0x5c4_32 = 0;
    sub_144fb9a80(((char *)((void *)a1)) + 1528, (uint16_t)a2);
    a1->f0x5fa_16 = a3;
    a1->f0x5b0_32 = 0;
    return;
}

void class_1465f5140__vf6(struct class_1465f5140 *self, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2, v5, v6;
    bool v3;
    uint64_t v4, v7;
    uint8_t v8;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!((uint32_t)a2 != 0x10f3d95c), 0)) {
        if (__builtin_expect(!!((int32_t)a2 > -107026163), 0)) {
            if (__builtin_expect(!!((int32_t)a2 >= 1406655911), 0)) {
                if ((uint32_t)a2 == 0x7ba27937) {
                    v1 = ((char *)((void *)self)) + 32;
                    sub_1404610e0(&local_20, (uint32_t)a3);
                    sub_14007b3d0(((struct s_140040ec0_0 *)(v1)), local_20); return;
                }
                if ((uint32_t)a2 != 0x53d7dda7) {
                    return;
                }
                v2 = self->f0x2a8_32;
                v3 = v2 != -1;
                if (__builtin_expect(!!(!v3), 0)) {
                    if ((uint32_t)a3 != -1 && v2 != (uint32_t)a3) goto L_144eeff77;
                }
                if (v2 == (uint32_t)a3) {
                    return;
                }
                if (v3) {
                    sub_1456db100(v2);
                }
                if ((uint32_t)a3 == -1) {
                    return;
                }
            L_144eeff77:
                v4 = ((int64_t)(int32_t)a3 << 2) + (uint64_t)g_14a924028;
                v5 = atomic_add32(v4, 1);
                self->f0x2a8_32 = a3;
                return;
            }
            if (__builtin_expect(!!((uint32_t)a2 != 0xf99ee90e), 0)) {
                if (__builtin_expect(!!((uint32_t)a2 == 0x17e452e8), 0)) {
                    sub_14007f030(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), (uint32_t)a3); return;
                }
                if ((uint32_t)a2 != 0xfa2ed577) {
                    return;
                }
                sub_1456db100((uint32_t)a3);
                self->f0x2a8_32 = 0xffffffff;
                return;
            }
        } else if ((uint32_t)a2 != 0xb730abf4) {
            if (__builtin_expect(!!((uint32_t)a2 != 0x9cc68054), 0)) {
                return;
            }
            self->f0x2a2_8 = (uint32_t)a3 != 0;
            return;
        }
        if (__builtin_expect(!!(self->f0x2b0_8 == 1), 0)) {
            self->f0x2b0_8 = 0;
            sub_140059dd0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)));
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
        if (__builtin_expect(!!((uint32_t)a2 != 0xb730abf4), 0)) {
            if ((uint8_t)sub_14007d780(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), (uint32_t)a3) == 0) {
                return;
            }
        } else {
            sub_1404610e0(&local_1c, (uint32_t)a3);
            v6 = local_1c;
            v7 = sub_14007aed0(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)), v6);
            sub_144e66270(v6);
            if ((uint8_t)v7 == 0) {
                return;
            }
        }
        self->f0x2ac_f32 = (float)(int32_t)(((uint32_t)self->f0x294_16 * 40) >> 5);
        if (self->f0x29d_8 != self->f0x11_8) {
            v8 = 0;
        } else {
            sub_140a65160(((struct s_140040ec0_0 *)(((char *)((void *)self)) + 32)));
            v8 = 1;
        }
        self->f0x2b0_8 = v8;
    } else {
        self->f0x12_8 = (uint32_t)a3 != 0;
    }
    return;
}

void class_1465f5140__vf7(struct class_1465f5140 *self, struct s_144eeffc0_1 *a2)
{
    void *v1, *v3;
    uint32_t v2, v4;

    if (a2->f0x4_32 == 0xedb9571d) {
        if (a2->f0xc_32 != 0) {
            v1 = ((char *)((void *)self)) + 32;
            v2 = 0;
            do {
                v3 = ((char *)((void *)a2)) + ((int64_t)(int32_t)v2 << 3);
                sub_144eeebb0(((struct s_140040ec0_0 *)(v1)), *(uint32_u *)(((char *)(v3)) + 16), *(uint32_u *)(((char *)(v3)) + 20));
                v4 = v2 + 1;
                v2 = v4;
            } while (v2 < a2->f0xc_32);
        }
    }
    return;
}

void class_1465f4ad0__vf13(struct class_1465f4ad0 *self, struct s_144ef0010_1 *a2, uint64_t a3, uint128_t a4)
{
    int32_t v1;
    uint32_t v2, v9, v13, v22, v27, v36, v37, v38, v44, v47, v50, v52, v53, v58, v59, v62, v65, v68, v75,
        v81, v85, v90, v96, v97, v101, v106, v113, v118, v123;
    void *v3, *v4, *v5, *v10, *v11, *v12, *v14, *v15, *v18, *v19, *v28, *v39, *v40, *v54, *v64, *v69,
        *v72, *v76, *v84, *v86, *v91, *v102, *v107, *v110, *v112, *v116, *v119, *v124;
    struct s_144ef0010_38 *v6;
    int64_t v7;
    struct s_14007b420_0 *v8;
    uint64_t v16, v17, v23, v26, v29, v30, v41, v45, v48, v51, v55, v56, v63, v66, v70, v71, v77, v78,
        v82, v83, v87, v88, v92, v93, v100, v103, v104, v108, v109, v114, v115, v117, v120, v121, v125,
        v126;
    v256_t v20, v21, v24, v25;
    struct s_144ef0010_41 *v31;
    uint8_t v32, v33, v43, v73, v80, v99, v111;
    struct s_144ef0010_34 *v34;
    struct s_144ef0010_33 *v35;
    uint128_t v42, v98;
    float v46, v49;
    struct s_144ef0010_42 *v57;
    struct s_144ef0010_35 *v60;
    struct s_144ef0010_36 *v61;
    int8_t v67, v95;
    struct s_144ef0010_39 *v74;
    struct s_144ef0010_37 *v79;
    struct s_144ef0010_40 *v89;
    struct s_144ef0010_44 *v94;
    struct s_144ef0010_43 *v105;
    struct s_144ef0010_32 *v122;
    uint8_t local_148[20];
    uint8_t local_128[89];
    uint8_t local_c8[29];
    uint8_t local_a8[40];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > -819037178), 0)) {
        if (__builtin_expect(!!(v1 < 687471084), 1)) {
            if (v1 > -418030578) {
                if (__builtin_expect(!!(v1 > 141356763), 0)) {
                    if (__builtin_expect(!!(v1 != 262531900), 1)) {
                        if (__builtin_expect(!!(v1 != 141356764), 0)) {
                            return;
                        }
                        v2 = self->f0x10c_32;
                        if (__builtin_expect(!!(v2 == 0), 0)) {
                            return;
                        }
                        v3 = (void *)self->f0x110_64;
                        v4 = ((char *)((void *)a2)) + 16;
                        v5 = ((char *)(v3)) + ((uint64_t)v2 << 3);
                        do {
                            v6 = ((struct s_140969ea0_0 *)(*(ptr_u *)v3));
                            if (a2->f0x8_32 != ((uint32_t)v6->f0x1a7_8 & 0x3f)) goto continue_b92;
                            if ((int32_t)v6->f0xc4_32 < 1) goto continue_b92;
                            v7 = 0;
                            do {
                                v8 = ((struct s_14007b420_0 *)(*(ptr_u *)(v6->f0xc8_64 + (v7 << 3))));
                                *(uint32_u *)&local_148[16] = a2->f0x20_32;
                                *(uint128_t *)local_148 = *(uint128_u *)v4;
                                sub_14007b420(v8, a2->f0xc_8, ((struct s_140003340_34 *)(local_148)));
                                v7 = v7 + 1;
                            } while (v7 < (int32_t)v6->f0xc4_32);
                        continue_b92:
                            v3 = ((char *)(v3)) + 8;
                        } while (v3 != v5);
                    } else {
                        v9 = self->f0x44_32;
                        if (v9 <= a2->f0x8_32) {
                            sub_14007c780(((struct s_14007c780_0 *)(local_128)));
                            self->f0x44_32 = v9 + 1;
                            v10 = ((char *)((void *)self)) + (uint64_t)v9 * 96;
                            v11 = ((char *)(v10)) + 72;
                            *(uint128_u *)v11 = 0;
                            v12 = *(ptr_u *)&local_128[8];
                            v13 = *(uint32_u *)&local_128[4];
                            if (v13 != 0) {
                                sub_1443aa990(((struct s_140253d00_0 *)(v11)), v13);
                                v14 = *(ptr_u *)(((char *)(v10)) + 80);
                                v15 = ((char *)(v12)) + 8;
                                v16 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6);
                                v17 = 0;
                                do {
                                    v18 = ((char *)(v14)) + v17;
                                    if (v18 != NULL) {
                                        *(ptr_u *)v18 = (void *)&g_14653f778;
                                        v19 = ((char *)(v15)) + v17;
                                        v20 = *(v256_u *)v19;
                                        v21 = *(v256_u *)(((char *)(v19)) + 49);
                                        *(v256_u *)(((char *)(v18)) + 40) = *(v256_u *)(((char *)(v19)) + 32);
                                        *(v256_u *)(((char *)(v18)) + 8) = v20;
                                        *(v256_u *)(((char *)(v18)) + 57) = v21;
                                    }
                                    v17 = v17 + 96;
                                } while (v16 != v17);
                                *(uint32_u *)(((char *)(v10)) + 76) = v13;
                                v12 = *(ptr_u *)&local_128[8];
                                v22 = *(uint32_u *)&local_128[4];
                                *(v256_u *)(((char *)(v10)) + 129) = *(v256_u *)&local_128[57];
                                *(v256_u *)(((char *)(v10)) + 120) = *(v256_u *)&local_128[48];
                                *(v256_u *)(((char *)(v10)) + 88) = *(v256_u *)&local_128[16];
                                if (v22 != 0) {
                                    v23 = ((uint64_t)v22 << 5) + ((uint64_t)v22 << 6);
                                    do {
                                        VCALL(v12, 0)(v12, 0);
                                        v12 = ((char *)(v12)) + 96;
                                        v23 = v23 - 96;
                                    } while (v23 != 0);
                                    v12 = *(ptr_u *)&local_128[8];
                                }
                            } else {
                                v24 = *(v256_u *)&local_128[16];
                                v25 = *(v256_u *)&local_128[48];
                                *(v256_u *)(((char *)(v10)) + 129) = *(v256_u *)&local_128[57];
                                *(v256_u *)(((char *)(v10)) + 120) = v25;
                                *(v256_u *)(((char *)(v10)) + 88) = v24;
                            }
                            *(uint32_u *)&local_128[4] = 0;
                            if (v12 != NULL) {
                                sub_144d9c130(((uint64_t)(v12)));
                            }
                        }
                        v26 = a2->f0xc_64;
                        if (!f32_lessgreater(as_f32((uint32_t)v26), 0.0f) && !f32_unordered(as_f32((uint32_t)v26), 0.0f)) {
                            if (!f32_lessgreater(as_f32((uint32_t)(v26 >> 32)), 0.0f) && !f32_unordered(as_f32((uint32_t)(v26 >> 32)), 0.0f)) {
                                return;
                            }
                        }
                        *(uint64_u *)(((char *)((void *)self)) + (uint64_t)a2->f0x8_32 * 96 + 100) = v26;
                    }
                } else if (v1 != 26130491) {
                    if (__builtin_expect(!!(v1 != -418030577), 0)) {
                        return;
                    }
                    v27 = self->f0x10c_32;
                    if (v27 == 0) {
                        return;
                    }
                    v28 = (void *)self->f0x110_64;
                    v29 = (uint64_t)v27 << 3;
                    v30 = 0;
                    do {
                        v31 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)(v28)) + v30)));
                        v32 = a2->f0x8_8;
                        if ((v31->f0x1a7_8 & 0x3f) == (v32 & 0x7f)) {
                            sub_144ef0d80(v31, v32 >> 7, __noarg, a4);
                            a4 = __clobbered_xmm3;
                        }
                        v30 = v30 + 8;
                    } while (v29 != v30);
                } else {
                    if (self->f0x44_32 == 0) {
                        return;
                    }
                    *(uint32_u *)local_128 = 0xffffffff;
                    v33 = a2->f0x76_8;
                    if (__builtin_expect(!!(self->f0x10c_32 > v33), 1)) {
                        v34 = ((struct s_14007bc50_0 *)(*(ptr_u *)(self->f0x110_64 + ((uint64_t)v33 << 3))));
                    } else {
                        v35 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea520));
                        if (v35->f0x20_64 == 0) {
                            sub_1450267e0(((struct s_14006eb50_1 *)(local_128)));
                            return;
                        }
                        v34 = (struct s_144ef0010_34 *)sub_1401377e0(v35, 432);
                        if (v34 == NULL) {
                            sub_1450267e0(((struct s_14006eb50_1 *)(local_128)));
                            return;
                        }
                        sub_14007c860(v34);
                        v36 = self->f0x10c_32;
                        if (v36 == self->f0x108_32) {
                            v37 = (v36 > 1 ? v36 >> 1 : 1) + v36;
                            if (__builtin_expect(!!(v37 < 13), 0)) {
                                v38 = v36;
                                v39 = ((char *)((void *)self)) + 280;
                            } else {
                                v39 = (void *)sub_144d9c140(8, (uint64_t)v37 << 3);
                                v38 = self->f0x10c_32;
                            }
                            if (v38 != 0) {
                                memcpy(v39, ((void *)(self->f0x110_64)), (uint64_t)v38 << 3);
                            }
                            v40 = (void *)self->f0x110_64;
                            if (((v40 == NULL) | ((uint64_t)self + 280 == (uint64_t)v40)) == 0) {
                                sub_144d9c130(((uint64_t)(v40)));
                            }
                            self->f0x110_64 = (uint64_t)v39;
                            self->f0x108_32 = v37;
                            v41 = self->f0x10c_32;
                        } else {
                            v41 = v36;
                            v39 = (void *)self->f0x110_64;
                        }
                        self->f0x10c_32 = v41 + 1;
                        *(ptr_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)v41 << 3)) = v34;
                    }
                    sub_14007b4d0(((struct s_14007b4d0_0 *)(v34)), a2);
                    v34->f0x0_64 = (uint64_t)self + ((uint32_t)a2->f0x77_8 & 0xf) * 96 + 72;
                    v43 = a2->f0x74_8;
                    v42 = *(uint128_u *)&a2->f0x8_8;
                    *(uint128_t *)local_c8 = v42;
                    *(uint128_u *)&local_c8[13] = *(uint128_u *)&a2->f0x15_8;
                    sub_14007bf70(v34, a2->f0x6c_32, a2->f0x64_32, local_c8, v43);
                    if (a2->f0xa_8 == 0) {
                        v34->f0x1a4_8 = 1;
                    }
                    v44 = a2->f0x50_32;
                    v45 = sub_144ef0c60(0);
                    sub_144ef0bf0(v34, (uint32_t)v45, v44, 1.0f, 0x3f800000, 1);
                    v46 = a2->f0x50_f32;
                    v47 = a2->f0x54_32;
                    v48 = sub_144ef0c60(1);
                    sub_144ef0bf0(v34, (uint32_t)v48, v47, 1.0f, 0x3f800000, 1);
                    v49 = v46 * a2->f0x54_f32;
                    v50 = a2->f0x58_32;
                    v51 = sub_144ef0c60(2);
                    sub_144ef0bf0(v34, (uint32_t)v51, v50, 1.0f, 0x3f800000, 1);
                    sub_144ef0d80(v34, 0.0f >= v49 * a2->f0x58_f32, __noarg, __noarg);
                    v52 = a2->f0x60_32;
                    if (v52 != 2) {
                        sub_14007ad60(((struct s_14007ad60_0 *)(v34)), v52);
                    }
                    sub_1450267e0(((struct s_14006eb50_1 *)(local_128)));
                }
            } else if (v1 != -819037177) {
                if (__builtin_expect(!!(v1 != -456177170), 0)) {
                    if (v1 != -503289231) {
                        return;
                    }
                    v53 = self->f0x10c_32;
                    if (v53 == 0) {
                        return;
                    }
                    v54 = (void *)self->f0x110_64;
                    v55 = (uint64_t)v53 << 3;
                    v56 = 0;
                    do {
                        v57 = ((struct s_1443aa930_0 *)(*(ptr_u *)(((char *)(v54)) + v56)));
                        if (__builtin_expect(!!(a2->f0x10_32 == ((uint32_t)v57->f0x1a7_8 & 0x3f)), 0)) {
                            sub_1443aa930(v57, a2);
                        }
                        v56 = v56 + 8;
                    } while (v55 != v56);
                } else {
                    v58 = self->f0x17c_32;
                    v59 = (uint32_t)a2->f0x25_8 & 0x1f;
                    if (v58 <= v59) {
                        if (v58 == self->f0x178_32) {
                            return;
                        }
                        v60 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149aea518));
                        if (v60->f0x20_64 == 0) {
                            return;
                        }
                        v61 = (struct s_144ef0010_36 *)sub_1401377e0(v60, 96);
                        if (v61 == NULL) {
                            return;
                        }
                        v61->f0x0_64 = 8;
                        v61->f0x48_64 = 1;
                        v61->f0x59_8 = (v61->f0x59_8 & 0xf0) + 1;
                        v61->f0x50_64 = 0x3f80000000000000;
                        v62 = self->f0x17c_32;
                        if (__builtin_expect(!!(v62 == self->f0x178_32), 0)) {
                            sub_1443aa630(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 376)), (v62 > 1 ? v62 >> 1 : 1) + v62);
                            v63 = self->f0x17c_32;
                        } else {
                            v63 = v62;
                        }
                        v64 = (void *)self->f0x180_64;
                        self->f0x17c_32 = v63 + 1;
                        *(ptr_u *)(((char *)(v64)) + ((uint64_t)(uint32_t)v63 << 3)) = v61;
                        v65 = a2->f0xc_32;
                        if (v65 == 0) {
                            sub_14007bed0(v61, a2); return;
                        }
                        v66 = 0;
                        for (;;) {
                            v67 = *(uint8_t *)(((char *)((void *)a2)) + v66 + 16);
                            if (self->f0x10c_32 > (uint8_t)v67) {
                                sub_14007ade0(((struct s_140001550_33 *)(v61)), *(uint64_u *)(self->f0x110_64 + ((uint64_t)(uint32_t)v67 << 3)));
                            }
                            v66 = v66 + 1;
                            if (v65 == v66) {
                                if (v61 == NULL) {
                                    return;
                                }
                                sub_14007bed0(v61, a2); return;
                            }
                        }
                    }
                    v61 = ((struct s_14007bed0_0 *)(*(ptr_u *)(self->f0x180_64 + ((uint64_t)v59 << 3))));
                    if (v61 != NULL) {
                        sub_14007bed0(v61, a2); return;
                    }
                }
            } else {
                v68 = self->f0x10c_32;
                if (v68 == 0) {
                    return;
                }
                v69 = (void *)self->f0x110_64;
                v70 = (uint64_t)v68 << 3;
                v71 = 0;
                do {
                    v72 = *(ptr_u *)(((char *)(v69)) + v71);
                    if ((*(uint8_t *)(((char *)(v72)) + 423) & 0x3f) == a2->f0xc_8) {
                        *(uint8_t *)(((char *)(v72)) + 420) = a2->f0x8_8;
                    }
                    v71 = v71 + 8;
                } while (v70 != v71);
            }
        } else if (v1 > 1373025425) {
            if (!(v1 != 1373025426)) {
                v81 = self->f0x44_32;
                if (v81 != 0) {
                    v82 = ((uint64_t)v81 << 5) + ((uint64_t)v81 << 6);
                    v83 = 0;
                    do {
                        v84 = ((char *)((void *)self)) + v83;
                        sub_14007b450(*(uint32_u *)(((char *)(v84)) + 76), ((void *)(*(uint64_u *)(((char *)(v84)) + 80))), a2->f0x8_32, a2->f0xc_32);
                        v83 = v83 + 96;
                    } while (v82 != v83);
                }
            } else {
                if (v1 != 1377831882) {
                    if (v1 != 2049718224) {
                        return;
                    }
                    v73 = a2->f0x24_8;
                    if (self->f0x10c_32 > v73) {
                        v74 = ((struct s_14007bc50_0 *)(*(ptr_u *)(self->f0x110_64 + ((uint64_t)v73 << 3))));
                        if (v74 != NULL && v74->f0x2c_32 != 0) {
                            sub_14007fa20(v74, a2->f0xc_32, a2->f0x1c_32, a2->f0x20_32, a2->f0x8_32, a2->f0x10_32, a2->f0x14_32);
                        }
                    }
                } else {
                    v75 = self->f0x10c_32;
                    if (v75 == 0) {
                        return;
                    }
                    v76 = (void *)self->f0x110_64;
                    v77 = (uint64_t)v75 << 3;
                    v78 = 0;
                    do {
                        v79 = ((struct s_144ef0010_37 *)(*(ptr_u *)(((char *)(v76)) + v78)));
                        v80 = a2->f0x8_8;
                        if ((v79->f0x1a7_8 & 0x3f) == (v80 & 0x7f)) {
                            sub_14007c6a0(((struct s_14007c6a0_0 *)(v79)), v80 >> 7);
                        }
                        v78 = v78 + 8;
                    } while (v77 != v78);
                }
            }
        } else if (v1 != 687471084) {
            if (__builtin_expect(!!(v1 != 853372239), 0)) {
                return;
            }
            v85 = self->f0x10c_32;
            if (v85 == 0) {
                return;
            }
            v86 = (void *)self->f0x110_64;
            v87 = (uint64_t)v85 << 3;
            v88 = 0;
            do {
                v89 = ((struct s_1443aa6a0_0 *)(*(ptr_u *)(((char *)(v86)) + v88)));
                if ((v89->f0x1a7_8 & 0x40) != 0) {
                    sub_1443aa6a0(v89, a2->f0x8_32, (uint16_t)a2->f0xc_32, (uint16_t)a2->f0x10_32);
                    sub_1443aa730(v89->f0xc4_32, ((void *)(v89->f0xc8_64)), a2->f0x14_16, __noarg);
                }
                v88 = v88 + 8;
            } while (v87 != v88);
        } else {
            v90 = self->f0x10c_32;
            if (v90 == 0) {
                return;
            }
            v91 = (void *)self->f0x110_64;
            v92 = (uint64_t)v90 << 3;
            v93 = 0;
            do {
                v94 = ((struct s_144ef0010_44 *)(*(ptr_u *)(((char *)(v91)) + v93)));
                v95 = a2->f0x15_8;
                if ((v94->f0x1a7_8 & 0x3f) != (v95 & 0xf)) goto continue_b153;
                if (v95 < 0) {
                    v94->f0x158_32 = a2->f0x8_32;
                } else {
                    v96 = a2->f0x10_32;
                    v97 = a2->f0x8_32;
                    v98 = a2->f0xc_32;
                    v99 = a2->f0x14_8;
                    v100 = sub_144ef0c60((uint32_t)(uint8_t)v95 >> 4);
                    sub_144ef0bf0(((struct s_14007bc50_0 *)(v94)), (uint32_t)v100, v97, v98, v96, v99);
                }
            continue_b153:
                v93 = v93 + 8;
            } while (v92 != v93);
        }
    } else if (v1 < -1005082308) {
        if (v1 < -1167973732) {
            if (!(v1 != -1439020678)) {
                v113 = self->f0x44_32;
                    if (__builtin_expect(!!(v1 != -1370195585), 0)) {
                    v114 = ((uint64_t)v113 << 5) + ((uint64_t)v113 << 6);
                    v115 = 0;
                    do {
                        v116 = ((char *)((void *)self)) + v115;
                        sub_14007cb10(*(uint32_u *)(((char *)(v116)) + 76), ((void *)(*(uint64_u *)(((char *)(v116)) + 80))), a2->f0x8_32, a2->f0xc_32);
                        v115 = v115 + 96;
                    } while (v114 != v115);
                }
            } else {
                if (v1 != -2042367363) {
                    if (v1 != -1370195585) {
                        return;
                    }
                    v101 = self->f0x10c_32;
                    if (v101 == 0) {
                        return;
                    }
                    v102 = (void *)self->f0x110_64;
                    v103 = (uint64_t)v101 << 3;
                    v104 = 0;
                    do {
                        v105 = ((struct s_140969ea0_0 *)(*(ptr_u *)(((char *)(v102)) + v104)));
                        if (a2->f0x10_32 == ((uint32_t)v105->f0x1a7_8 & 0x3f)) {
                            sub_1443aa9f0(v105->f0xc4_32, ((void *)(v105->f0xc8_64)), a2->f0x14_8, a2->f0x8_32, a2->f0xc_32);
                        }
                        v104 = v104 + 8;
                    } while (v103 != v104);
                } else {
                    v106 = self->f0x10c_32;
                    if (v106 == 0) {
                        return;
                    }
                    v107 = (void *)self->f0x110_64;
                    v108 = (uint64_t)v106 << 3;
                    v109 = 0;
                    do {
                        v110 = *(ptr_u *)(((char *)(v107)) + v109);
                        v111 = a2->f0x8_8;
                        if ((*(uint8_t *)(((char *)(v110)) + 423) & 0x3f) == (v111 & 0x7f)) {
                            v112 = ((char *)(v110)) + 424;
                            *(uint8_t *)v112 = (*(uint8_t *)v112 & 0xef) | ((v111 >> 3) & 0x10);
                        }
                        v109 = v109 + 8;
                    } while (v108 != v109);
                }
            }
        } else if (v1 == -1167973732) {
            v117 = a2->f0x30_32;
            *(uint64_u *)&local_a8[32] = a2->f0x28_64;
            *(v256_u *)local_a8 = *(v256_u *)&a2->f0x8_8;
            sub_14007d850(((struct s_140003fc0_0 *)(((char *)((void *)self)) + v117 * 96 + 72)), ((struct s_14007d850_1 *)(local_a8)));
        }
    } else {
        if (v1 != -1005082308) {
            return;
        }
        v118 = self->f0x17c_32;
        if (v118 != 0) {
            v119 = (void *)self->f0x180_64;
            v120 = (uint64_t)v118 << 3;
            v121 = 0;
            do {
                v122 = ((struct s_14000b5b0_32 *)(*(ptr_u *)(((char *)(v119)) + v121)));
                if (__builtin_expect(!!(v122->f0x4c_32 == a2->f0xc_32), 0)) {
                    sub_144ef0c50(((struct s_140082520_32 *)(v122)), a2->f0x8_32);
                }
                v121 = v121 + 8;
            } while (v120 != v121);
        }
        v123 = self->f0x10c_32;
        if (v123 != 0) {
            v124 = (void *)self->f0x110_64;
            v125 = (uint64_t)v123 << 3;
            v126 = 0;
            do {
                sub_144ef0bf0(((struct s_14007bc50_0 *)(*(uint64_u *)(((char *)(v124)) + v126))), a2->f0xc_32, a2->f0x8_32, 1.0f, 0x3f800000, 1);
                v126 = v126 + 8;
            } while (v125 != v126);
        }
    }
    return;
}

void sub_144ef0bf0(struct s_144ef0bf0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    sub_144ef0c70(a1, ((struct s_140096250_33 *)(sub_14007ac00(a1->f0xd4_32, ((struct s_14007ac00_1 *)(a1->f0xd8_64)), a2))), a3, a4, a5, a6); return;
}

void sub_144ef0c50(struct s_144ef0c50_0 *a1, float a2)
{
    a1->f0x50_32 = as_u32(a2);
    return;
}

int32_t sub_144ef0c60(uint32_t a1)
{
    return *(uint32_u *)(g_1465f4bb8 + ((uint64_t)a1 << 2));
}

void sub_144ef0c70(struct s_144ef0c70_0 *a1, struct s_144ef0c70_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6;
    void *v5, *v8;
    float v7, v9;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    a2->f0x20_32 = as_u32(a3);
    a2->f0x1c_32 = v1;
    sub_144ef0d70(((struct s_14007b770_0 *)(a2)), a4, v2);
    v3 = a1->f0xd4_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x174_32 = 0x3f800000;
    } else {
        v4 = (uint64_t)v3 * 44;
        v5 = (void *)a1->f0xd8_64;
        v6 = 0;
        v7 = 1.0f;
        do {
            v8 = ((char *)(v5)) + v6;
            v9 = *(float_u *)(((char *)(v8)) + 32);
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(v8)) + 28) == 1), 0)) {
                v9 = as_f32((uint32_t)as_u128(sinf(v9 * 1.5707964f)));
                a4 = __clobbered_xmm3;
            }
            v7 = v9 * v7;
            v6 = v6 + 44;
        } while (v4 != v6);
        a1->f0x174_f32 = v7;
        if (!(v7 > 0.0f)) {
            return;
        }
    }
    sub_144ef0d80(a1, 0, __noarg, a4); return;
}

void sub_144ef0d70(struct s_144ef0d70_0 *a1, float a2, float a3)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    return;
}

uint64_t sub_144ef0d80(struct s_144ef0d80_0 *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint32_t v3;
    uint64_t v4, v6, v12;
    uint128_t v5, v9, v11, v13, v14, v17;
    v256_t v7, v8, v10, v15, v16, v18;

    v1 = a1->f0x1a8_8;
    if (__builtin_expect(!!((v1 & 1) == a2), 1)) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (v1 & 0xfe) | a2;
    a1->f0x1a8_8 = v2;
    v3 = a1->f0xc4_32;
    if (v3 == 0) {
        v4 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = a1->f0xc8_64;
        v5 = v_eq32x4(a4, a4);
        v6 = ((uint64_t)v3 + 3) >> 2 << 5;
        v7 = zext256_64((uint64_t)v3 - 1);
        v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
        v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
        v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = u128(0x1, 0x0);
        v12 = 0;
        v13 = u128(0x3, 0x2);
        do {
            v14 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9);
            if (((uint8_t)~(uint32_t)v14 & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v12) + 198) = a2;
            }
            if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v12 + 8) + 198) = a2;
            }
            v15 = concat256_128(v13, v11);
            v16 = v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
            v17 = extract64_256(v16, 128);
            if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v12 + 16) + 198) = a2;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(v4 + v12 + 24) + 198) = a2;
            }
            v18 = v_add64x4(v15, v256(0x4, 0x4, 0x4, 0x4));
            v12 = v12 + 32;
            v11 = trunc128_256(v18);
            v13 = extract128_256(v18, 128);
        } while (v6 != v12);
    }
    if (a2 != 0) {
        a1->f0x134_8 = a1->f0x134_8 | 2;
        a1->f0x154_32 = 0;
    }
    return v4;
}

void class_1465f5050::vf10(int32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v5;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(a2 != 1787753056), 0)) {
        if (__builtin_expect(!!(a2 > -118561418), 0)) {
            if (a2 > 30267883) {
                if (a2 == 2074245431) {
                    sub_1404610e0(&local_18, a3);
                    sub_14007b3d0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), local_18); return;
                }
                if (a2 == 30267884) {
                    if (a3 == -1) {
                        return;
                    }
                    v1 = (void *)&g_14a9240f8;
                    v2 = 0;
                    for (;;) {
                        if ((uint16_t)a3 == *(uint16_u *)v1) break;
                        if (v2 == 63) {
                            return;
                        }
                        v1 = ((char *)(v1)) + 24;
                        v2 = v2 + 1;
                    }
                    v3 = this->f0x2d4_32;
                    if (v3 == (uint32_t)v2) {
                        return;
                    }
                    sub_14016b560(v3);
                    this->f0x2d4_32 = v2;
                    sub_14007d3c0((uint32_t)v2); return;
                }
                if (a2 == 400839400) {
                    sub_14007f030(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), a3); return;
                }
            } else {
                if (a2 == -118561417) {
                    this->f0x2e4_8 = a3 != 0;
                    return;
                }
                if (a2 == -107026162) {
                    sub_14007d780(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), a3); return;
                }
            }
        } else {
            if (a2 == -1221547020) {
                sub_1404610e0(&local_14, a3);
                sub_14007aed0(((struct s_140040ec0_0 *)(((char *)((void *)this)) + 72)), local_14); return;
            }
            if (__builtin_expect(!!(a2 == -2052047391), 1)) {
                this->sub_14007afc0(a3); return;
            }
            if (__builtin_expect(!!(a2 == -1664712620), 0)) {
                this->f0x2ca_8 = a3 != 0;
                return;
            }
        }
        ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->vf10((uint32_t)a2, a3); return;
    }
    if (a3 == -1) {
        return;
    }
    v4 = (void *)&g_14a9240f8;
    v2 = 0;
    for (;;) {
        if ((uint16_t)a3 == *(uint16_u *)v4) break;
        if (v2 == 63) {
            return;
        }
        v4 = ((char *)(v4)) + 24;
        v2 = v2 + 1;
    }
    v5 = this->f0x2d0_32;
    if (v5 == (uint32_t)v2) {
        return;
    }
    sub_14016b560(v5);
    this->f0x2d0_32 = v2;
    sub_14007d3c0((uint32_t)v2); return;
}

void class_1465f4ad0::vf9(uint32_t a2, uint128_t a3)
{
    uint128_t xmm4;
    uint32_t v1, v22, v25, v28, v32, v35, v36;
    uint128_t v2, v7, v37, v42;
    uint64_t v3, v4, v9, v13, v14, v16, v18, v19, v24, v27, v30, v31, v34, v38, v39, v44, v48, v49, v51,
        v53, v54;
    v256_t v5, v6, v8, v11, v12, v15, v17, v20, v21, v40, v41, v43, v46, v47, v50, v52, v55, v56;
    void *v10, *v29, *v45;
    struct s_14007aec0_0 *v23;
    struct s_14007ae30_0 *v26;
    struct s_144ef10d0_32 *v33;

    if (__builtin_expect(!!(a2 != 0x31ff1bc8), 0)) {
        if (a2 != 0xf61c3d14) {
            if (a2 != 0x95caf442) {
                if (a2 != 0x5a24ce90) {
                    return;
                }
                v1 = this->f0x44_32;
                if (v1 == 0) {
                    return;
                }
                v2 = v_eq32x4(xmm4, xmm4);
                v3 = (uint64_t)v1 * 96 - 96;
                v4 = (v3 / 96 + 8) & 0xfffffffffffffff8;
                v5 = zext256_64(mulhi_u64(v3, 0xaaaaaaaaaaaaaaab));
                v6 = v_lshr64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), 6);
                v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
                v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v9 = 0;
                v10 = ((char *)((void *)this)) + 812;
                do {
                    v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                    v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
                    v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
                    v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v2);
                    if (((uint8_t)v14 & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 672) = a3;
                    }
                    if (((uint8_t)(v14 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 576) = a3;
                    }
                    v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                    v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v2);
                    if (((uint8_t)v16 & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 480) = a3;
                    }
                    if (((uint8_t)(v16 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 384) = a3;
                    }
                    v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
                    v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
                    v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v2);
                    if (((uint8_t)(v19 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 288) = a3;
                    }
                    if (((uint8_t)(v19 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 192) = a3;
                    }
                    v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
                    v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v10)) - 96) = a3;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                        *(uint32_u *)v10 = a3;
                    }
                    v9 = v9 + 8;
                    v10 = ((char *)(v10)) + 768;
                } while (v4 != v9);
            } else {
                v22 = this->f0x44_32;
                if (v22 != 0) {
                    v23 = ((struct s_14007aec0_0 *)(((char *)((void *)this)) + 72));
                    v24 = ((uint64_t)v22 << 5) + ((uint64_t)v22 << 6);
                    do {
                        sub_14007aec0(v23, a3);
                        v23 = ((struct s_14007aec0_0 *)(((char *)((void *)v23)) + 96));
                        v24 = v24 - 96;
                    } while (v24 != 0);
                }
                if (this->f0x26_16 == 0) {
                    sub_14007afe0(this, a3); return;
                }
            }
        } else {
            v25 = this->f0x44_32;
            if (v25 != 0) {
                v26 = ((struct s_14007ae30_0 *)(((char *)((void *)this)) + 72));
                v27 = ((uint64_t)v25 << 5) + ((uint64_t)v25 << 6);
                do {
                    sub_14007ae30(v26, a3, this->f0x1f0_32);
                    v26 = ((struct s_14007ae30_0 *)(((char *)((void *)v26)) + 96));
                    v27 = v27 - 96;
                } while (v27 != 0);
            }
            if (this->f0x26_16 == 0) {
                sub_14007afe0(this, a3);
            }
            this->f0x1f8_16 = 0;
            v28 = this->f0x10c_32;
            if (v28 == 0) {
                return;
            }
            v29 = (void *)this->f0x110_64;
            v30 = (uint64_t)v28 << 3;
            v31 = 0;
            v32 = 0;
            do {
                v33 = ((struct s_144ef10d0_32 *)(*(ptr_u *)(((char *)(v29)) + v31)));
                if ((v33->f0x1a7_8 & 0x40) != 0) {
                    v34 = sub_144ef1670(v33, a3);
                    v35 = (uint16_t)v32 > (uint16_t)v34 ? v32 : (uint32_t)v34;
                    this->f0x1f8_16 = v35;
                    v32 = v35;
                }
                v31 = v31 + 8;
            } while (v30 != v31);
        }
    } else {
        v36 = this->f0x44_32;
        if (v36 == 0) {
            return;
        }
        v37 = v_eq32x4(xmm4, xmm4);
        v38 = (uint64_t)v36 * 96 - 96;
        v39 = (v38 / 96 + 8) & 0xfffffffffffffff8;
        v40 = zext256_64(mulhi_u64(v38, 0xaaaaaaaaaaaaaaab));
        v41 = v_lshr64x4(v_shuffle64x4(v40, v40, 0, 0, 0, 0), 6);
        v42 = trunc128_256(v41) | u128(0x8000000000000000, 0x8000000000000000);
        v43 = or256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v44 = 0;
        v45 = ((char *)((void *)this)) + 784;
        do {
            v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
            v47 = or256(v46, v256(0x3, 0x2, 0x1, 0x0));
            v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v42));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v37);
            if (((uint8_t)v49 & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 672) = a3;
            }
            if (((uint8_t)(v49 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 576) = a3;
            }
            v50 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
            v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v37);
            if (((uint8_t)v51 & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 480) = a3;
            }
            if (((uint8_t)(v51 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 384) = a3;
            }
            v52 = or256(v46, v256(0x7, 0x6, 0x5, 0x4));
            v53 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v42));
            v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v37);
            if (((uint8_t)(v54 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 288) = a3;
            }
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 192) = a3;
            }
            v55 = v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43);
            v56 = concat256_128(v_truncsats32to16x8(v55), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v37) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v45)) - 96) = a3;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v55, v55, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v37) >> 48) & 1) != 0) {
                *(uint32_u *)v45 = a3;
            }
            v44 = v44 + 8;
            v45 = ((char *)(v45)) + 768;
        } while (v39 != v44);
    }
    return;
}

uint64_t sub_144ef1670(struct s_144ef1670_0 *a1, float a2)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v9;
    void *v4, *v12;
    uint64_t v5, v8;
    struct s_144ef1670_32 *v7;
    struct s_144ef1670_33 *v10;
    int32_t v11, v14;
    float v13;

    v1 = 1;
    if ((int8_t)a1->f0x1a7_8 > -1) {
        v2 = 0;
    } else {
        v3 = a1->f0xc4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0xc8_64;
            v5 = 0;
            v2 = 0;
            v6 = 0;
            do {
                v7 = ((struct s_1400702e0_0 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (__builtin_expect(!!(v7->f0xc8_8 == 1), 0)) {
                    v8 = sub_144ef17e0(((struct s_144ef17e0_0 *)(v7)));
                    v2 = (uint16_t)v2 > (uint16_t)v8 ? v2 : (uint32_t)v8;
                    v6 = v6 + 1;
                    v1 = v2;
                }
                v5 = v5 + 1;
            } while (v3 != v5);
            v1 = v6 == 0;
        }
    }
    v9 = a1->f0x2c_32;
    if (__builtin_expect(!!(v9 != 0 && v1 != 0 && *(uint64_u *)a1->f0xc8_64 != 0), 1)) {
        v10 = (struct s_144ef1670_33 *)a1->f0x30_64;
        v11 = v9 - 1;
        v12 = ((char *)((void *)a1)) + 40;
        v13 = v10->f0x4_f32;
        v14 = (uint32_t)sub_144f5f380(v9, v10, f32_fma(*(float_u *)(((char *)((void *)v10)) + (uint64_t)(uint32_t)v11 * 20 + 4) - v13, a2, v13), 0.0, 0);
        v2 = (uint32_t)sub_144ef17a0(((struct s_14007c3b0_0 *)(v12)), *(uint32_u *)(((char *)((void *)v10)) + (uint64_t)(uint32_t)(v14 < v11 ? v14 : v11) * 20));
    }
    return f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)v2 * a1->f0x158_f32 * f32_max_x86(a1->f0x174_f32, a1->f0x154_f32));
}

int16_t sub_144ef17a0(struct s_144ef17a0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(((a2 < 4096) | (v1 == NULL)) != 0), 0)) {
        v2 = (void *)(a1->f0x30_64 + 26);
    } else {
        v4 = a1->f0x68_32 - 1;
        v3 = (a2 >> 12) - 1;
        v2 = ((char *)(v1)) + ((uint64_t)(v3 >= v4 ? v4 : v3) << 1);
    }
    return *(uint16_u *)v2;
}

int16_t sub_144ef17e0(struct s_144ef17e0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((uint32_t)((uint64_t)a1->f0xc3_8 * 3) << 4);
    return sub_144ef17a0(((struct s_14007c3b0_0 *)(a1->f0xd0_64)), *(uint32_u *)(((char *)(v1)) + 28) + *(uint32_u *)(((char *)(v1)) + 24));
}

void class_1465f72c0__vf5(struct class_1465f72c0 *self, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v9, v12, v27, v29, v31, v33, v35, v37, v39, v41, v44, v46, v48, v50, v52, v55, v56, v57,
        v58, v60, v61, v62, v70, v73, v88, v90, v92, v94, v96, v98, v100, v102, v105, v107, v109, v111,
        v113, v115, v118, v120, v122, v124, v126, v129, v131, v133, v135, v138, v140, v142, v145, v147;
    v256_t v2, v3, v26, v42, v67, v87, v103, v116, v127, v136, v143, v148;
    int32_t v4;
    float v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v69, v72,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint128_t v10, v28, v30, v32, v34, v36, v38, v40, v43, v45, v47, v49, v51, v53, v54, v59, v63, v64,
        v65, v66, v68, v71, v89, v91, v93, v95, v97, v99, v101, v104, v106, v108, v110, v112, v114, v117,
        v119, v121, v123, v125, v128, v130, v132, v134, v137, v139, v141, v144, v146, v149;
    uint8_t local_6f8[1616];

    v1 = (uint64_t)local_6f8 & 0xffffffffffffffe0;
    v2 = zext256_32((uint32_t)a3);
    v3 = v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    v4 = a2 - 600;
    if (__builtin_expect(!!(ne1_256(and256(v_fcmp_olt32x8(v_shuffle32x8(v3, *(v256_u *)&g_14617d2e0, 0, 1, 2, 3, 12, 13, 14, 15), v_shuffle128x2(v3, v3, -1, 1)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))), 0)) {
        if (v4 > 3) {
            return;
        }
        switch ((uint64_t)v4) {
        case 0:
            self->f0x148_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f3333333f333333, 0x3f3333333f333333), insert128(0x3e8f5c29, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 0.28f, 0.7f)), 0, 32));
            v5 = self->f0x5e0_f32;
            break;
        case 1:
            v6 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)) * 3.0f), 0, 32)));
            self->f0x140_32 = as_u32(v6);
            return;
        case 2:
            v7 = f32_min_x86(1.0f, as_f32((uint32_t)a3));
            v8 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(v7 + v7), 0, 32)));
            self->f0x144_32 = as_u32(v8);
            return;
        case 3:
            v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)) * 0.4f));
            self->f0x5e0_f32 = v5;
            break;
        default:
            __unreachable();
        }
        v9 = v1 + 1568;
        *(v256_t *)v9 = *(v256_t *)&self->f0x140_32;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v9, 2,   &v10);
        v11 = as_f32((uint32_t)v10) * v5;
        v12 = v1 + 1536;
        v13 = v11 * v5;
        v14 = v13 * v5;
        v15 = v14 * v5;
        v16 = v15 * v5;
        *(uint128_t *)(((char *)((void *)self)) + 288) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v10, as_u32(v11), 0, 32), insert128(v10, as_u32(v13), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(v14), 0, 32), 0, 1, 4, 3), insert128(v10, as_u32(v15), 0, 32), 0, 1, 2, 4);
        v17 = 1.0f - v5;
        v18 = v16 * v5;
        v19 = v17 * v5;
        v20 = v18 * v5;
        v21 = v19 * v5;
        v22 = v21 * v5;
        *(uint128_t *)(((char *)((void *)self)) + 304) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v10, as_u32(v16), 0, 32), insert128(v10, as_u32(v18), 0, 32), 0, 4, 2, 3), insert128(v10, as_u32(v20), 0, 32), 0, 1, 4, 3), insert128(v10, as_u32(v20 * v5), 0, 32), 0, 1, 2, 4);
        v23 = v22 * v5;
        v24 = v23 * v5;
        v25 = v24 * v5;
        v26 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v22), 0, 32), insert128(0x3f800000, as_u32(v21), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v19), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v17), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v25 * v5), 0, 32), insert128(0x3f800000, as_u32(v25), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v24), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v23), 0, 32), 0, 1, 2, 4));
        v27 = v1 + 32;
        *(v256_t *)v27 = v26;
        *(v256_t *)(((char *)((void *)self)) + 256) = v26;
        *(v256_t *)v12 = v26;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v12, 7,   &v28);
        v29 = v1 + 1504;
        *(v256_t *)v29 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v29, 6,   &v30);
        v31 = v1 + 1472;
        *(v256_t *)v31 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v31, 5,   &v32);
        v33 = v1 + 1440;
        *(v256_t *)v33 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v33, 4,   &v34);
        v35 = v1 + 1408;
        *(v256_t *)v35 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v35, 3,   &v36);
        v37 = v1 + 1376;
        *(v256_t *)v37 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v37, 2,   &v38);
        v39 = v1 + 1344;
        *(v256_t *)v39 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v39, 1,   &v40);
        v41 = v1 + 1312;
        v42 = concat256_128(v_shuffle32x4(v_shuffle32x4(v32, v30, 0, 4, -1, -1), v28, 0, 1, 4, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v38, 0, 4, 2, 3), v36, 0, 1, 4, 3), v34, 0, 1, 2, 4));
        *(v256_t *)v27 = v42;
        *(v256_t *)(((char *)((void *)self)) + 224) = v42;
        *(v256_t *)v41 = v42;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v41, 6,   &v43);
        v44 = v1 + 1280;
        *(v256_t *)v44 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v44, 5,   &v45);
        v46 = v1 + 1248;
        *(v256_t *)v46 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v46, 4,   &v47);
        v48 = v1 + 1216;
        *(v256_t *)v48 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v48, 3,   &v49);
        v50 = v1 + 1184;
        *(v256_t *)v50 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v50, 2,   &v51);
        v52 = v1 + 1152;
        *(v256_t *)v52 = *(v256_t *)v27;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v52, 1,   &v53);
        v54 = v_shuffle32x4(v45, v43, 0, 4, -1, -1);
        v55 = v1 + 160;
        v56 = v1 + 128;
        v57 = v1 + 96;
        v58 = v1 + 64;
        v59 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v53, v51, 0, 4, 2, 3), v49, 0, 1, 4, 3), v47, 0, 1, 2, 4);
        *(v256_t *)(((char *)((void *)self)) + 192) = concat256_128(v54, v59);
        v60 = 4;
        v61 = 160;
        do {
            if (!(v60 > 3)) {
                if (v60 != 3) {
                    if (v60 > 1) {
                        *(v256_t *)v27 = *(v256_t *)(((char *)((void *)self)) + 128);
                        v63 = 0;
                        v64 = 0;
                        goto L_b24;
                    }
                    if (v60 == 0) {
                        *(v256_t *)v27 = *(v256_t *)(((char *)((void *)self)) + 64);
                        v63 = 0;
                        v65 = 0;
                        v66 = 0;
                        v64 = 0;
                        goto continue_b26;
                    }
                    *(v256_t *)v27 = *(v256_t *)(((char *)((void *)self)) + 96);
                    v63 = 0;
                    v66 = 0;
                    v64 = 0;
                    goto L_b25;
                }
                v63 = 0;
            } else {
                v62 = v1 + 192;
                *(v256_t *)v62 = concat256_128(v54, v59);
                ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v62, 5,   &v63);
            }
            v67 = *(v256_t *)(((char *)((void *)self)) + v61 + 32);
            *(v256_t *)v27 = v67;
            *(v256_t *)v55 = v67;
            ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v55, 4,   &v64);
        L_b24:
            *(v256_t *)v56 = *(v256_t *)v27;
            ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v56, 3,   &v66);
        L_b25:
            *(v256_t *)v57 = *(v256_t *)v27;
            ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v57, 2,   &v65);
        continue_b26:
            v54 = v_shuffle32x4(0, v63, 4, 1, 2, 3);
            *(v256_t *)v58 = *(v256_t *)v27;
            ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v58, 1,   &v68);
            v59 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v68, v65, 0, 4, 2, 3), v66, 0, 1, 4, 3), v64, 0, 1, 2, 4);
            *(v256_t *)(((char *)((void *)self)) + v61) = concat256_128(v54, v59);
            v60 = v60 - 1;
            v61 = v61 - 32;
        } while (v61 != 0);
    } else {
        if (v4 > 3) {
            return;
        }
        switch ((uint64_t)v4) {
        case 0:
            self->f0x148_f32 = f32_fma(as_f32((uint32_t)a3), 0.28f, 0.7f);
            v69 = self->f0x5e0_f32;
            break;
        case 1:
            v6 = as_f32((uint32_t)a3) * 3.0f;
            self->f0x140_32 = as_u32(v6);
            return;
        case 2:
            v8 = as_f32((uint32_t)a3) + as_f32((uint32_t)a3);
            self->f0x144_32 = as_u32(v8);
            return;
        case 3:
            v69 = as_f32((uint32_t)a3) * 0.4f;
            self->f0x5e0_f32 = v69;
            break;
        default:
            __unreachable();
        }
        v70 = v1 + 1120;
        *(v256_t *)v70 = *(v256_t *)&self->f0x140_32;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v70, 2,   &v71);
        v72 = as_f32((uint32_t)v71) * v69;
        v73 = v1 + 1088;
        v74 = v72 * v69;
        v75 = v74 * v69;
        v76 = v75 * v69;
        v77 = v76 * v69;
        *(uint128_t *)(((char *)((void *)self)) + 288) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v71, as_u32(v72), 0, 32), insert128(v71, as_u32(v74), 0, 32), 0, 4, 2, 3), insert128(v71, as_u32(v75), 0, 32), 0, 1, 4, 3), insert128(v71, as_u32(v76), 0, 32), 0, 1, 2, 4);
        v78 = 1.0f - v69;
        v79 = v77 * v69;
        v80 = v78 * v69;
        v81 = v79 * v69;
        v82 = v80 * v69;
        v83 = v82 * v69;
        *(uint128_t *)(((char *)((void *)self)) + 304) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(v71, as_u32(v77), 0, 32), insert128(v71, as_u32(v79), 0, 32), 0, 4, 2, 3), insert128(v71, as_u32(v81), 0, 32), 0, 1, 4, 3), insert128(v71, as_u32(v81 * v69), 0, 32), 0, 1, 2, 4);
        v84 = v83 * v69;
        v85 = v84 * v69;
        v86 = v85 * v69;
        v87 = concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v83), 0, 32), insert128(0x3f800000, as_u32(v82), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v80), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v78), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(insert128(0x3f800000, as_u32(v86 * v69), 0, 32), insert128(0x3f800000, as_u32(v86), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v85), 0, 32), 0, 1, 4, 3), insert128(0x3f800000, as_u32(v84), 0, 32), 0, 1, 2, 4));
        v88 = v1 + 32;
        *(v256_t *)v88 = v87;
        *(v256_t *)(((char *)((void *)self)) + 256) = v87;
        *(v256_t *)v73 = v87;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v73, 7,   &v89);
        v90 = v1 + 1056;
        *(v256_t *)v90 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v90, 6,   &v91);
        v92 = v1 + 1024;
        *(v256_t *)v92 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v92, 5,   &v93);
        v94 = v1 + 992;
        *(v256_t *)v94 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v94, 4,   &v95);
        v96 = v1 + 960;
        *(v256_t *)v96 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v96, 3,   &v97);
        v98 = v1 + 928;
        *(v256_t *)v98 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v98, 2,   &v99);
        v100 = v1 + 896;
        *(v256_t *)v100 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v100, 1,   &v101);
        v102 = v1 + 864;
        v103 = concat256_128(v_shuffle32x4(v_shuffle32x4(v93, v91, 0, 4, -1, -1), v89, 0, 1, 4, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v101, v99, 0, 4, 2, 3), v97, 0, 1, 4, 3), v95, 0, 1, 2, 4));
        *(v256_t *)v88 = v103;
        *(v256_t *)(((char *)((void *)self)) + 224) = v103;
        *(v256_t *)v102 = v103;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v102, 6,   &v104);
        v105 = v1 + 832;
        *(v256_t *)v105 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v105, 5,   &v106);
        v107 = v1 + 800;
        *(v256_t *)v107 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v107, 4,   &v108);
        v109 = v1 + 768;
        *(v256_t *)v109 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v109, 3,   &v110);
        v111 = v1 + 736;
        *(v256_t *)v111 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v111, 2,   &v112);
        v113 = v1 + 704;
        *(v256_t *)v113 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v113, 1,   &v114);
        v115 = v1 + 672;
        v116 = concat256_128(v_shuffle32x4(v106, v104, 0, 4, -1, -1), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v114, v112, 0, 4, 2, 3), v110, 0, 1, 4, 3), v108, 0, 1, 2, 4));
        *(v256_t *)v88 = v116;
        *(v256_t *)(((char *)((void *)self)) + 192) = v116;
        *(v256_t *)v115 = v116;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v115, 5,   &v117);
        v118 = v1 + 640;
        *(v256_t *)v118 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v118, 4,   &v119);
        v120 = v1 + 608;
        *(v256_t *)v120 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v120, 3,   &v121);
        v122 = v1 + 576;
        *(v256_t *)v122 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v122, 2,   &v123);
        v124 = v1 + 544;
        *(v256_t *)v124 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v124, 1,   &v125);
        v126 = v1 + 512;
        v127 = concat256_128(v_shuffle32x4(0, v117, 4, 1, 2, 3), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v125, v123, 0, 4, 2, 3), v121, 0, 1, 4, 3), v119, 0, 1, 2, 4));
        *(v256_t *)v88 = v127;
        *(v256_t *)(((char *)((void *)self)) + 160) = v127;
        *(v256_t *)v126 = v127;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v126, 4,   &v128);
        v129 = v1 + 480;
        *(v256_t *)v129 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v129, 3,   &v130);
        v131 = v1 + 448;
        *(v256_t *)v131 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v131, 2,   &v132);
        v133 = v1 + 416;
        *(v256_t *)v133 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v133, 1,   &v134);
        v135 = v1 + 384;
        v136 = zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v134, v132, 0, 4, 2, 3), v130, 0, 1, 4, 3), v128, 0, 1, 2, 4));
        *(v256_t *)v88 = v136;
        *(v256_t *)(((char *)((void *)self)) + 128) = v136;
        *(v256_t *)v135 = v136;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v135, 3,   &v137);
        v138 = v1 + 352;
        *(v256_t *)v138 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v138, 2,   &v139);
        v140 = v1 + 320;
        *(v256_t *)v140 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v140, 1,   &v141);
        v142 = v1 + 288;
        v143 = zext256_128(v_shuffle32x4(v_shuffle32x4(v141, v139, 0, 4, -1, -1), v137, 0, 1, 4, -1));
        *(v256_t *)v88 = v143;
        *(v256_t *)(((char *)((void *)self)) + 96) = v143;
        *(v256_t *)v142 = v143;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v142, 2,   &v144);
        v145 = v1 + 256;
        *(v256_t *)v145 = *(v256_t *)v88;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v145, 1,   &v146);
        v147 = v1 + 224;
        v148 = zext256_128(v_shuffle32x4(v146, v144, 0, 4, -1, -1));
        *(v256_t *)(((char *)((void *)self)) + 64) = v148;
        *(v256_t *)v147 = v148;
        ((void (*)(FD_ANYARGS))sub_144dcdfc0)(v147, 1,   &v149);
        *(v256_t *)(((char *)((void *)self)) + 32) = zext256_128(v_shuffle32x4(0, v149, 4, 1, 2, 3));
    }
    return;
}

void class_1465f4ad0__vf10(struct class_1465f4ad0 *self, int32_t a2, uint64_t a3)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_1443ab7d0_0 *v1;
    uint32_t v2, v6, v11, v20, v21, v25, v145;
    uint64_t v3, v4, v8, v9, v12, v13, v23, v24, v30, v31, v34, v39, v40, v41, v45, v46, v47, v50, v60,
        v61, v63, v64, v71, v74, v75, v80, v94, v95, v96, v99, v100, v101, v104, v113, v114, v116, v117,
        v123, v126, v127, v132, v148, v150, v151, v152, v153, v154, v155, v156;
    void *v5, *v7, *v14, *v15, *v17, *v22, *v35, *v146;
    struct s_144ef23c0_34 *v10;
    float v16, v18;
    bool v19, v29, v147;
    uint128_t v26, v37, v44, v49, v52, v54, v57, v65, v66, v70, v79, v98, v103, v107, v110, v118, v122,
        v131;
    v256_t v27, v28, v32, v33, v36, v38, v42, v43, v48, v51, v53, v55, v56, v58, v59, v62, v67, v68, v69,
        v72, v73, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97,
        v102, v105, v106, v108, v109, v111, v112, v115, v119, v120, v121, v124, v125, v128, v129, v130,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144;
    uint8_t v149;
    uint32_t local_e0;
    uint32_t local_dc;

    if (__builtin_expect(!!(a2 < 1348042466), 0)) {
        if (__builtin_expect(!!(a2 < -1356654596), 0)) {
            if (__builtin_expect(!!(a2 != -1715170954), 0)) {
                if (a2 != -2033667330) {
                    if (a2 == -1888452019) {
                        self->f0x1f4_32 = a3;
                    }
                } else {
                    v1 = ((struct s_1443ab7d0_0 *)(*(ptr_u *)(self->f0x110_64 + ((uint64_t)(uint32_t)a3 << 3))));
                    if (v1 != NULL) {
                        sub_1443ab7d0(v1); return;
                    }
                }
            } else {
                v2 = self->f0x44_32;
                if (v2 != 0) {
                    v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
                    v4 = 0;
                    do {
                        v5 = ((char *)((void *)self)) + v4;
                        sub_14007f130(*(uint32_u *)(((char *)(v5)) + 76), ((void *)(*(uint64_u *)(((char *)(v5)) + 80))), a3);
                        v4 = v4 + 96;
                        a3 = (uint32_t)a3;
                    } while (v3 != v4);
                }
            }
        } else if (a2 != 152327935) {
            if (__builtin_expect(!!(a2 != -1356654596), 0)) {
                return;
            }
            v6 = self->f0x10c_32;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                return;
            }
            v7 = (void *)self->f0x110_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_144ef23c0_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if ((v10->f0x1a7_8 & 0x40) != 0 && (v10->f0x1a8_8 & 4) == 0) {
                    *(uint32_u *)(*(uint64_u *)v10->f0xc8_64 + 280) = a3;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        } else {
            v11 = self->f0x44_32;
            if (v11 != 0) {
                v13 = 0;
                v12 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 6);
                do {
                    v14 = ((char *)((void *)self)) + v13;
                    v15 = ((char *)(v14)) + 100;
                    v16 = *(float_u *)v15;
                    if (v16 != 0.0f) goto continue_b10;
                    v17 = ((char *)(v14)) + 104;
                    v18 = *(float_u *)v17;
                    v19 = f32_unordered(v18, 0.0f);
                    if (__builtin_expect(!!(!f32_lessgreater(v18, 0.0f) && !v19), 0)) {
                        local_dc = 0;
                        local_e0 = 0;
                        sub_1456a3d80(self->f0x10c_32, ((void *)(self->f0x110_64)), &local_dc, &local_e0);
                        v20 = local_e0;
                        *(uint32_u *)v15 = local_dc;
                        *(uint32_u *)v17 = v20;
                    }
                continue_b10:
                    v13 = v13 + 96;
                } while (v12 != v13);
            }
            v21 = self->f0x10c_32;
            if (v21 != 0) {
                v22 = (void *)self->f0x110_64;
                v23 = (uint64_t)v21 << 3;
                v24 = 0;
                do {
                    sub_14007bc50(((struct s_14007bc50_0 *)(*(uint64_u *)(((char *)(v22)) + v24))));
                    v24 = v24 + 8;
                } while (v23 != v24);
            }
            self->f0x1fc_8 = 1;
        }
    } else if (a2 == 1348042466) {
        self->f0x1f0_32 = a3;
    } else {
        if (a2 == 1435381101) {
            ((struct class_1465f4c40 *)((struct class_1465f4c40 *)self))->vf10(0x558e2d6d, (uint32_t)a3);
            sub_14007afe0(self, self->f0x7c_32); return;
        }
        if (__builtin_expect(!!(a2 != 1504616215), 1)) {
            return;
        }
        v25 = self->f0x44_32;
        if (v25 != 0) {
            v26 = v_eq32x4(xmm10, xmm10);
            v27 = concat256_128(ymm12h, xmm12);
            v28 = v_eq32x8(v27, v27);
            v29 = (uint32_t)a3 == 1;
            v30 = (uint64_t)v25 * 96 - 96;
            v31 = (v30 / 96 + 32) & 0xffffffffffffffe0;
            v32 = zext256_64(mulhi_u64(v30, 0xaaaaaaaaaaaaaaab));
            v33 = v_lshr64x4(v_shuffle64x4(v32, v32, 0, 0, 0, 0), 6);
            v34 = 0;
            v35 = ((char *)((void *)self)) + 3136;
            do {
                v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                v37 = trunc128_256(v33) | u128(0x8000000000000000, 0x8000000000000000);
                v38 = or256(v36, v256(0x3, 0x2, 0x1, 0x0));
                v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
                v40 = v_truncsats32to16x4(v26 ^ (((uint128_t)v39 << 64) | v39));
                v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
                if (((uint8_t)v41 & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2976) = v29;
                }
                if (((uint8_t)(v41 >> 8) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2880) = v29;
                }
                v42 = or256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v43 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v44 = extract32_256(v_shuffle16x16(v43, v43, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v45 = v_truncsats32to16x4(v26 ^ v_shuffle32x4(v44, v44, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 16) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2784) = v29;
                }
                v46 = v_truncsats32to16x4(extract128_256(v43, 128));
                v47 = v_truncsats32to16x4(v26 ^ (((uint128_t)v46 << 64) | v46));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 24) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2688) = v29;
                }
                v48 = or256(v36, v256(0x7, 0x6, 0x5, 0x4));
                v49 = v_sgt64x2(trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000), v37);
                v50 = v_truncsats32to16x4(v49);
                v51 = zext256_128(v26 ^ (((uint128_t)v50 << 64) | v50));
                v52 = v_truncsats32to16x8(v33);
                v53 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
                v54 = extract16_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2592) = v29;
                }
                v55 = zext256_128(v26 ^ v_shuffle16x8(v49, v49, 0, 1, 2, 3, 4, 5, 4, 6));
                v56 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)));
                v57 = extract32_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2496) = v29;
                }
                v58 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v59 = concat256_128(v_truncsats32to16x8(v58), v52);
                v60 = v_truncsats32to16x4(v26 ^ extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v60 << 64) | v60) >> 48) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2400) = v29;
                }
                v61 = v_truncsats32to16x4(v26 ^ extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v61 << 64) | v61) >> 56) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2304) = v29;
                }
                v62 = or256(v36, v256(0xb, 0xa, 0x9, 0x8));
                v63 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v62) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
                v64 = v_truncsats32to16x4(v26 ^ (((uint128_t)v63 << 64) | v63));
                v65 = ((uint128_t)v64 << 64) | v64;
                v66 = v_truncsats16to8x16(v33);
                v67 = concat256_128(v66, v_truncsats16to8x16(v_zext16to32x8(v65)));
                if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2208) = v29;
                }
                v68 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v65), zext256_128(v65), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2112) = v29;
                }
                v69 = v_sgt64x4(xor256(v62, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v70 = extract32_256(v_shuffle16x16(v69, v69, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v71 = v_truncsats32to16x4(v26 ^ v_shuffle32x4(v70, v70, 0, 0, 0, 0));
                v72 = zext256_128(((uint128_t)v71 << 64) | v71);
                v73 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 2016) = v29;
                }
                v74 = v_truncsats32to16x4(extract128_256(v69, 128));
                v75 = v_truncsats32to16x4(v26 ^ (((uint128_t)v74 << 64) | v74));
                v76 = zext256_128(((uint128_t)v75 << 64) | v75);
                v77 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1920) = v29;
                }
                v78 = or256(v36, v256(0xf, 0xe, 0xd, 0xc));
                v79 = v_sgt64x2(trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000), v37);
                v80 = v_truncsats32to16x4(v79);
                v81 = zext256_128(v26 ^ (((uint128_t)v80 << 64) | v80));
                v82 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v81, v81, 1, 1, 1, 1)), v52);
                v83 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v82, v82, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1824) = v29;
                }
                v84 = zext256_128(v26 ^ v_shuffle16x8(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6));
                v85 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v84, v84, 1, 1, 1, 1)), v52);
                v86 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v85, v85, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1728) = v29;
                }
                v87 = v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v88 = concat256_128(v_truncsats32to16x8(v87), v52);
                v89 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v88, v88, 0, 2, 1, 3))), v52);
                v90 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v89, v89, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1632) = v29;
                }
                v91 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle16x16(v87, v87, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v52);
                v92 = concat256_128(v66, v_truncsats16to8x16(v_shuffle64x4(v91, v91, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1536) = v29;
                }
                v93 = or256(v36, v256(0x13, 0x12, 0x11, 0x10));
                v94 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v93) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
                v95 = v_truncsats32to16x4(v26 ^ (((uint128_t)v94 << 64) | v94));
                v96 = v_truncsats16to8x8(((uint128_t)v95 << 64) | v95);
                if (((uint8_t)v96 & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1440) = v29;
                }
                if (((uint8_t)(v96 >> 8) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1344) = v29;
                }
                v97 = v_sgt64x4(xor256(v93, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v98 = extract32_256(v_shuffle16x16(v97, v97, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v99 = v_truncsats32to16x4(v26 ^ v_shuffle32x4(v98, v98, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 16) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1248) = v29;
                }
                v100 = v_truncsats32to16x4(extract128_256(v97, 128));
                v101 = v_truncsats32to16x4(v26 ^ (((uint128_t)v100 << 64) | v100));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 24) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1152) = v29;
                }
                v102 = or256(v36, v256(0x17, 0x16, 0x15, 0x14));
                v103 = v_sgt64x2(trunc128_256(v102) ^ u128(0x8000000000000000, 0x8000000000000000), v37);
                v104 = v_truncsats32to16x4(v103);
                v105 = zext256_128(v26 ^ (((uint128_t)v104 << 64) | v104));
                v106 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v105, v105, 1, 1, 1, 1)));
                v107 = extract16_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v107, v107, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 1056) = v29;
                }
                v108 = zext256_128(v26 ^ v_shuffle16x8(v103, v103, 0, 1, 2, 3, 4, 5, 4, 6));
                v109 = concat256_128(v52, v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)));
                v110 = extract32_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v110, v110, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 960) = v29;
                }
                v111 = v_sgt64x4(xor256(v102, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v112 = concat256_128(v_truncsats32to16x8(v111), v52);
                v113 = v_truncsats32to16x4(v26 ^ extract128_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v113 << 64) | v113) >> 48) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 864) = v29;
                }
                v114 = v_truncsats32to16x4(v26 ^ extract128_256(v_shuffle16x16(v111, v111, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v114 << 64) | v114) >> 56) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 768) = v29;
                }
                v115 = or256(v36, *(v256_u *)&g_145fc3c80);
                v116 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v115) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
                v117 = v_truncsats32to16x4(v26 ^ (((uint128_t)v116 << 64) | v116));
                v118 = ((uint128_t)v117 << 64) | v117;
                v119 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v118)), v66);
                if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 672) = v29;
                }
                v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v118), zext256_128(v118), 1, 1, 1, 1)), v66);
                if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 576) = v29;
                }
                v121 = v_sgt64x4(xor256(v115, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v122 = extract32_256(v_shuffle16x16(v121, v121, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v123 = v_truncsats32to16x4(v26 ^ v_shuffle32x4(v122, v122, 0, 0, 0, 0));
                v124 = zext256_128(((uint128_t)v123 << 64) | v123);
                v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 1, 1, 1, 1)), v66);
                if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 480) = v29;
                }
                v126 = v_truncsats32to16x4(extract128_256(v121, 128));
                v127 = v_truncsats32to16x4(v26 ^ (((uint128_t)v126 << 64) | v126));
                v128 = zext256_128(((uint128_t)v127 << 64) | v127);
                v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 1, 1, 1, 1)), v66);
                if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 384) = v29;
                }
                v130 = or256(v36, *(v256_u *)&g_145fc3c60);
                v131 = v_sgt64x2(trunc128_256(v130) ^ u128(0x8000000000000000, 0x8000000000000000), v37);
                v132 = v_truncsats32to16x4(v131);
                v133 = zext256_128(v26 ^ (((uint128_t)v132 << 64) | v132));
                v134 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v133, v133, 1, 1, 1, 1)), v52);
                v135 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v134, v134, 0, 2, 1, 3)), v66);
                if ((extract8_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 288) = v29;
                }
                v136 = zext256_128(v26 ^ v_shuffle16x8(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6));
                v137 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v136, v136, 1, 1, 1, 1)), v52);
                v138 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v137, v137, 0, 2, 1, 3)), v66);
                if ((extract8_256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 192) = v29;
                }
                v139 = v_sgt64x4(xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42);
                v140 = concat256_128(v_truncsats32to16x8(v139), v52);
                v141 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle64x4(v140, v140, 0, 2, 1, 3))), v52);
                v142 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v141, v141, 0, 2, 1, 3)), v66);
                if ((extract8_256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(((char *)(v35)) - 96) = v29;
                }
                v143 = concat256_128(v_truncsats32to16x8(xor256(v28, v_shuffle16x16(v139, v139, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v52);
                v144 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v143, v143, 0, 2, 1, 3)), v66);
                if ((extract8_256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v35 = v29;
                }
                v34 = v34 + 32;
                v35 = ((char *)(v35)) + 3072;
            } while (v31 != v34);
        }
        v145 = self->f0x10c_32;
        v146 = (void *)self->f0x110_64;
        v147 = v145 == 0;
        if (__builtin_expect(!!(v147 || (uint32_t)a3 == 1), 0)) {
            if (!v147) {
                v148 = (uint64_t)v145 << 3;
                v149 = ((uint32_t)a3 == 1) << 3;
                v150 = 0;
                do {
                    v151 = v150 + 8;
                    v152 = *(uint64_u *)(((char *)(v146)) + v150) + 424;
                    *(uint8_t *)v152 = (*(uint8_t *)v152 & 0xf7) | v149;
                    v150 = v151;
                } while (v148 != v150);
            }
        } else {
            v153 = (uint64_t)v145 << 3;
            v154 = 0;
            do {
                v155 = v154 + 8;
                v156 = *(uint64_u *)(((char *)(v146)) + v154) + 424;
                *(uint8_t *)v156 = *(uint8_t *)v156 & 0xf7;
                v154 = v155;
            } while (v153 != v154);
        }
    }
    return;
}
