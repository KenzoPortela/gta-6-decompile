#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0f00.h"
#include "americas/src/sub_story/game/camera/camera_1400c0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33e0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_1416e6e50.h"
#include "americas/src/sub_story/game/streaming/streaming_142017e60.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fdc20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_144f579b0(struct s_144f579b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_144f57ca0((void *)a1 + 0x27d0, a1);
    sub_144f57a30(a1);
    v1 = a1->f0x720_64;
    v2 = a1->f0x7f0_64;
    v3 = a1->f0x2fe0_64;
    a1->f0x2fe0_64 = v1;
    v4 = a1->f0x2fe8_64;
    a1->f0x2fe8_64 = v2;
    v5 = a1->f0x8c0_64;
    v6 = a1->f0x2ff0_64;
    a1->f0x2ff0_64 = v5;
    if (__builtin_expect(!!(v1 != v3 || v2 != v4 || v5 != v6), 0)) {
        a1->f0x5cb_8 = 1;
    }
    return;
}

void sub_144f57a30(struct s_144f57a30_0 *a1)
{
    sub_144f57a50((void *)a1 + 3840, a1->f0x8_64 & 0xfffffffffffffff0); return;
}

void sub_144f57a50(struct s_144f57a50_0 *a1, struct s_144f57a50_1 *a2)
{
    struct s_144f57a50_32 *v1;
    uint128_t v2, v3, v6, v8, v9;
    uint32_t v4;
    float v5, v11, v12, v13, v14, v15;
    int32_t v7;
    struct s_144f57a50_33 *v10;
    uint64_t v16;
    uint8_t local_68[8];

    v1 = (struct s_144f57a50_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x64_32;
        v3 = *(uint128_t *)((void *)v1 + 80);
    }
    a1->f0x1a0_32 = v2;
    v4 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v4 - a1->f0x198_32 > 200), 0)) {
        v5 = f32_sqrt(as_f32((uint32_t)v2));
        a1->f0x198_32 = v4;
        v6 = ~insert128(v2, (uint32_t)-(int32_t)(v5 < 0.01f), 0, 32) & insert128(v2, as_u32(v5), 0, 32);
        if (__builtin_expect(!!(0.01f > v5), 0)) {
            v2 = 0;
        }
        v7 = a1->f0x0_32;
        if (__builtin_expect(!!(v7 < 1), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = (struct s_144f57a50_33 *)sub_1451afbc0(a1, (uint32_t)(v7 - 1));
            v11 = 1.0f / ((float)(int64_t)(uint64_t)(v4 - v10->f0x0_32) * 0.001f);
            v12 = (as_f32((uint32_t)v6) - v10->f0x4_f32) * v11;
            v8 = insert128(v6, as_u32(v12), 0, 32);
            v9 = insert128(v6, as_u32((v12 - v10->f0x8_f32) * v11), 0, 32);
        }
        sub_144f57c20(local_68, v6, v8, v9);
        sub_144f57c40(a1, local_68);
    }
    v13 = *(float_u *)&g_14abbef4c * 0.8f;
    v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
    v15 = 1.0f - v14;
    a1->f0x19c_f32 = f32_fma(v15, a1->f0x19c_f32, as_f32((uint32_t)v2) * v14);
    v16 = *(uint64_u *)(a2->f0x0_64 + 1136);
    if (__builtin_expect(!!(v16 != (uint64_t)class_1461f7650__vf142), 0)) {
        ((fn_t)v16)(a2, local_68, 0, 0.0);
    } else {
        class_1461f7650__vf142((struct class_1461f7650 *)a2, local_68, 0);
    }
    a1->f0x1a4_f32 = f32_fma(v14, f32_fma(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)), *(float_u *)&local_68[4], as_f32((uint32_t)v3) * *(float_u *)local_68), v15 * a1->f0x1a4_f32);
    return;
}

struct s_144f57c20_0 *sub_144f57c20(struct s_144f57c20_0 *a1, float a2, float a3, float a4)
{
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x4_32 = as_u32(a2);
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = as_u32(a4);
    return a1;
}

void sub_144f57c40(struct s_144f57c40_0 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;

    *(uint128_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x4_32 << 4) + 8) = *(uint128_u *)a2;
    v1 = (int64_t)(int32_t)a1->f0x4_32 + 1;
    a1->f0x4_32 = (uint32_t)v1 - (uint32_t)(v1 / 25 * 5) * 5;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 < 25), 0)) {
        a1->f0x0_32 = v2 + 1;
    }
    return;
}

void sub_144f57ca0(struct s_144f57ca0_0 *a1, struct s_144f57ca0_1 *a2)
{
    struct s_144f57ca0_32 *v1, *v2;
    struct s_144f57ca0_36 *v3;
    uint64_t v4, v5, v6, v9, v14, v21, v22, v23, v26, v31;
    bool v7, v24;
    uint32_t v8, v15, v25, v32;
    uint8_t v10, v27;
    void *v11, *v12, *v28, *v29;
    struct s_144f57ca0_37 *v13;
    uint16_t v16, v17, v33, v34;
    struct s_144f57ca0_33 *v18, *v19;
    struct s_144f57ca0_34 *v20;
    struct s_144f57ca0_35 *v30;

    a1->f0x794_32 = a2->f0x18_32;
    a1->f0x78c_64 = a2->f0x10_64;
    v1 = (struct s_144f57ca0_32 *)a2->f0x3040_64;
    if (__builtin_expect(!!(a1->f0x7a0_64 != (uint64_t)v1), 0)) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_144f57ca0_32 *)a1->f0x7a0_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 1952);
        }
        a1->f0x7a0_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v3 = *(ptr_u *)&g_14abbf370;
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == -2) {
                    __trap("bp");
                }
                v5 = *(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v4) | (v4 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v5);
                v7 = v4 == v6;
                if (v4 != v6) {
                    v4 = v7 ? v4 : v6;
                } else {
                    break;
                }
            }
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v9 = v3->f0x28_64 + ((uint32_t)v4 >> 3);
            v10 = atomic_or8(v9, (uint8_t)((uint32_t)1 << ((uint8_t)v4 & 7)));
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) {
                __trap("bp");
            }
            v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v3, v12, 1);
            }
            sub_1450cb0c0(v12, (void *)a1 + 1952, v1->f0x8_16);
            v13 = *(ptr_u *)&g_14abbf370;
            v14 = v13->f0x0_64;
            v15 = v13->f0x8_32;
            v16 = ((uint64_t)v12 - v14) / v15;
            v17 = v1->f0x8_16;
            if (v17 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v13->f0x28_64 + ((uint32_t)v17 >> 3)) >> ((uint32_t)v17 & 7)) & 1 ? v14 + v15 * v17 : 0) + 8) = v16;
            }
            v1->f0x8_16 = v16;
        }
        sub_144d9dab0(&g_14abbf350);
    }
    v18 = (struct s_144f57ca0_33 *)a2->f0x3050_64;
    if (__builtin_expect(!!(a1->f0x7a8_64 != (uint64_t)v18), 0)) {
        sub_140004b40(&g_14abbf350);
        v19 = (struct s_144f57ca0_33 *)a1->f0x7a8_64;
        if (v19 != NULL) {
            sub_1452dfd90(v19, (void *)a1 + 1960);
        }
        a1->f0x7a8_64 = (uint64_t)v18;
        if (v18 != NULL) {
            v20 = *(ptr_u *)&g_14abbf370;
            v21 = v20->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == -2) {
                    __trap("bp");
                }
                v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
                v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
                v24 = v21 == v23;
                if (v21 != v23) {
                    v21 = v24 ? v21 : v23;
                } else {
                    break;
                }
            }
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) {
                __trap("bp");
            }
            v29 = v28 + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(v29, (void *)a1 + 1960, v18->f0x8_16);
            v30 = *(ptr_u *)&g_14abbf370;
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = v18->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            v18->f0x8_16 = v33;
        }
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x7b0_32 = a2->f0x3058_32;
    a1->f0x7c0_8 = (a1->f0x7c0_8 & 0xfe) | ((int32_t)a2->f0x3034_32 > 0);
    a1->f0x7b4_32 = a2->f0x10a8_32;
    a1->f0x7b8_32 = a2->f0xcd0_32;
    a1->f0x7bc_32 = a2->f0xe74_32;
    ((void (*)(FD_ANYARGS))sub_144f57fd0)(a1, a2, __noarg); return;
}

void sub_144f57fd0(struct s_144f587e0_0 *a1, struct s_144f57fd0_1 *a2)
{
    sub_145108360(a2->f0x130_32, (void *)a1 + 1604);
    sub_144f58310((void *)a1 + 240, a2->f0x130_32, a2->f0x1d8_64);
    sub_144f58b60((void *)a1 + 32, (void *)a2 + 304);
    sub_144f587e0(a1, (void *)a2 + 304);
    sub_144f58270((void *)a1 + 256, (uint16_t)a2->f0x130_32, a2->f0x1b8_64);
    sub_144f58180((void *)a1 + 384, (uint8_t)a2->f0x130_32, a2->f0x178_64);
    sub_144f583d0((void *)a1 + 388, a2->f0x130_32, a2->f0x1c8_64);
    sub_144f581e0((void *)a1 + 412, (uint8_t)a2->f0x130_32, a2->f0x140_64);
    sub_144f58140((void *)a1 + 436, (uint16_t)a2->f0x130_32, a2->f0x190_64);
    sub_144f58640((void *)a1 + 440, a2->f0x130_32, a2->f0x1e8_64);
    sub_144f58100((void *)a1 + 456, (uint8_t)a2->f0x130_32, a2->f0x160_64);
    sub_144f58520((void *)a1 + 460, (uint16_t)a2->f0x130_32, a2->f0x1b0_64); return;
}

void sub_144f58100(void *a1, uint8_t a2, uint64_t a3)
{
    struct s_144f58100_32 *v1;

    v1 = (struct s_144f58100_32 *)sub_144f58130(a2, a3);
    if (v1 != NULL) {
        *(uint8_t *)a1 = v1->f0x33_8;
    }
    return;
}

void *sub_144f58130(uint8_t a1, uint64_t a2)
{
    return (void *)((a1 & 0x10) != 0 ? a2 : 0);
}

void sub_144f58140(void *a1, uint16_t a2, uint64_t a3)
{
    struct s_144f58140_32 *v1;

    v1 = (struct s_144f58140_32 *)sub_144f58170(a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint32_u *)a1 = v1->f0x64_32;
    }
    return;
}

void *sub_144f58170(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 10) & 1 ? a2 : 0);
}

void sub_144f58180(void *a1, uint8_t a2, uint64_t a3)
{
    struct s_144f58180_32 *v1;
    int32_t v2;

    v1 = (struct s_144f58180_32 *)sub_144f581d0(a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint8_t *)a1 = (uint8_t)sub_1400c0fb0(v1->f0x3c_32);
        v2 = v1->f0x34_32;
        *(uint8_t *)(a1 + 1) = v2 < 2;
        *(uint8_t *)(a1 + 2) = (uint32_t)(v2 - 9) < 0xfffffffe;
    }
    return;
}

void *sub_144f581d0(int8_t a1, uint64_t a2)
{
    return (void *)(a1 < 0 ? a2 : 0);
}

void sub_144f581e0(struct s_144f581e0_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_144f581e0_32 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_144f581e0_33 *v4;
    uint32_t v5, v6;

    v1 = (struct s_144f581e0_32 *)sub_144f58260(a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x58_64;
        a1->f0x0_64 = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
        a1->f0x8_32 = v1->f0x38_32;
        a1->f0x10_32 = v1->f0x3c_32;
        a1->f0xc_8 = v1->f0x40_8;
        v3 = v1->f0x80_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        } else {
            v6 = 0x1ffff;
        }
        a1->f0x14_32 = v6;
    }
    return;
}

void *sub_144f58260(uint8_t a1, uint64_t a2)
{
    return (void *)((a1 & 1) != 0 ? a2 : 0);
}

void sub_144f58270(struct s_144f58270_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_144f58270_32 *v1;
    uint32_t v2, v3;
    v256_t v4, v5, v6;

    v1 = (struct s_144f58270_32 *)sub_144f58300(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_149271d48;
    if (v1->f0x12c_8 == 0) {
        v3 = v2;
    } else {
        v3 = v1->f0xd0_32;
    }
    a1->f0x70_32 = v3;
    if (v1->f0x12c_8 != 0) {
        v2 = v1->f0xd4_32;
    }
    a1->f0x74_32 = v2;
    a1->f0x78_8 = v1->f0x171_8;
    v4 = *(v256_u *)((void *)v1 + 64);
    v5 = *(v256_u *)((void *)v1 + 96);
    v6 = *(v256_u *)((void *)v1 + 144);
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)((void *)v1 + 128);
    *(v256_u *)a1 = v4;
    *(v256_u *)((void *)a1 + 32) = v5;
    *(v256_u *)((void *)a1 + 80) = v6;
    return;
}

void *sub_144f58300(int16_t a1, uint64_t a2)
{
    return (void *)(a1 < 0 ? a2 : 0);
}

void sub_144f58310(struct s_144f58310_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144f58310_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_144f58310_33 *v4;
    uint8_t v7, v8;

    v1 = (struct s_144f58310_32 *)sub_144f583c0(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = sub_140830ac0(v1->f0x30_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x0_32 = v3;
    v6 = v1->f0xb0_32;
    a1->f0x4_32 = v6;
    v7 = (a1->f0x8_8 & 0xfe) | (v6 == 3);
    a1->f0x8_8 = v7;
    v8 = (v7 & 0xfd) | ((v1->f0xb0_32 == 1) << 1);
    a1->f0x8_8 = v8;
    a1->f0x8_8 = (v8 & 0xfb) | ((v1->f0xb0_32 == 2) << 2);
    return;
}

void *sub_144f583c0(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 19) & 1 ? a2 : 0);
}

void sub_144f583d0(struct s_144f583d0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144f583d0_32 *v1;
    uint8_t v2, v10;
    uint32_t v3, v5, v6, v7, v8, v12, v14;
    struct s_144f583d0_33 *v4;
    bool v9;
    uint64_t v11;
    struct s_144f583d0_34 *v13;

    v1 = (struct s_144f583d0_32 *)sub_144f584d0(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    a1->f0x0_32 = v1->f0x4c_32;
    a1->f0x4_32 = v1->f0x38_32;
    if (__builtin_expect(!!(v1->f0x30_8 != 1), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x50_32;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            v2 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v3 & 0xfffe0000;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            v7 = ~v6 & v4->f0x30_32;
            v8 = v6 & 0x7fe0000;
            v9 = v8 == v5;
            v10 = v7 == 0;
            if (__builtin_expect(!!(v7 != 0 || v8 != v5), 0)) {
                if ((v10 & v9) == 1) {
                    v2 = v4->f0x0_64 != 0;
                } else {
                    v2 = 0;
                }
            } else {
                v2 = v4->f0x0_64 != 0;
            }
        }
    }
    a1->f0xc_8 = v2;
    v11 = sub_144f8cb60(v1->f0x50_32);
    if (v11 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = *(ptr_u *)&g_14abbe8c8;
        v14 = (uint32_t)((v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    a1->f0x10_32 = v12;
    sub_144f584e0(v1, (void *)a1 + 20, (void *)a1 + 8); return;
}

void *sub_144f584d0(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 17) & 1 ? a2 : 0);
}

void sub_144f584e0(struct s_144f584e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x88_32;
    if (__builtin_expect(!!((~v1 & 0x1ffff) != 0), 0)) {
        *(uint32_u *)a2 = v1;
        v2 = *(uint32_u *)&g_14abbef40 - a1->f0x84_32;
    } else {
        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x1ffff;
        v2 = 0;
    }
    *(uint32_u *)a3 = v2;
    return;
}

void sub_144f58520(struct s_144f58520_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_144f58520_32 *v1;
    uint32_t v2, v5;
    void *v3, *v6;
    uint64_t v4, v7;

    v1 = (struct s_144f58520_32 *)sub_144f58630(a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint64_t)v1 + 48 != (uint64_t)a1) {
        a1->f0x4_32 = 0;
        v2 = v1->f0x34_32;
        if (v2 != 0) {
            v3 = (void *)v1 + 56;
            v4 = (uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2;
            if (a1->f0x0_32 < v2) {
                a1->f0x0_32 = v2;
            }
            memcpy((void *)a1 + 8, v3, v4);
            a1->f0x4_32 = v2;
        }
    }
    if (__builtin_expect(!!((uint64_t)v1 + 616 != (uint64_t)&a1->f0x238_32), 0)) {
        a1->f0x23c_32 = 0;
        v5 = v1->f0x26c_32;
        if (v5 != 0) {
            v6 = (void *)v1 + 624;
            v7 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
            if (a1->f0x238_32 < v5) {
                a1->f0x238_32 = v5;
            }
            memcpy((void *)a1 + 576, v6, v7);
            a1->f0x23c_32 = v5;
        }
    }
    a1->f0x471_8 = v1->f0x4aa_8;
    a1->f0x472_8 = v1->f0x4ab_8;
    a1->f0x474_32 = v1->f0x4ac_32;
    a1->f0x470_8 = v1->f0x4a9_8;
    return;
}

void *sub_144f58630(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 14) & 1 ? a2 : 0);
}

void sub_144f58640(struct s_144f58640_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144f58640_32 *v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v7, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20;
    struct s_144f58640_33 *v6;
    void *v8, *v16;
    struct s_144f58640_34 *v14;

    v1 = (struct s_144f58640_32 *)sub_144f587d0(a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (a1->f0x0_8 & 0xfe) | (v1->f0x89_8 & 1);
    v3 = (v2 & 0xfb) | (((~v1->f0x89_8 & 5) == 0) << 2);
    a1->f0x0_8 = v2;
    a1->f0x0_8 = v3;
    v4 = (v3 & 0xfd) | (((~v1->f0x89_8 & 3) == 0) << 1);
    a1->f0x0_8 = (v4 & 0xf7) | (v1->f0x89_8 & 8);
    a1->f0x0_8 = v4;
    v5 = v1->f0x98_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = v5 & 0x1ffff;
        v8 = (void *)v6->f0x28_64;
        v9 = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
        if ((~v9 & v6->f0x30_32) != 0) {
            v10 = 0x1ffff;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000) || v6->f0x0_64 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = v6->f0x8_32;
            v12 = (v7 * v11 / v11) & 0x1ffff;
            v10 = (*(uint32_u *)(v8 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
    } else {
        v10 = 0x1ffff;
    }
    a1->f0x8_32 = v10;
    v13 = v1->f0x94_32;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = *(ptr_u *)&g_14abbe8c8;
        v15 = v13 & 0x1ffff;
        v16 = (void *)v14->f0x28_64;
        v17 = *(uint32_u *)(v16 + ((uint64_t)v15 << 2));
        if ((~v17 & v14->f0x30_32) != 0) {
            v18 = 0x1ffff;
        } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000) || v14->f0x0_64 == 0) {
            v18 = 0x1ffff;
        } else {
            v19 = v14->f0x8_32;
            v20 = (v15 * v19 / v19) & 0x1ffff;
            v18 = (*(uint32_u *)(v16 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
        }
    } else {
        v18 = 0x1ffff;
    }
    a1->f0x4_32 = v18;
    a1->f0xc_32 = v1->f0x8c_32;
    return;
}

void *sub_144f587d0(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 >> 21) & 1 ? a2 : 0);
}

void sub_144f587e0(struct s_144f587e0_0 *a1, struct s_144f587e0_1 *a2)
{
    uint32_t v1, v12, v15, v17;
    struct s_144f587e0_32 *v2;
    uint16_t v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v11, v19;
    struct s_144f589c0_1 *v13;
    struct s_144f587e0_33 *v14;
    struct s_144f587e0_34 *v16;
    struct s_144f587e0_35 *v18;

    v1 = a2->f0x0_32;
    v2 = (struct s_144f587e0_32 *)sub_144f589a0(v1, a2->f0x50_64);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (a1->f0x14_8 & 0xfe) | (v2->f0x30_32 == 4);
        v5 = (v4 & 0xfd) | ((v2->f0x34_8 << 1) & 2);
        a1->f0x14_8 = v4;
        a1->f0x14_8 = v5;
        v6 = (v5 & 0xfb) | ((v2->f0x34_8 << 1) & 4);
        a1->f0x14_8 = v6;
        v7 = (v6 & 0xf7) | ((v2->f0x34_8 << 1) & 8);
        a1->f0x14_8 = v7;
        v8 = (v7 & 0xef) | ((v2->f0x34_8 << 1) & 0x10);
        a1->f0x14_8 = v8;
        v9 = (v8 & 0xdf) | (((v2->f0x30_32 & 0xfffffffe) == 2) << 5);
        a1->f0x14_8 = v9;
        if (__builtin_expect(!!((v2->f0x30_32 & 0xfffffffe) == 2), 0)) {
            v10 = v2->f0x45_8 << 6;
        } else {
            v10 = 0;
        }
        v11 = (v9 & 0xbf) | v10;
        a1->f0x14_8 = v11;
        v12 = v2->f0x120_32;
        a1->f0x4_8 = (-(int32_t)(v12 == 32) | 1) + v2->f0x3c_8;
        a1->f0x8_32 = v12;
        v13 = (struct s_144f589c0_1 *)v2->f0x20_64;
        v14 = (struct s_144f587e0_33 *)sub_144f589c0(v2->f0x18_32, v13);
        if (v14 != NULL) {
            v15 = (int16_t)v14->f0x6_16 + v2->f0x38_32;
        } else {
            v15 = 0;
        }
        a1->f0xc_32 = v15;
        v16 = (struct s_144f587e0_34 *)sub_144f589c0(v2->f0x18_32, v13);
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            v17 = (int16_t)v16->f0x4_16;
        } else {
            v17 = 0xffffffff;
        }
        a1->f0x10_32 = v17;
        a1->f0x14_8 = (v11 & 0x7f) | ((uint8_t)sub_144f58a10(v2) << 7);
        a1->f0x0_32 = (uint32_t)sub_144f58a90(v2);
        a1->f0x15_8 = (a1->f0x15_8 & 0xfe) | (v2->f0x130_8 & 1);
        v3 = a2->f0x0_32;
    }
    v18 = (struct s_144f587e0_35 *)sub_144f589b0(v3, a2->f0x78_64);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = (a1->f0x15_8 & 0xfd) | ((v18->f0x40_8 >> 1) & 2);
        a1->f0x15_8 = v19;
        a1->f0x15_8 = (v19 & 0xfb) | ((v18->f0x40_8 >> 1) & 4);
    } else {
        a1->f0x15_8 = a1->f0x15_8 & 0xf9;
    }
    return;
}

void *sub_144f589a0(uint32_t a1, uint64_t a2)
{
    return (void *)((a1 & 0x100) != 0 ? a2 : 0);
}

void *sub_144f589b0(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 13) & 1 ? a2 : 0);
}

void *sub_144f589c0(uint32_t a1, struct s_144f589c0_1 *a2)
{
    void *v1;

    if (((a1 == 0) | (a2 == NULL)) != 0) {
        return NULL;
    }
    if (a2->f0x10c_32 > (uint16_t)a1) {
        v1 = (void *)(a2->f0x110_64 + (uint64_t)(uint16_t)a1 * 216);
        if (*(uint8_t *)(v1 + 210) == 0 && *(uint16_u *)(v1 + 208) == (uint16_t)(a1 >> 16)) {
            return v1;
        }
    }
    return NULL;
}

int8_t sub_144f58a10(struct s_144f58a10_0 *a1)
{
    struct s_144f58a10_32 *v1;
    struct s_144f58a10_34 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144f58a10_32 *)sub_144f589c0(a1->f0x18_32, a1->f0x20_64);
    v2 = (struct s_144f58a10_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v2 == NULL || v1 == NULL || (a1->f0x130_8 & 1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(int32_u *)(v2->f0x700_64 + 5620) >= (int32_t)(int16_t)v1->f0x6_16 - 2), 0)) {
        v3 = v1->f0xc_32;
        if (v3 != 0) {
            v4 = (uint64_t)(v3 - 1) << 4;
            return 0.0f >= *(float_u *)(v1->f0x10_64 + v4);
        }
    }
    return 0;
}

uint128_t sub_144f58a90(struct s_144f58a90_0 *a1)
{
    struct s_144f58a90_32 *v1;
    float v2, v3, v6;
    uint128_t v4;
    struct s_144f58a90_35 *v5;

    v1 = (struct s_144f58a90_32 *)sub_144f589c0(a1->f0x18_32, a1->f0x20_64);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xd3_8 & 2) != 0), 0)) {
        v2 = (float)(int32_t)(int16_t)v1->f0x4_16;
        v3 = (float)(int32_t)((int16_t)v1->f0x6_16 + a1->f0x38_32) - v2;
        if (__builtin_expect(!!(1e-6f > v3), 0)) {
            v4 = 0x3f800000;
        } else {
            v5 = *(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792);
            v6 = (1.0f - v2 + v5->f0x1690_f32 + (float)(int32_t)v5->f0x1684_32) / v3;
            v4 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        }
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_144f58b60(struct s_144f58b60_0 *a1, struct s_144f58b60_1 *a2)
{
    uint8_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_144f58b60_32 *v2;
    uint32_t v12, v13;
    uint8_t local_a0[8];
    uint64_t local_98;

    v1 = a1->f0xcc_8;
    a1->f0xcc_8 = v1 & 0xfe;
    v2 = (struct s_144f58b60_32 *)sub_144f58d30(a2->f0x0_32, a2->f0xa0_64);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v1 | 1;
    a1->f0xcc_8 = v3;
    v4 = (v3 & 0xfd) | ((uint8_t)(v2->f0x74_32 >> 7) & 2);
    a1->f0xcc_8 = v4;
    v5 = (v4 & 0xfb) | ((uint8_t)(v2->f0x74_32 >> 9) & 4);
    a1->f0xcc_8 = v5;
    v6 = (v5 & 0xf7) | ((uint8_t)(v2->f0x74_32 >> 9) & 8);
    a1->f0xcc_8 = v6;
    v7 = (v6 & 0xef) | ((uint8_t)(v2->f0x74_32 >> 6) & 0x10);
    a1->f0xcc_8 = v7;
    v8 = (v7 & 0xdf) | ((v2->f0x74_8 << 5) & 0x20);
    a1->f0xcc_8 = v8;
    v9 = (v8 & 0xbf) | ((uint8_t)(v2->f0x74_32 >> 9) & 0x40);
    a1->f0xcc_8 = v9;
    a1->f0xcc_8 = (v9 & 0x7f) | ((uint8_t)(v2->f0x74_32 >> 9) & 0x80);
    a1->f0xc4_32 = v2->f0xb4_32;
    *(uint128_t *)((void *)a1 + 144) = *(uint128_t *)((void *)v2 + 128);
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((void *)v2 + 144);
    a1->f0x88_32 = v2->f0xbc_32;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)v2 + 160);
    a1->f0xc0_32 = v2->f0xb0_32;
    v10 = (a1->f0xcd_8 & 0xfe) | ((uint8_t)(v2->f0x74_32 >> 17) & 1);
    a1->f0xcd_8 = v10;
    v11 = (v10 & 0xfd) | ((uint8_t)(v2->f0x74_32 >> 17) & 2);
    a1->f0xcd_8 = v11;
    a1->f0xcd_8 = (v11 & 0xfb) | ((uint8_t)(v2->f0x74_32 >> 17) & 4);
    a1->f0xc8_32 = v2->f0x40_32;
    sub_1400c0f00(v2, local_a0);
    v12 = *(uint32_u *)local_a0;
    v13 = *(uint32_u *)&local_a0[4];
    if (((v12 > 16) | (v13 == 0)) == 0) {
        if (v13 != 1) {
            memcpy((void *)a1 + 8, &local_98, (uint64_t)v13 << 3);
        } else {
            a1->f0x8_64 = local_98;
        }
    }
    a1->f0x0_32 = v12;
    a1->f0x4_32 = v13;
    return;
}
