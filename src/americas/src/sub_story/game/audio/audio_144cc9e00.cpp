#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cc9e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f570.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/control/control_144cde4d0.h"
#include "americas/src/sub_story/game/audio/audio_144ce3450.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/physics/physics_145180a40.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

void sub_144cc9e00(struct class_146722e50 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1;

    v1 = concat256_128(ymm0h, xmm0);
    *(v256_u *)(((char *)((void *)a1)) + 124) = v_eq32x8(v1, v1);
    a1->f0x9a_64 = 0xffffffffffffffff;
    return;
}

struct class_146722e50 *class_146722e50::ctor(struct class_1462e6510 *a2, struct class_146723190 *a3)
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(10, 0);
    this->vt = ((struct class_146722e50_vtbl *)((void *)&g_146722e50));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_64 = (uint64_t)a3;
    this->f0x70_32 = 0;
    this->f0xa2_8 = 0;
    this->f0xa3_8 = (this->f0xa3_8 & 0xfc) + 1;
    sub_144cc9e00(this);
    this->vt->vf14(this);
    sub_140b21fa0(((struct class_146720e30 *)(this)), ((struct class_146699e40 *)(class_1462e6510__vf21(a2))));
    sub_144cc9eb0(this);
    return this;
}

void sub_144cc9eb0(struct class_146722e50 *a1)
{
    void *v1;
    struct s_144ee2e80_0 *v2;
    struct s_144cc9eb0_32 *v3;
    struct s_144cc9eb0_33 *v4;
    struct s_144cc9eb0_34 *v5;
    struct s_144cc9eb0_35 *v6;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_144cc9eb0_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7ae148;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_144cc9eb0_33 *)sub_144ee2e80(v2, v1, 2);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_144cc9eb0_34 *)sub_144ee2e80(v2, v1, 1);
    if (v5 != NULL) {
        v5->f0x78_32 = 0x3f7ae148;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_144cc9eb0_35 *)sub_144ee2e80(v2, v1, 3);
    if (v6 != NULL) {
        v6->f0x78_8 = 8;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
    }
    return;
}

struct class_146722e50 *class_146722e50::deleting_dtor(uint32_t a2)
{
    struct s_144cc9f80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd4f8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_146722e50__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v22,
        *v23, *v26, *v27;
    uint8_t v2, v9, v13, v21, v24;
    uint64_t v10;
    uint32_t v25;

    v1 = ((char *)(a2)) + 512;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a2)) + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(((char *)(v3)) + 4) = 0;
    v4 = ((char *)(v3)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v3)) + 5) = *(uint8_t *)v5;
    v6 = ((char *)(a2)) + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 0;
    *(uint8_t *)(((char *)(v7)) + 4) = 0;
    v8 = ((char *)(v7)) + 6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfc) | 2;
    v9 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v7)) + 5) = v9;
    v10 = (uint64_t)v2 + 2;
    *(uint8_t *)v5 = v9 + 1;
    v11 = ((char *)(a2)) + ((uint64_t)(uint8_t)v10 << 3);
    *(uint32_u *)v11 = 0x20002;
    *(uint8_t *)(((char *)(v11)) + 4) = 6;
    v12 = ((char *)(v11)) + 6;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) | 2;
    v13 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v11)) + 5) = v13;
    *(uint8_t *)v5 = v13 + 1;
    v14 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 3) << 3);
    *(uint32_u *)v14 = 0;
    *(uint8_t *)(((char *)(v14)) + 4) = 0;
    v15 = ((char *)(v14)) + 6;
    *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v14)) + 5) = *(uint8_t *)v5;
    v16 = ((char *)(a2)) + 514;
    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
    v17 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 4) << 3);
    *(uint32_u *)v17 = 1;
    *(uint8_t *)(((char *)(v17)) + 4) = 0;
    v18 = ((char *)(v17)) + 6;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfc;
    *(uint8_t *)(((char *)(v17)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v19 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 5) << 3);
    *(uint32_u *)v19 = 0x10001;
    *(uint8_t *)(((char *)(v19)) + 4) = 0;
    v20 = ((char *)(v19)) + 6;
    *(uint8_t *)v20 = (*(uint8_t *)v20 & 0xfc) | 2;
    v21 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v19)) + 5) = v21;
    *(uint8_t *)v5 = v21 + 1;
    v22 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + ((v10 & 0xffffffffffffff00) | 6)) << 3);
    *(uint32_u *)v22 = 0x30003;
    *(uint8_t *)(((char *)(v22)) + 4) = 6;
    v23 = ((char *)(v22)) + 6;
    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfc) | 2;
    v24 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v22)) + 5) = v24;
    v25 = (uint32_t)v2 + 8;
    *(uint8_t *)v5 = v24 + 1;
    v26 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 7) << 3);
    *(uint32_u *)v26 = 0;
    *(uint8_t *)(((char *)(v26)) + 4) = 0;
    v27 = ((char *)(v26)) + 6;
    *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v26)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v1 = v25;
    *(uint8_t *)v16 = *(uint8_t *)v16 + 1;
    return v25;
}

void class_146722e50::vf8(struct class_146696f80 *a2)
{
    struct s_144cca210_32 *v1;
    uint8_t v2, v3;
    uint8_t local_78;

    if (__builtin_expect(!!((this->f0xa3_8 & 1) != 0), 0)) {
        sub_144cca3c0(this, a2);
    }
    v1 = (struct s_144cca210_32 *)this->f0x60_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_78);
    this->f0xa2_8 = local_78;
    if ((uint8_t)sub_1451461e0(v1) == 0) {
        if (this->f0xa2_8 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(this->f0x60_64)), 0) == 0), 1)) {
                v2 = 255;
                this->f0xa2_8 = v2;
            }
        }
    } else {
        v3 = 0;
        this->f0xa2_8 = v3;
    }
    sub_144cca410(this);
    sub_144cca6a0(this, a2, ((struct s_144cca6a0_2 *)(&local_78)));
    sub_144ccac70(this, a2);
    sub_144ccd4d0(this, a2, __noarg, __noarg);
    sub_144ccd970(this, a2, ((struct s_144ccd970_2 *)(&local_78)));
    return;
}

int32_t class_146722e50::vf10(uint64_t a2, uint16_t a3)
{
    struct s_144cca2e0_32 *v1;
    uint64_t v2, v6;
    struct s_144cca2e0_33 *v3;
    float v4;
    uint128_t v5;
    void *v7;

    v1 = (struct s_144cca2e0_32 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v1, 10) == 0) {
        if (__builtin_expect(!!(a3 > 1), 0)) {
            return 0;
        }
    } else {
        v2 = sub_14529a9c0(v1->f0x5b4_32, 10);
        if (a3 > 1) {
            return 0;
        }
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    v3 = (struct s_144cca2e0_33 *)sub_144ee2e80(((struct s_14062ec80_32 *)(this->f0x10_64)), ((void *)(this->f0x18_64)), a3);
    if (v3 == NULL || this->f0xa2_8 == 255) {
        return 0;
    }
    v4 = v3->f0x5c_f32;
    if (v4 == 1.0f) {
        v5 = (uint128_t)as_u32(v4);
        v6 = 0;
        return (v6 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) > 0.0f);
    }
    if (v4 != 0.0f && (v3->f0x50_8 != 0 || v3->f0x51_8 == 1)) {
        v7 = ((char *)((void *)v3)) + 64;
        v5 = sub_1400fac80(v7, v4);
        v6 = __clobbered_rcx;
    } else {
        v5 = (uint128_t)as_u32(v4);
        v6 = 0;
    }
    return (v6 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v5) > 0.0f);
}

uint128_t class_146722e50::vf14()
{
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x74_64 = 0;
    return 0;
}

void sub_144cca3c0(struct class_146722e50 *a1, struct s_144f64b10_0 *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_144cce240(a1, ((struct class_1462e6510 *)(a1->f0x60_64)));
    v2 = (a1->f0xa3_8 & 0xfd) | (uint8_t)(v1 << 1);
    a1->f0xa3_8 = v2;
    if ((uint8_t)v1 == 0) {
        v3 = v2;
    } else {
        sub_144cce940(a1, a2);
        v3 = a1->f0xa3_8;
    }
    a1->f0xa3_8 = v3 & 0xfe;
    return;
}

void sub_144cca410(struct class_146722e50 *a1)
{
    uint64_t v1, v8, v12;
    struct s_144cca410_32 *v2;
    int8_t v3, v4, v10, v18;
    struct class_1462e6510 *v5;
    uint128_t v6, v13, v14, v15, v16, v19, v20, v22, v23, v25;
    uint32_t v7, v17;
    struct s_144cca410_33 *v9;
    struct class_146723190 *v11;
    void *v21;
    struct s_144d9e2f0_0 *v24;

    if ((uint8_t)sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xa3_8) == 0) {
        v1 = a1->f0x68_64 + 88;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
        return;
    }
    v2 = (struct s_144cca410_32 *)a1->f0x40_64;
    v3 = (uint8_t)sub_144ee2e60(v2, 10);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_14529a9c0(v2->f0x5b4_32, 10);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v5 = (struct class_1462e6510 *)a1->f0x60_64;
            if ((~v4 & ((v5->f0xe8_8 & 1) == 0)) != 0) {
                v6 = ((float (*)(FD_ANYARGS))sub_145027180)(v2, 10);
                v7 = v5->f0x9c_32;
                v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144ccdca0)(v7, 10)));
                v9 = (struct s_144cca410_33 *)sub_144dd7540(v7);
                if (v9 == NULL || (v9->f0x39_8 & 1) == 0) {
                    v10 = v8 == 0;
                } else {
                    v10 = 0;
                }
                v11 = (struct class_146723190 *)a1->f0x68_64;
                v12 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v11->f0x90_8);
                if (__builtin_expect(!!(v10 != 0 || (uint8_t)v12 == 0 || ((v3 | v11->f0x58_8) & 1) != 0), 1)) {
                    if (__builtin_expect(!!(((v10 | (uint8_t)(v_fcmp_oeq32x4((uint128_t)a1->f0x74_32, 0) & v_fcmp_oeq32x4((uint128_t)a1->f0x78_32, 0))) & 1) != 0), 1)) {
                        a1->vt->vf14(a1);
                        v1 = a1->f0x68_64 + 88;
                        *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
                        return;
                    }
                    ((void (*)(FD_ANYARGS))sub_144cce230)(v11, 0,   &v13);
                    v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    ((void (*)(FD_ANYARGS))sub_144cce230)(v11, 1,   &v15);
                    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    ((void (*)(FD_ANYARGS))sub_144cce230)(v11, 0,   &v14);
                    ((void (*)(FD_ANYARGS))sub_144cce230)(v11, 1,   &v16);
                }
                v17 = v11->f0x84_32;
                v18 = (uint8_t)((v17 & 0x10) >> 4) & (v8 != 0);
                if (v8 == 0 || (v17 & 3) == 0) {
                    ((void (*)(FD_ANYARGS))sub_144cce230)(v11, 0,   &v19);
                    v14 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (v18 == 0) {
                    ((void (*)(FD_ANYARGS))sub_144cce230)(v11, 1,   &v20);
                    v16 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v21 = (void *)sub_144d9fa40(v7);
                if (v21 == NULL) {
                    v22 = (uint32_t)v6;
                    v23 = v_fmuladd32x4(v_shuffle32x4(v14, v16, 0, 4, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0), (uint128_t)a1->f0x74_64);
                    a1->f0x74_64 = v_fcmp_uge32x4(v23, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
                    return;
                }
                v24 = (struct s_144d9e2f0_0 *)sub_145146ef0(v21, 0x540c5a2f, 0, 1);
                if (v24 == NULL) {
                    v22 = (uint32_t)v6;
                    v23 = v_fmuladd32x4(v_shuffle32x4(v14, v16, 0, 4, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0), (uint128_t)a1->f0x74_64);
                    a1->f0x74_64 = v_fcmp_uge32x4(v23, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
                    return;
                }
                if (__builtin_expect(!!((uint8_t)sub_14171b0b0(v24) == 0), 1)) {
                    if ((uint8_t)sub_1431a77a0(v24) != 0) {
                        if ((uint8_t)sub_1431a73b0(v24) != 0) {
                            ((void (*)(FD_ANYARGS))sub_144cce230)(a1->f0x68_64, 0,   &v25);
                            v14 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                    }
                }
                v22 = (uint32_t)v6;
                v23 = v_fmuladd32x4(v_shuffle32x4(v14, v16, 0, 4, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0), (uint128_t)a1->f0x74_64);
                a1->f0x74_64 = v_fcmp_uge32x4(v23, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
                return;
            }
        }
    }
    if (v4 == 0) {
        return;
    }
    a1->vt->vf14(a1);
    v1 = a1->f0x68_64 + 88;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
    return;
}

void sub_144cca6a0(struct class_146722e50 *a1, struct s_144f64640_0 *a2, struct s_144cca6a0_2 *a3)
{
    struct s_144cca6a0_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v43, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint16_t v3;
    void *v33, *v35, *v54;
    struct s_144ee2e80_0 *v34;
    struct s_144cca6a0_33 *v36;
    struct s_144cca6a0_34 *v37;
    struct class_146723190 *v38;
    float v39, v41, v42, v44, v57, v58, v60, v61;
    bool v40, v59;
    struct s_144cca6a0_35 *v55;
    struct s_144cca6a0_36 *v56;
    uint8_t local_228[32];
    uint8_t local_208[16];
    uint8_t local_1f8[80];
    uint8_t local_1a8[281];

    sub_140a18d00(((struct s_140a18d00_0 *)(local_1f8)));
    sub_140a18990(((struct s_140a18990_0 *)(local_1a8)));
    *(v256_u *)&local_1a8[240] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1a8[280] = *(uint8_t *)&local_1a8[280] & 0xfc;
    *(uint64_u *)&local_1a8[272] = 0;
    v1 = (struct s_144cca6a0_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14066e950(((struct class_1464015b0 *)(v1->f0xa8_64)), ((struct s_14066e950_1 *)(local_1f8)));
        v2 = *(uint64_u *)&local_1a8[272];
    }
    a3->f0x40_64 = v2;
    v3 = a1->f0x9e_16;
    if (v3 == 0xffff) {
        v4 = u128(0x3f80000000000000, 0x0);
    } else if (as_f32((uint32_t)v2) > 0.0f || as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) > 0.0f) {
        sub_144db6f30(a2, local_208, v3);
        v5 = *(uint128_t *)local_208;
        v6 = *(uint32_u *)&local_208[12];
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_fadd32x4(v5, v5);
        v9 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_fmuladd32x4(v_fneg32x4(v7), v12, v_fmul32x4(v9, v8));
        v14 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v7));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
        v18 = v_shuffle32x4(v14, v_shuffle32x4(v15, v14, 0, 5, 2, 3), 2, 0, 5, 4);
        v19 = v_fadd32x4(v17, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
        v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v17), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v21 = rsqrtps(v20);
        v22 = v_fadd32x4(v18, v16);
        v23 = v_fsub32x4(v18, v16);
        v24 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
        v25 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
        v26 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
        v27 = (uint32_t)v25;
        v28 = (uint32_t)v15;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
        v31 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
        v32 = (uint32_t)v_fcmp_olt32x4(0, v19);
        v4 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v23, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v31) & v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v30), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
        v2 = a3->f0x40_32;
    } else {
        v4 = u128(0x3f80000000000000, 0x0);
    }
    *(uint128_t *)a3 = v4;
    v33 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v33 = 0;
    v34 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v35 = (void *)a1->f0x18_64;
    v36 = (struct s_144cca6a0_33 *)sub_144ee2e80(v34, v35, 0);
    v37 = (struct s_144cca6a0_34 *)sub_144ee2e80(v34, v35, 2);
    v38 = (struct class_146723190 *)a1->f0x68_64;
    v39 = f32_max_x86(v38->f0x74_f32, as_f32((uint32_t)v2)) * a1->f0x74_f32;
    v40 = !(v39 > 0.0f);
    if (v40) {
        v41 = 0.5f;
    } else if (!(1.0f > v39)) {
        v41 = -0.5f;
    } else {
        v41 = as_f32((uint32_t)as_u128(cosf(v39 * 3.1415927f))) * 0.5f;
    }
    v42 = 0.5f - v41;
    v43 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v42)), 0, 32);
    v36->f0x5c_32 = v43;
    if ((f32_lessgreater(as_f32((uint32_t)v43), 1.0f) || f32_unordered(as_f32((uint32_t)v43), 1.0f)) && (f32_lessgreater(as_f32((uint32_t)v43), 0.0f) || f32_unordered(as_f32((uint32_t)v43), 0.0f)) && (v36->f0x50_8 != 0 || v36->f0x51_8 == 1)) {
        v44 = as_f32((uint32_t)sub_1400fac80(((char *)((void *)v36)) + 64, v43));
    } else {
        v44 = as_f32((uint32_t)v43);
    }
    v37->f0x5c_32 = (uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(1.0f, v44));
    if (!v40) {
        sub_144f64580(a2, a1->f0x92_16, local_228);
        v45 = *(uint128_t *)&local_228[16];
        v36->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v36)) + 48) = v45;
        *(v256_u *)(((char *)((void *)v37)) + 32) = *(v256_u *)local_228;
        if (as_f32((uint32_t)v2) > 0.0f) {
            v46 = v_fsub32x4(v45, *(uint128_u *)v33);
            v47 = *(uint128_t *)a3;
            v48 = v_shuffle32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47, 0, 1, 2, 7);
            v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
            v50 = v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7));
            v51 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v46, v46, 2, 0, 5, 7)));
            v52 = v_fadd32x4(v51, v51);
            v53 = a3->f0xc_32;
            *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v46), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
        }
        v34 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v38 = (struct class_146723190 *)a1->f0x68_64;
    }
    v54 = (void *)a1->f0x18_64;
    v55 = (struct s_144cca6a0_35 *)sub_144ee2e80(v34, v54, 1);
    v56 = (struct s_144cca6a0_36 *)sub_144ee2e80(v34, v54, 3);
    v57 = a3->f0x44_f32;
    v58 = f32_max_x86(v38->f0x78_f32, v57) * a1->f0x74_f32;
    v59 = !(v58 > 0.0f);
    if (v59) {
        v60 = 0.5f;
    } else if (!(1.0f > v58)) {
        v60 = -0.5f;
    } else {
        v60 = as_f32((uint32_t)as_u128(cosf(v58 * 3.1415927f))) * 0.5f;
    }
    v61 = 0.5f - v60;
    v62 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61)), 0, 32);
    v55->f0x5c_32 = v62;
    if ((f32_lessgreater(as_f32((uint32_t)v62), 1.0f) || f32_unordered(as_f32((uint32_t)v62), 1.0f)) && (f32_lessgreater(as_f32((uint32_t)v62), 0.0f) || f32_unordered(as_f32((uint32_t)v62), 0.0f)) && (v55->f0x50_8 != 0 || v55->f0x51_8 == 1)) {
        v62 = sub_1400fac80(((char *)((void *)v55)) + 64, v62);
    }
    v56->f0x5c_32 = ~insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v62))), 0, 32);
    if (!v59) {
        sub_144f64580(a2, a1->f0x9a_16, local_228);
        v63 = *(uint128_t *)&local_228[16];
        v55->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v55)) + 48) = v63;
        *(v256_u *)(((char *)((void *)v56)) + 32) = *(v256_u *)local_228;
        if (v57 > 0.0f) {
            v64 = v_fsub32x4(v63, *(uint128_u *)v33);
            v65 = *(uint128_t *)a3;
            v66 = v_shuffle32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000), v65, 0, 1, 2, 7);
            v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v68 = v_fneg32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7));
            v69 = v_fmuladd32x4(v68, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v67, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
            v70 = v_fadd32x4(v69, v69);
            v71 = a3->f0xc_32;
            *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fadd32x4(v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v64), v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
        }
    }
    return;
}

void sub_144ccac70(struct class_146722e50 *a1, struct s_144ccac70_1 *a2)
{
    struct s_144ccac70_32 *v1;
    float v2, v161, v174, v267;
    struct class_146723190 *v3;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v222, v223, v226, v228, v229, v230, v231, v232, v233, v234,
        v235, v236, v237, v238, v239, v240, v241, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v264, v265, v266, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285,
        v286, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398,
        v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414,
        v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v431,
        v432, v433, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448,
        v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464,
        v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480,
        v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v496,
        v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507, v508, v509, v510, v511, v512,
        v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527, v528,
        v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544,
        v545, v546, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559, v560,
        v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576,
        v577, v578, v579, v580, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592,
        v593;
    uint8_t v6;
    struct s_144ccac70_33 *v7, *v8;
    bool v224;
    void *v225, *v227;
    uint16_t v242, v434;
    uint64_t v263, v287;
    struct class_146722e50 *v430;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[96];
    uint8_t local_1e8[96];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;

    if (__builtin_expect(!!(!(a1->f0x74_f32 > 0.0f)), 0)) {
        return;
    }
    v1 = (struct s_144ccac70_32 *)sub_144ccdca0(*(uint32_u *)(a1->f0x60_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = as_f32((uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)))) * 5.0f;
    v3 = (struct class_146723190 *)a1->f0x68_64;
    v4 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    local_278 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint32_u *)local_288 = (uint32_t)sub_144cce1e0(v3, 0);
    v5 = sub_144cce1e0(v3, 1);
    v6 = v3->f0x84_32;
    v7 = (struct s_144ccac70_33 *)a2->f0x10_64;
    *(uint32_u *)local_298 = v5;
    v8 = (v6 & 8) != 0 ? v7 : ((struct s_140075a70_33 *)(((char *)((void *)v1)) + 64));
    v9 = *(uint128_t *)(((char *)((void *)v8)) + 16);
    v10 = *(uint128_t *)(((char *)((void *)v8)) + 32);
    v11 = v_shuffle32x4(v9, 0x358637bd, 0, 1, 4, 3);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = v_shuffle32x4(v10, u128(0x358637bd358637bd, 0x358637bd358637bd), 4, 5, 2, 3);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    v29 = v_shuffle32x4(v22, v_shuffle32x4(v28, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v30 = v_shuffle32x4(v_shuffle32x4(v28, v16, 4, 5, 2, 3), v22, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
    v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
    v33 = v_fadd32x4(v32, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
    v34 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v29, v32), v33, 0, 1, 2, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v37 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v_shuffle32x4(v16, v22, 4, 5, 2, 3), v28, 2, 0, 5, 4);
    v39 = (uint32_t)v28;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = v_fadd32x4(v38, v31);
    v42 = v_fsub32x4(v38, v31);
    v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v44 = v_shuffle32x4(v41, v42, 4, 1, 2, 3);
    v45 = (uint32_t)v43;
    v46 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
    v47 = *(uint128_t *)v8;
    v48 = v8->f0x28_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = (uint32_t)v_fcmp_olt32x4(0, v33);
    v51 = v7->f0x14_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_select32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v_shuffle32x4(v42, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v40, v37) & v_fcmp_olt32x4(v36, v37), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v41, v42, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v36), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v34, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
    v54 = v_shuffle32x4(v10, v_shuffle32x4(v47, v9, 0, 5, 2, 3), 4, 5, 2, 3);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
    v56 = v_fadd32x4(v55, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
    v57 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v54, v55), v56, 0, 1, 2, 7));
    v58 = (uint32_t)v_fcmp_olt32x4(0, v56);
    v59 = rsqrtps(v57);
    v60 = v_shuffle32x4(v_shuffle32x4(v47, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
    v61 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v47, 2, 0, 5, 4);
    v62 = v_shuffle32x4(v60, v60, 1, 2, 4, 4);
    v63 = v_fadd32x4(v61, v62);
    v64 = v_fsub32x4(v61, v62);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
    v68 = (uint32_t)v65;
    v69 = v8->f0x0_32;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v8->f0x14_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v57, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v49) & v_fcmp_olt32x4(v72, v49), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v57, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v70, v72), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v57, 0, 5, 2, 3), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v57, 4, 1, 2, 3)))));
    v74 = (uint32_t)v73;
    v75 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
    v76 = v_shuffle32x4(v75, v53, 0, 5, 2, 7);
    v77 = v_shuffle32x4(v75, v53, 4, 1, 2, 7);
    v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6)), v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle64x2(v53, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v53, v_shuffle32x4(v73, v73, 3, 3, 7, 7)))))));
    v79 = *(uint128_t *)(((char *)((void *)v7)) + 32);
    local_2a8 = v78;
    v80 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v81 = v_fmul32x4(v80, v80);
    local_268 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v82 = v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82);
    v84 = v_fmuladd32x4(v_fmul32x4(v81, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v85 = rsqrtps(v83);
    v86 = *(uint128_t *)v7;
    v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v83);
    v88 = *(uint128_t *)(((char *)((void *)v7)) + 16);
    v89 = v_select32x4(v80, v_fmuladd32x4(v_fneg32x4(v84), v87, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v87, v84));
    v90 = v_shuffle32x4(v79, v_shuffle32x4(v86, v88, 0, 5, 2, 3), 4, 5, 2, 3);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
    v92 = v_fadd32x4(v91, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
    v93 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v90, v91), v92, 0, 1, 2, 7));
    v94 = (uint32_t)v_fcmp_olt32x4(0, v92);
    v95 = rsqrtps(v93);
    v96 = v_shuffle32x4(v_shuffle32x4(v88, v79, 4, 5, 2, 3), v86, 2, 0, 5, 4);
    v97 = v_shuffle32x4(v_shuffle32x4(v86, v88, 4, 5, 2, 3), v79, 0, 5, 2, 3);
    v98 = v_shuffle32x4(v97, v97, 1, 2, 4, 4);
    v99 = v_fadd32x4(v96, v98);
    v100 = v_fsub32x4(v96, v98);
    v101 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v102 = v_shuffle32x4(v99, v100, 4, 1, 2, 3);
    v103 = (uint32_t)v101;
    v104 = v_shuffle32x4(v99, v100, 0, 5, 2, 3);
    v105 = v7->f0x0_32;
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v108 = v7->f0x28_32;
    v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
    v110 = v1->f0x54_32;
    v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    v112 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v113 = v_select32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v_shuffle32x4(v100, v93, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v106, v109) & v_fcmp_olt32x4(v52, v109), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v99, v100, 1, 0, 6, 6), v93, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v106, v52), v_fmul32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v104, v104, 1, 2), v93, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v102, v102, 0, 2, 5, 4), v93, 4, 1, 2, 3)))));
    v114 = *(uint128_t *)&v1->f0x40_32;
    v115 = v_shuffle32x4(v112, v_shuffle32x4(v114, v107, 0, 5, 2, 3), 4, 5, 2, 3);
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 6), v_shuffle32x4(v115, v115, 1, 2, 4, 5));
    v117 = v_fadd32x4(v116, v_shuffle32x4(v115, v115, 0, 1, 6, 4));
    v118 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v115, v116), v117, 0, 1, 2, 7));
    v119 = (uint32_t)v_fcmp_olt32x4(0, v117);
    v120 = rsqrtps(v118);
    v121 = v_shuffle32x4(v_shuffle32x4(v107, v112, 4, 5, 2, 3), v114, 2, 0, 5, 4);
    v122 = v_shuffle32x4(v_shuffle32x4(v114, v107, 4, 5, 2, 3), v112, 0, 5, 2, 3);
    v123 = v_shuffle32x4(v122, v122, 1, 2, 4, 4);
    v124 = v_fadd32x4(v121, v123);
    v125 = v_fsub32x4(v121, v123);
    v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v127 = v_shuffle32x4(v124, v125, 4, 1, 2, 3);
    v128 = (uint32_t)v126;
    v129 = v_shuffle32x4(v124, v125, 0, 5, 2, 3);
    v130 = v1->f0x40_32;
    v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
    v132 = v1->f0x68_32;
    v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
    v134 = (uint32_t)v113;
    v135 = v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v126, v126, 3, 3, 7, 7), v_shuffle32x4(v125, v118, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v131, v133) & v_fcmp_olt32x4(v111, v133), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v124, v125, 1, 0, 6, 6), v118, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v131, v111), v_fmul32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v129, v129, 1, 2), v118, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 2, 5, 4), v118, 4, 1, 2, 3)))));
    v136 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
    v137 = v_shuffle32x4(v136, v135, 0, 5, 2, 7);
    v138 = v_shuffle32x4(v136, v135, 4, 1, 2, 7);
    v139 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6)), v_shuffle32x4(v138, v138, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle64x2(v135, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v135, v_shuffle32x4(v113, v113, 3, 3, 7, 7)))))));
    v140 = local_2a8;
    v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
    v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
    v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
    v144 = rsqrtps(v143);
    v145 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v143) & v_fmul32x4(v140, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144));
    v146 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
    v147 = v_fneg32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7));
    v148 = v_fmuladd32x4(v147, v_shuffle32x4(v145, v145, 1, 2, 4, 7), v_fmul32x4(v146, v_shuffle32x4(v145, v145, 2, 0, 5, 7)));
    v149 = v_fadd32x4(v148, v148);
    *(uint128_t *)&local_248[64] = v_fmuladd32x4(v149, v_shuffle32x4(v139, v139, 3, 3, 7, 7), v145);
    *(uint128_t *)&local_248[16] = v_fmuladd32x4(v147, v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 0, 5, 7), v146));
    v150 = v_fmul32x4(v89, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v151 = v_ftosi_rtz32x4(v_fadd32x4(v150, (v150 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v152 = v_sitof32x4(v151);
    v153 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v152, v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v89));
    v154 = v_fmul32x4(v153, v153);
    v155 = v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
    v156 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v157 = v151 & u128(0x100000001, 0x100000001);
    v158 = v_select32x4(v_eq32x4(v157, 0), v155, v156);
    v159 = v_select32x4(v_sub32x4(0, v157), v155, v156);
    v160 = v_select32x4(v_eq32x4(v151 & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000));
    v161 = *(float_u *)local_288;
    *(uint128_t *)&local_248[48] = v160;
    *(uint128_t *)&local_248[32] = v_select32x4(v_eq32x4(v_sub32x4(v151, v_eq32x4(v160, v160)) & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000));
    v162 = (uint128_t)as_u32(v161 * 0.31830987f);
    v163 = v_shuffle32x4(v162, v162, 0, 0, 0, 0);
    v164 = v_ftosi_rtz32x4(v_fadd32x4(v163, (v163 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v165 = v_sitof32x4(v164);
    v166 = (uint128_t)as_u32(v161 * 0.5f);
    v167 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v165, v_fmuladd32x4(v165, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v166, v166, 0, 0, 0, 0)));
    v168 = v_fmul32x4(v167, v167);
    v169 = v_fmuladd32x4(v_fmul32x4(v168, v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v167);
    v170 = v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v171 = v164 & u128(0x100000001, 0x100000001);
    v172 = v_select32x4(v_eq32x4(v171, 0), v169, v170);
    v173 = v_select32x4(v_sub32x4(0, v171), v169, v170);
    *(uint64_u *)local_288 = 0x3f0000003f000000;
    *(uint64_u *)&local_288[8] = 0x3f0000003f000000;
    local_258 = u128(0x100000001, 0x100000001);
    v174 = *(float_u *)local_298;
    v175 = v_fmul32x4(v_select32x4(v_eq32x4(v164 & u128(0x200000002, 0x200000002), 0), v172, v172 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v176 = v_select32x4(v_eq32x4(v_sub32x4(v164, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v173, v173 ^ u128(0x8000000080000000, 0x8000000080000000));
    v177 = (uint128_t)as_u32(v174 * -0.31830987f);
    v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
    v179 = v_ftosi_rtz32x4(v_fadd32x4((v178 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v178));
    v180 = v_sitof32x4(v179);
    v181 = (uint128_t)as_u32(v174 * -0.5f);
    v182 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v180, v_fmuladd32x4(v180, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v181, v181, 0, 0, 0, 0)));
    v183 = v_fmul32x4(v182, v182);
    v184 = v_fmuladd32x4(v_fmul32x4(v183, v182), v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v182);
    v185 = v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v186 = v179 & u128(0x100000001, 0x100000001);
    v187 = v_select32x4(v_sub32x4(0, v186), v184, v185);
    v188 = v_select32x4(v_eq32x4(v186, 0), v184, v185);
    v189 = *(uint128_t *)&local_248[64];
    local_2a8 = u128(0x200000002, 0x200000002);
    v190 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v189, *(uint128_u *)&local_248[16]), *(uint128_u *)&local_248[48]), *(uint128_u *)&local_248[32], 0, 1, 2, 7);
    v191 = (uint32_t)v175;
    v192 = v190 ^ u128(0x8000000080000000, 0x8000000080000000);
    v193 = v_shuffle32x4(v192, v190, 0, 5, 2, 7);
    v194 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v179 & u128(0x200000002, 0x200000002), 0), v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v_select32x4(v_eq32x4(v_sub32x4(v179, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v195 = v194 ^ u128(0x8000000080000000, 0x8000000080000000);
    v196 = v_shuffle32x4(v195, v194, 0, 5, 2, 7);
    v197 = v_shuffle32x4(v195, v194, 4, 1, 2, 7);
    v198 = v_fmuladd32x4(v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_shuffle32x4(v197, v197, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_shuffle64x2(v194, v195, 1, 2), v_fmuladd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_shuffle32x4(v196, v196, 3, 2, 5, 4), v_fmul32x4(v194, v_shuffle32x4(v176, v176, 3, 3, 7, 7)))));
    v199 = local_268;
    v200 = (uint32_t)v198;
    v201 = v_shuffle32x4(v192, v190, 4, 1, 2, 7);
    v202 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_shuffle32x4(v201, v201, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_shuffle64x2(v190, v192, 1, 2), v_fmuladd32x4(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_shuffle32x4(v193, v193, 3, 2, 5, 4), v_fmul32x4(v190, v_shuffle32x4(v198, v198, 3, 3, 7, 7))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v203 = v_shuffle32x4(v202, v202, 3, 3, 7, 7);
    v204 = v_fmul32x4(v202, v202);
    v205 = v_fmuladd32x4(v202, v203, v_fmul32x4(v_shuffle32x4(v202, v202, 1, 0, 4, 4), v_shuffle32x4(v202, v202, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v206 = (uint32_t)v202;
    v207 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v205, v205)));
    v208 = rsqrtps(v207);
    v209 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v199 & v_shuffle32x4(v205, v205, 1, 1, 5, 5));
    v210 = v_shuffle32x4(0, v209, 4, 1, 2, 3);
    v211 = v_select32x4(v210, v203, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v204, v_shuffle32x4(v204, v204, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v207) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v207), 0, 5, 2, 3));
    v212 = v_select32x4(v210, v_shuffle32x4(v206, v206, 0, 0, 0, 0), v205);
    v213 = rcpps(v211);
    v214 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v211, v213, u128(0xbf800000bf800000, 0xbf800000bf800000))), v213, v213), v212);
    v215 = rcpps(v214);
    v216 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v199 & v214);
    v217 = v_select32x4(v216, v_fmuladd32x4(v_fmuladd32x4(v214, v215, u128(0xbf800000bf800000, 0xbf800000bf800000)), v215, v_fneg32x4(v215)), v214);
    *(uint64_u *)local_298 = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_298[8] = 0x3fc90fdb3fc90fdb;
    v218 = v_fmul32x4(v217, v217);
    v219 = v_fmul32x4(v218, v218);
    v220 = a1->f0x74_32;
    v221 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v219, v219), v217), v_fmuladd32x4(v218, v_fmuladd32x4(v218, v_fmuladd32x4(v218, v_fmuladd32x4(v218, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v218, v217), v_fmuladd32x4(v218, v_fmuladd32x4(v218, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v216 & ((v214 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v217)));
    v222 = v211 ^ u128(0x8000000080000000, 0x8000000080000000);
    v223 = v_fmul32x4(v_select32x4(v209, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v211, v222), v_select32x4(v_fcmp_olt32x4(0, v212), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v211, v222), v_fadd32x4(v221, v_select32x4(v_fcmp_olt32x4(v212, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v221)));
    v224 = (v6 & 0x20) == 0;
    if (!v224) {
        v223 = v_shuffle32x4(v223, 0, 4, 1, 2, 3);
    }
    v225 = ((char *)((void *)a1)) + 80;
    v226 = *(uint128_t *)v225;
    v227 = ((char *)((void *)a1)) + 124;
    v228 = *(uint32_u *)(a1->f0x68_64 + 112);
    v229 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v223), v_shuffle32x4(v228, v228, 0, 0, 0, 0), v226)), local_278, v226);
    v230 = v_fmul32x4(v229, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    *(uint128_t *)v225 = v229;
    v231 = v_ftosi_rtz32x4(v_fadd32x4(v230, (v230 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)local_288));
    v232 = v_sitof32x4(v231);
    v233 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v232, v_fmuladd32x4(v232, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v229)));
    v234 = v_fmul32x4(v233, v233);
    v235 = local_258;
    v236 = v_fmuladd32x4(v234, v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v237 = v_fmuladd32x4(v_fmul32x4(v234, v233), v_fmuladd32x4(v234, v_fmuladd32x4(v234, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v233);
    v238 = v235 & v231;
    v239 = v_select32x4(v_eq32x4(v238, 0), v237, v236);
    v240 = v_select32x4(v_sub32x4(0, v238), v237, v236);
    v241 = local_2a8;
    v242 = a1->f0x86_16;
    *(ptr_u *)&local_248[88] = a1;
    v243 = v_select32x4(v_eq32x4(v231 & v241, 0), v239, v239 ^ u128(0x8000000080000000, 0x8000000080000000));
    v244 = v_select32x4(v_eq32x4(v_sub32x4(v231, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v241, 0), v240, v240 ^ u128(0x8000000080000000, 0x8000000080000000));
    v245 = (uint32_t)v243;
    v246 = (uint32_t)v244;
    v247 = v_shuffle32x4(v243, v244, 2, 2, 6, 6);
    v248 = v_shuffle32x4(v244, v243, 2, 2, 6, 6);
    v249 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v243, v244, 1, 1, 5, 5), v_shuffle32x4(v246, v246, 0, 0, 0, 0)), v_shuffle32x4(v247, v247, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_shuffle32x4(v244, v243, 1, 1, 5, 5)), v_shuffle32x4(v248, v248, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_144db6f30(a2, &local_138, v242);
    *(uint64_u *)&local_248[64] = 0x8000000080000000;
    *(uint64_u *)&local_248[72] = 0x8000000080000000;
    v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
    v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
    v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
    v253 = rsqrtps(v252);
    v254 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v252) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v249);
    *(uint128_t *)&local_248[48] = v254;
    v255 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v249, v249, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v256 = v199 & v255;
    v257 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v256);
    v258 = rsqrtps(v257);
    v259 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v257) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v258, v258), v257), u128(0x3f0000003f000000, 0x3f0000003f000000)), v258, v258), v257);
    v260 = v_fmul32x4(v255, v255);
    v261 = v_fmuladd32x4(v_fmul32x4(v260, v260), v_fmuladd32x4(v256, v_fmuladd32x4(v256, v_fmuladd32x4(v256, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v256, v_fmuladd32x4(v256, v_fmuladd32x4(v256, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    *(uint128_t *)&local_248[32] = v_select32x4(v255, v_fmuladd32x4(v_fneg32x4(v261), v259, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v261, v259));
    *(uint128_t *)&local_1e8[80] = v_shuffle32x4(v254, v254, 2, 0, 5, 7);
    *(uint128_t *)&local_1e8[64] = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
    v262 = *(uint32_u *)(g_1461856f0 + ((uint64_t)((v6 & 4) == 0) << 2));
    *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
    local_278 = u128(0x8000000000000000, 0x8000000000000000);
    *(uint128_t *)&local_1e8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v220, v220, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v263 = 0xffffffffffffffe8;
    v264 = u128(0x8000000080000000, 0x8000000080000000);
    do {
        sub_144db6f30(a2, local_1e8, *(uint16_u *)v227);
        v265 = *(uint128_t *)local_1e8;
        v266 = *(uint32_u *)&local_1e8[12];
        sub_144daa460(a2, local_248, *(uint16_u *)v227);
        v267 = *(float_u *)(g_146722e38 + v263);
        v268 = (uint128_t)as_u32(v267 + v267);
        v269 = v_fmul32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), *(uint128_u *)&local_248[32]);
        v270 = v_shuffle32x4(v265 ^ v264, v265, 0, 1, 2, 7);
        v271 = v_shuffle32x4(v270, v270, 1, 2, 4, 7);
        v272 = v_fneg32x4(v_shuffle32x4(v270, v270, 2, 0, 5, 7));
        v273 = v_fmuladd32x4(v272, *(uint128_u *)&local_1e8[64], v_fmul32x4(v271, *(uint128_u *)&local_1e8[80]));
        v274 = v_fadd32x4(v273, v273);
        v275 = v_fmul32x4(v269, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v276 = v_ftosi_rtz32x4(v_fadd32x4(v275, (v275 & v264) | *(uint128_u *)local_288));
        v277 = v_sitof32x4(v276);
        v278 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v277, v_fmuladd32x4(v277, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v269)));
        v279 = v_fmul32x4(v278, v278);
        v280 = v_fmuladd32x4(v279, v_fmuladd32x4(v279, v_fmuladd32x4(v279, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v281 = local_2a8;
        v282 = v_fmuladd32x4(v_fmul32x4(v279, v278), v_fmuladd32x4(v279, v_fmuladd32x4(v279, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v278);
        v283 = v235 & v276;
        v284 = v_select32x4(v_eq32x4(v283, 0), v282, v280);
        v285 = v_select32x4(v_sub32x4(0, v283), v282, v280);
        v286 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v276 & v281, 0), v284, v284 ^ v264), v_fadd32x4(v_fmuladd32x4(v274, v_shuffle32x4(v266, v266, 0, 0, 0, 0), *(uint128_u *)&local_248[48]), v_fmuladd32x4(v272, v_shuffle32x4(v274, v274, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v274, v274, 2, 0, 5, 7), v271)))), v_select32x4(v_eq32x4(v_sub32x4(v276, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v281, 0), v285, v285 ^ v264), 0, 1, 2, 7);
        v287 = v263 << 3;
        v288 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(g_146722d60 + v287));
        v289 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(g_146722d70 + v287));
        if (!v224) {
            v288 = v_shuffle32x4(v288, 0xc0490fdb, 4, 1, 2, 3);
            v289 = v_shuffle32x4(v289, 0x40490fdb, 4, 1, 2, 3);
        }
        v290 = v_fmul32x4(v286, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v291 = v_fmul32x4(v290, v290);
        v292 = v_shuffle32x4(v290, v290, 3, 3, 7, 7);
        v293 = v_fmuladd32x4(v290, v292, v_fmul32x4(v_shuffle32x4(v290, v290, 1, 0, 4, 4), v_shuffle32x4(v290, v290, 2, 2, 5, 5)) ^ local_278);
        v294 = (uint32_t)v290;
        v295 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v293, v293)));
        v296 = rsqrtps(v295);
        v297 = local_268;
        v298 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v293, v293, 1, 1, 5, 5) & v297);
        v299 = v_shuffle32x4(0, v298, 4, 1, 2, 3);
        v300 = v_select32x4(v299, v292, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v291, v291, 1, 1, 5, 5), v291)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v295) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v296, v296), v295), u128(0x3f0000003f000000, 0x3f0000003f000000)), v296, v296), v295), 0, 5, 2, 3));
        v301 = v_select32x4(v299, v_shuffle32x4(v294, v294, 0, 0, 0, 0), v293);
        v302 = rcpps(v300);
        v303 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v300, v302, u128(0xbf800000bf800000, 0xbf800000bf800000))), v302, v302), v301);
        v304 = rcpps(v303);
        v305 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v303 & v297);
        v306 = v_select32x4(v305, v_fmuladd32x4(v_fmuladd32x4(v303, v304, u128(0xbf800000bf800000, 0xbf800000bf800000)), v304, v_fneg32x4(v304)), v303);
        v307 = v_fmul32x4(v306, v306);
        v308 = v_fmul32x4(v307, v307);
        v309 = v300 ^ v264;
        v310 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v308, v308), v306), v_fmuladd32x4(v307, v_fmuladd32x4(v307, v_fmuladd32x4(v307, v_fmuladd32x4(v307, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v307, v306), v_fmuladd32x4(v307, v_fmuladd32x4(v307, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v303 & v264) | *(uint128_u *)local_298) & v305, v306)));
        v311 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v309, v300), v_select32x4(v_fcmp_olt32x4(0, v301), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v300, v309), v_fadd32x4(v310, v_select32x4(v_fcmp_olt32x4(v301, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v310)), v_select32x4(v298, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000))), v288), v289);
        v312 = v_fmul32x4(v311, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v313 = v_ftosi_rtz32x4(v_fadd32x4(v312, (v312 & v264) | *(uint128_u *)local_288));
        v314 = v_sitof32x4(v313);
        v315 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v314, v_fmuladd32x4(v314, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v311)));
        v316 = v_fmul32x4(v315, v315);
        v317 = v_fmuladd32x4(v316, v_fmuladd32x4(v316, v_fmuladd32x4(v316, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v318 = v_fmuladd32x4(v_fmul32x4(v316, v315), v_fmuladd32x4(v316, v_fmuladd32x4(v316, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v315);
        v319 = v313 & local_258;
        v320 = v_select32x4(v_eq32x4(v319, 0), v318, v317);
        v321 = v_select32x4(v_sub32x4(0, v319), v318, v317);
        v322 = local_2a8;
        v323 = v_select32x4(v_eq32x4(v313 & v322, 0), v320, v320 ^ v264);
        v324 = v_select32x4(v_eq32x4(v_sub32x4(v313, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v322, 0), v321, v321 ^ v264);
        v325 = (uint32_t)v323;
        v326 = (uint32_t)v324;
        v327 = v_shuffle32x4(v323, v324, 2, 2, 6, 6);
        v328 = v_shuffle32x4(v324, v323, 2, 2, 6, 6);
        v329 = *(uint32_u *)local_248;
        v330 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v323, v324, 1, 1, 5, 5), v_shuffle32x4(v326, v326, 0, 0, 0, 0)), v_shuffle32x4(v327, v327, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_shuffle32x4(v324, v323, 1, 1, 5, 5)), v_shuffle32x4(v328, v328, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v331 = v_fmul32x4(v330, v330);
        v332 = v_fadd32x4(v_shuffle32x4(v331, v331, 0, 2, 4, 6), v_shuffle32x4(v331, v331, 1, 3, 5, 7));
        v333 = v_fadd32x4(v_shuffle32x4(v332, v332, 0, 2, 4, 6), v_shuffle32x4(v332, v332, 1, 3, 5, 7));
        v334 = rsqrtps(v333);
        v335 = *(uint32_u *)&local_248[12];
        v336 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v334, v334), v333), u128(0x3f0000003f000000, 0x3f0000003f000000)), v334, v334);
        v337 = v_fmul32x4(v330, v336);
        v338 = v_fmuladd32x4(v_fneg32x4(v330), v336, u128(0x8000000080000000, 0x8000000080000000));
        v339 = v_shuffle32x4(v338, v337, 0, 5, 2, 7);
        v340 = *(uint32_u *)&local_248[4];
        *(uint128_t *)&local_248[16] = *(uint128_t *)local_248;
        v341 = v_shuffle32x4(v338, v337, 4, 1, 2, 7);
        v342 = *(uint32_u *)&local_248[8];
        v343 = *(uint128_t *)&local_1e8[48];
        v344 = v_fmul32x4(v343, *(uint128_u *)(g_146722e20 + v287));
        v345 = v_fmul32x4(v343, *(uint128_u *)(g_146722e30 + v287));
        if (!v224) {
            v344 = v_shuffle32x4(v344, 0xc0490fdb, 4, 1, 2, 3);
            v345 = v_shuffle32x4(v345, 0x40490fdb, 4, 1, 2, 3);
        }
        v346 = local_268;
        v347 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v342, v342, 0, 0, 0, 0), v_shuffle32x4(v341, v341, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v340, v340, 0, 0, 0, 0), v_shuffle64x2(v337, v338, 1, 2), v_fmuladd32x4(v_shuffle32x4(v329, v329, 0, 0, 0, 0), v_shuffle32x4(v339, v339, 3, 2, 5, 4), v_fmul32x4(v337, v_shuffle32x4(v335, v335, 0, 0, 0, 0))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v348 = v_fmul32x4(v347, v347);
        v349 = v_shuffle32x4(v347, v347, 3, 3, 7, 7);
        v350 = v_fmuladd32x4(v347, v349, v_fmul32x4(v_shuffle32x4(v347, v347, 1, 0, 4, 4), v_shuffle32x4(v347, v347, 2, 2, 5, 5)) ^ local_278);
        v351 = (uint32_t)v347;
        v352 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v350, v350)));
        v353 = rsqrtps(v352);
        v354 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v346 & v_shuffle32x4(v350, v350, 1, 1, 5, 5));
        v355 = v_shuffle32x4(0, v354, 4, 1, 2, 3);
        v356 = v_select32x4(v355, v349, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v348, v_shuffle32x4(v348, v348, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v352), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353), v352) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v352), 0, 5, 2, 3));
        v357 = v_select32x4(v355, v_shuffle32x4(v351, v351, 0, 0, 0, 0), v350);
        v358 = rcpps(v356);
        v359 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v356, v358, u128(0xbf800000bf800000, 0xbf800000bf800000))), v358, v358), v357);
        v360 = rcpps(v359);
        v361 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v346 & v359);
        v362 = v_select32x4(v361, v_fmuladd32x4(v_fmuladd32x4(v359, v360, u128(0xbf800000bf800000, 0xbf800000bf800000)), v360, v_fneg32x4(v360)), v359);
        v363 = v_fmul32x4(v362, v362);
        v364 = v_fmul32x4(v363, v363);
        v365 = v356 ^ v264;
        v366 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v364, v364), v362), v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, v_fmuladd32x4(v363, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v363, v362), v_fmuladd32x4(v363, v_fmuladd32x4(v363, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v361 & ((v359 & v264) | *(uint128_u *)local_298), v362)));
        v367 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_select32x4(v354, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v365, v356), v_select32x4(v_fcmp_olt32x4(0, v357), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v356, v365), v_fadd32x4(v366, v_select32x4(v_fcmp_olt32x4(v357, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v366))), v344), v345);
        v368 = v_fmul32x4(v367, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v369 = v_ftosi_rtz32x4(v_fadd32x4(v368, (v368 & v264) | *(uint128_u *)local_288));
        v370 = v_sitof32x4(v369);
        v371 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v370, v_fmuladd32x4(v370, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v367)));
        v372 = v_fmul32x4(v371, v371);
        v235 = local_258;
        v373 = v_fmuladd32x4(v372, v_fmuladd32x4(v372, v_fmuladd32x4(v372, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v374 = v_fmuladd32x4(v_fmul32x4(v372, v371), v_fmuladd32x4(v372, v_fmuladd32x4(v372, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v371);
        v375 = v235 & v369;
        v376 = v_select32x4(v_eq32x4(v375, 0), v374, v373);
        v377 = v_select32x4(v_sub32x4(0, v375), v374, v373);
        v378 = local_2a8;
        v379 = *(uint128_t *)&local_248[16];
        local_178 = v379;
        v380 = v_select32x4(v_eq32x4(v369 & v378, 0), v376, v376 ^ v264);
        v381 = v_select32x4(v_eq32x4(v_sub32x4(v369, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v378, 0), v377, v377 ^ v264);
        v382 = (uint32_t)v380;
        v383 = (uint32_t)v381;
        v384 = v_shuffle32x4(v380, v381, 2, 2, 6, 6);
        v385 = v_shuffle32x4(v381, v380, 2, 2, 6, 6);
        v386 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v380, v381, 1, 1, 5, 5), v_shuffle32x4(v383, v383, 0, 0, 0, 0)), v_shuffle32x4(v384, v384, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v382, v382, 0, 0, 0, 0), v_shuffle32x4(v381, v380, 1, 1, 5, 5)), v_shuffle32x4(v385, v385, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v387 = v_fmul32x4(v386, v386);
        v388 = v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7));
        v389 = v_fadd32x4(v_shuffle32x4(v388, v388, 0, 2, 4, 6), v_shuffle32x4(v388, v388, 1, 3, 5, 7));
        v390 = rsqrtps(v389);
        v391 = v_fmul32x4(v386, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v390, v390), v389), u128(0x3f0000003f000000, 0x3f0000003f000000)), v390, v390));
        local_188 = v391;
        if ((uint8_t)sub_145180a40(&local_178, &local_188) != 0) {
            v392 = v_fmul32x4(v391, v379);
            v393 = *(uint128_t *)&local_1e8[16];
            v394 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
            v395 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7)), 0), v391 ^ v264, v391);
            *(uint128_t *)&local_1e8[32] = v395;
            v396 = v_fround_rdn32x4(v393);
            v397 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v396), v_fmul32x4(v393, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v398 = v_fmul32x4(v397, v397);
            v399 = v_fmuladd32x4(v398, v_fmuladd32x4(v398, v_fmuladd32x4(v398, v_fmuladd32x4(v398, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v400 = v_fmul32x4(v379, v395);
            v401 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v235 & v_ftosi_rtz32x4(v396), 0), v_fmuladd32x4(v_fneg32x4(v397), v399, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v399, v397)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v402 = v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
            v403 = v_fadd32x4(v_shuffle32x4(v402, v402, 0, 2, 4, 6), v_shuffle32x4(v402, v402, 1, 3, 5, 7));
            v404 = rcpps(v403);
            v405 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v403), v403, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v406 = rsqrtps(v405);
            v407 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v405) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v406, v406), v405), u128(0x3f0000003f000000, 0x3f0000003f000000)), v406, v406), v405);
            v408 = v_fmul32x4(v407, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v403, v404, u128(0xbf800000bf800000, 0xbf800000bf800000))), v404, v404));
            v409 = rcpps(v408);
            v410 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v346 & v408);
            v411 = v_select32x4(v410, v_fmuladd32x4(v_fmuladd32x4(v408, v409, u128(0xbf800000bf800000, 0xbf800000bf800000)), v409, v_fneg32x4(v409)), v408);
            v412 = v_fmul32x4(v411, v411);
            v413 = v_fmul32x4(v412, v412);
            v414 = v403 ^ v264;
            v415 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v413, v413), v411), v_fmuladd32x4(v412, v_fmuladd32x4(v412, v_fmuladd32x4(v412, v_fmuladd32x4(v412, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v412, v411), v_fmuladd32x4(v412, v_fmuladd32x4(v412, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v410 & ((v408 & v264) | *(uint128_u *)local_298), v411)));
            v416 = v407 ^ v264;
            v235 = local_258;
            v417 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v403, v414), v_select32x4(v_fcmp_olt32x4(v416, v407), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v403, v414), v_fadd32x4(v415, v_select32x4(v_fcmp_olt32x4(v407, v416), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v415)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v401), v401, 0, 4, 1, 5));
            v418 = v_fround_rne32x4(v_fmul32x4(v417, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
            v419 = v_fmuladd32x4(v418, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v417);
            v420 = v_fmul32x4(v419, v419);
            v421 = v_fmuladd32x4(v420, v_fmuladd32x4(v420, v_fmuladd32x4(v420, v_fmuladd32x4(v420, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v422 = rcpps(v407);
            v423 = v_fmul32x4(v_select32x4(v_eq32x4(v235 & v_ftosi_rtz32x4(v418), 0), v_fmul32x4(v421, v419), v_fmuladd32x4(v_fneg32x4(v419), v421, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v407, v422, u128(0xbf800000bf800000, 0xbf800000bf800000))), v422, v422));
            v424 = (uint32_t)v423;
            v425 = v_fmuladd32x4(v_shuffle32x4(v423, v423, 1, 1, 5, 5), *(uint128_u *)&local_1e8[32], v_fmul32x4(v379, v_shuffle32x4(v424, v424, 0, 0, 0, 0)));
            v426 = v_fmul32x4(v425, v425);
            v427 = v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7));
            v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
            v429 = rsqrtps(v428);
            v379 = v_select32x4(v_fcmp_oeq32x4(v407, v416), v379, v_fmul32x4(v425, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v429, v429), v428), u128(0x3f0000003f000000, 0x3f0000003f000000)), v429, v429)));
        }
        local_148 = v379;
        sub_144da0e70(a2, *(uint16_u *)v227, &local_148);
        v264 = *(uint128_t *)&local_248[64];
        v227 = ((char *)(v227)) + 2;
        v263 = v263 + 4;
    } while (v263 != 0);
    v430 = ((struct class_146722e50 *)(*(ptr_u *)&local_248[88]));
    sub_144db6f30(a2, local_248, v430->f0x86_16);
    v431 = local_138;
    v432 = *(uint32_u *)&local_248[12];
    v433 = *(uint32_u *)local_248;
    v434 = v430->f0x8e_16;
    v435 = v431 ^ v264;
    v436 = v_shuffle32x4(v435, v431, 0, 5, 2, 7);
    v437 = *(uint32_u *)&local_248[4];
    v438 = v_shuffle32x4(v435, v431, 4, 1, 2, 7);
    v439 = *(uint32_u *)&local_248[8];
    v440 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v439, v439, 0, 0, 0, 0)), v_shuffle32x4(v438, v438, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v437, v437, 0, 0, 0, 0), v_shuffle64x2(v431, v435, 1, 2), v_fmuladd32x4(v_shuffle32x4(v433, v433, 0, 0, 0, 0), v_shuffle32x4(v436, v436, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v432, v432, 0, 0, 0, 0), v431))))));
    v441 = v_shuffle32x4(v_fmul32x4(v440, v440), 0, 0, 1, 2, 7);
    v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
    v443 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
    v444 = rsqrtps(v443);
    v445 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v443) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v444, v444), v443), u128(0x3f0000003f000000, 0x3f0000003f000000)), v444, v444), v440);
    v446 = v_shuffle32x4(v445, v445, 2, 0, 5, 7);
    v447 = v_shuffle32x4(v445, v445, 1, 2, 4, 7);
    local_278 = v445;
    *(uint128_t *)local_298 = v446;
    v448 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v440, v440, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v449 = v448 & local_268;
    local_268 = v447;
    v450 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v449);
    v451 = v_fmul32x4(v448, v448);
    v452 = v_fmuladd32x4(v_fmul32x4(v451, v451), v_fmuladd32x4(v449, v_fmuladd32x4(v449, v_fmuladd32x4(v449, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v449, v_fmuladd32x4(v449, v_fmuladd32x4(v449, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v453 = rsqrtps(v450);
    v454 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v450) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v453, v453), v450), u128(0x3f0000003f000000, 0x3f0000003f000000)), v453, v453), v450);
    v455 = v_select32x4(v448, v_fmuladd32x4(v_fneg32x4(v452), v454, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v454, v452));
    v456 = v_fmul32x4(v455, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v457 = v_fadd32x4(v456, (v456 & v264) | *(uint128_u *)local_288);
    sub_144daa460(a2, local_158, v434);
    sub_144db6f30(a2, local_168, v430->f0x8e_16);
    v458 = *(uint128_t *)local_168;
    v459 = v_shuffle32x4(v458 ^ v264, v458, 0, 1, 2, 7);
    v460 = v_shuffle32x4(v459, v459, 1, 2, 4, 7);
    v461 = v_fneg32x4(v_shuffle32x4(v459, v459, 2, 0, 5, 7));
    v462 = v_fmuladd32x4(v461, v447, v_fmul32x4(v446, v460));
    v463 = v_fadd32x4(v462, v462);
    v464 = *(uint32_u *)&local_168[12];
    v465 = v_ftosi_rtz32x4(v457);
    v466 = v_sitof32x4(v465);
    v467 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v466, v_fmuladd32x4(v466, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v455));
    v468 = v_fmul32x4(v467, v467);
    v469 = v_fmuladd32x4(v468, v_fmuladd32x4(v468, v_fmuladd32x4(v468, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v470 = v_fmuladd32x4(v_fmul32x4(v468, v467), v_fmuladd32x4(v468, v_fmuladd32x4(v468, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v467);
    v471 = v235 & v465;
    v472 = v_select32x4(v_eq32x4(v471, 0), v470, v469);
    v473 = v_select32x4(v_sub32x4(0, v471), v470, v469);
    v474 = local_2a8;
    v475 = v_select32x4(v_eq32x4(v465 & v474, 0), v472, v472 ^ v264);
    v476 = *(uint32_u *)&local_158[4];
    v477 = v_select32x4(v_eq32x4(v_sub32x4(v465, v_eq32x4(v463, v463)) & v474, 0), v473, v473 ^ v264);
    v478 = *(uint32_u *)&local_158[12];
    v479 = *(uint32_u *)local_158;
    v480 = v_shuffle32x4(v_fmul32x4(v475, v_fadd32x4(v_fmuladd32x4(v463, v_shuffle32x4(v464, v464, 0, 0, 0, 0), v445), v_fmuladd32x4(v461, v_shuffle32x4(v463, v463, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v463, v463, 2, 0, 5, 7), v460)))), v477, 0, 1, 2, 7);
    v481 = v480 ^ v264;
    v482 = v_shuffle32x4(v481, v480, 0, 5, 2, 7);
    v483 = v_shuffle32x4(v481, v480, 4, 1, 2, 7);
    v484 = *(uint32_u *)&local_158[8];
    *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v484, v484, 0, 0, 0, 0), v_shuffle32x4(v483, v483, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v476, v476, 0, 0, 0, 0), v_shuffle64x2(v480, v481, 1, 2), v_fmuladd32x4(v_shuffle32x4(v479, v479, 0, 0, 0, 0), v_shuffle32x4(v482, v482, 3, 2, 5, 4), v_fmul32x4(v480, v_shuffle32x4(v478, v478, 0, 0, 0, 0)))));
    local_f8 = *(uint128_t *)local_158;
    sub_144da0e70(a2, v430->f0x8e_16, &local_f8);
    sub_144daa460(a2, local_158, v430->f0x96_16);
    sub_144db6f30(a2, local_168, v430->f0x96_16);
    v485 = *(uint128_t *)local_168;
    v486 = *(uint128_t *)local_298;
    v487 = local_268;
    v488 = local_278;
    v489 = *(uint32_u *)&local_158[8];
    v490 = v_shuffle32x4(v485 ^ v264, v485, 0, 1, 2, 7);
    v491 = v_shuffle32x4(v490, v490, 1, 2, 4, 7);
    v492 = v_fneg32x4(v_shuffle32x4(v490, v490, 2, 0, 5, 7));
    v493 = v_fmuladd32x4(v492, v487, v_fmul32x4(v491, v486));
    v494 = v_fadd32x4(v493, v493);
    v495 = *(uint32_u *)local_158;
    v496 = *(uint32_u *)&local_168[12];
    v497 = *(uint32_u *)&local_158[4];
    v498 = *(uint32_u *)&local_158[12];
    v499 = v_shuffle32x4(v_fmul32x4(v475, v_fadd32x4(v_fmuladd32x4(v494, v_shuffle32x4(v496, v496, 0, 0, 0, 0), v488), v_fmuladd32x4(v492, v_shuffle32x4(v494, v494, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v494, v494, 2, 0, 5, 7), v491)))), v477, 0, 1, 2, 7);
    v500 = v499 ^ v264;
    v501 = v_shuffle32x4(v500, v499, 0, 5, 2, 7);
    v502 = v_shuffle32x4(v500, v499, 4, 1, 2, 7);
    *(uint128_t *)local_158 = v_fmuladd32x4(v_shuffle32x4(v489, v489, 0, 0, 0, 0), v_shuffle32x4(v502, v502, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v497, v497, 0, 0, 0, 0), v_shuffle64x2(v499, v500, 1, 2), v_fmuladd32x4(v_shuffle32x4(v495, v495, 0, 0, 0, 0), v_shuffle32x4(v501, v501, 3, 2, 5, 4), v_fmul32x4(v499, v_shuffle32x4(v498, v498, 0, 0, 0, 0)))));
    local_f8 = *(uint128_t *)local_158;
    sub_144da0e70(a2, v430->f0x96_16, &local_f8);
    sub_144daa460(a2, local_108, v430->f0xa0_16);
    sub_144db6f30(a2, local_158, v430->f0xa0_16);
    v503 = *(uint128_t *)local_158;
    *(uint128_t *)&local_248[16] = v455;
    v504 = v_shuffle32x4(v503 ^ v264, v503, 0, 1, 2, 7);
    v505 = v_shuffle32x4(v504, v504, 1, 2, 4, 7);
    v506 = v_fneg32x4(v_shuffle32x4(v504, v504, 2, 0, 5, 7));
    v507 = v_fmuladd32x4(v506, v487, v_fmul32x4(v505, v486));
    v508 = v_fadd32x4(v507, v507);
    v509 = v_fmul32x4(v455, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v510 = *(uint128_t *)local_288;
    v511 = v_ftosi_rtz32x4(v_fadd32x4(v509, v510 | (v509 & v264)));
    v512 = v_sitof32x4(v511);
    v513 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v512, v_fmuladd32x4(v512, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v455, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v514 = v_fmul32x4(v513, v513);
    v515 = v_fmuladd32x4(v514, v_fmuladd32x4(v514, v_fmuladd32x4(v514, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v516 = local_2a8;
    v517 = v_fmuladd32x4(v_fmul32x4(v514, v513), v_fmuladd32x4(v514, v_fmuladd32x4(v514, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v513);
    v518 = v511 & local_258;
    v519 = v_select32x4(v_eq32x4(v518, 0), v517, v515);
    v520 = v_select32x4(v_sub32x4(0, v518), v517, v515);
    v521 = *(uint32_u *)&local_158[12];
    v522 = *(uint32_u *)&local_108[4];
    v523 = *(uint32_u *)&local_108[12];
    v524 = *(uint32_u *)local_108;
    v525 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v511 & v516, 0), v519, v519 ^ v264), v_fadd32x4(v_fmuladd32x4(v508, v_shuffle32x4(v521, v521, 0, 0, 0, 0), v488), v_fmuladd32x4(v506, v_shuffle32x4(v508, v508, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v508, v508, 2, 0, 5, 7), v505)))), v_select32x4(v_eq32x4(v_sub32x4(v511, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v516, 0), v520, v520 ^ v264), 0, 1, 2, 7);
    v526 = v525 ^ v264;
    v527 = v_shuffle32x4(v526, v525, 0, 5, 2, 7);
    v528 = v_shuffle32x4(v526, v525, 4, 1, 2, 7);
    v529 = *(uint32_u *)&local_108[8];
    *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v529, v529, 0, 0, 0, 0), v_shuffle32x4(v528, v528, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v522, v522, 0, 0, 0, 0), v_shuffle64x2(v525, v526, 1, 2), v_fmuladd32x4(v_shuffle32x4(v524, v524, 0, 0, 0, 0), v_shuffle32x4(v527, v527, 3, 2, 5, 4), v_fmul32x4(v525, v_shuffle32x4(v523, v523, 0, 0, 0, 0)))));
    sub_144da0e70(a2, v430->f0xa0_16, local_108);
    v530 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v531 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v530), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v530, v530), *(uint128_u *)&local_248[16]);
    v532 = v_fmul32x4(v531, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v533 = v_fadd32x4(v532, v510 | (v532 & v264));
    sub_144daa460(a2, local_168, v430->f0x88_16);
    sub_144db6f30(a2, local_118, v430->f0x88_16);
    v534 = *(uint128_t *)local_118;
    v535 = *(uint128_t *)local_298;
    v536 = local_268;
    v537 = *(uint32_u *)&local_118[12];
    v538 = v_shuffle32x4(v534 ^ v264, v534, 0, 1, 2, 7);
    v539 = v_shuffle32x4(v538, v538, 1, 2, 4, 7);
    v540 = v_fneg32x4(v_shuffle32x4(v538, v538, 2, 0, 5, 7));
    v541 = v_fmuladd32x4(v540, v536, v_fmul32x4(v539, v535));
    v542 = v_fadd32x4(v541, v541);
    v543 = v_ftosi_rtz32x4(v533);
    v544 = v_sitof32x4(v543);
    v545 = v_fmuladd32x4(v544, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v544, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v531)));
    v546 = v_fmul32x4(v545, v545);
    v547 = v_fmuladd32x4(v546, v_fmuladd32x4(v546, v_fmuladd32x4(v546, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v548 = v_fmuladd32x4(v_fmul32x4(v545, v546), v_fmuladd32x4(v546, v_fmuladd32x4(v546, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v545);
    v549 = v543 & local_258;
    v550 = v_select32x4(v_eq32x4(v549, 0), v548, v547);
    v551 = v_select32x4(v_sub32x4(0, v549), v548, v547);
    v552 = local_278;
    v553 = local_2a8;
    v554 = v_select32x4(v_eq32x4(v543 & v553, 0), v550, v550 ^ v264);
    v555 = *(uint32_u *)&local_168[4];
    v556 = v_select32x4(v_eq32x4(v_sub32x4(v543, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v553, 0), v551, v551 ^ v264);
    v557 = *(uint32_u *)&local_168[12];
    v558 = *(uint32_u *)local_168;
    v559 = v_shuffle32x4(v_fmul32x4(v554, v_fadd32x4(v_fmuladd32x4(v542, v_shuffle32x4(v537, v537, 0, 0, 0, 0), v552), v_fmuladd32x4(v540, v_shuffle32x4(v542, v542, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v542, v542, 2, 0, 5, 7), v539)))), v556, 0, 1, 2, 7);
    v560 = v559 ^ v264;
    v561 = v_shuffle32x4(v560, v559, 0, 5, 2, 7);
    v562 = v_shuffle32x4(v560, v559, 4, 1, 2, 7);
    v563 = *(uint32_u *)&local_168[8];
    *(uint128_t *)local_168 = v_fmuladd32x4(v_shuffle32x4(v563, v563, 0, 0, 0, 0), v_shuffle32x4(v562, v562, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v555, v555, 0, 0, 0, 0), v_shuffle64x2(v559, v560, 1, 2), v_fmuladd32x4(v_shuffle32x4(v558, v558, 0, 0, 0, 0), v_shuffle32x4(v561, v561, 3, 2, 5, 4), v_fmul32x4(v559, v_shuffle32x4(v557, v557, 0, 0, 0, 0)))));
    local_128 = *(uint128_t *)local_168;
    sub_144da0e70(a2, v430->f0x88_16, &local_128);
    sub_144daa460(a2, local_168, v430->f0x8a_16);
    sub_144db6f30(a2, local_118, v430->f0x8a_16);
    v564 = *(uint128_t *)local_118;
    v565 = *(uint32_u *)&local_168[8];
    v566 = v_shuffle32x4(v564 ^ v264, v564, 0, 1, 2, 7);
    v567 = v_shuffle32x4(v566, v566, 1, 2, 4, 7);
    v568 = v_fneg32x4(v_shuffle32x4(v566, v566, 2, 0, 5, 7));
    v569 = v_fmuladd32x4(v568, v536, v_fmul32x4(v567, v535));
    v570 = v_fadd32x4(v569, v569);
    v571 = *(uint32_u *)local_168;
    v572 = *(uint32_u *)&local_118[12];
    v573 = *(uint32_u *)&local_168[4];
    v574 = *(uint32_u *)&local_168[12];
    v575 = v_shuffle32x4(v_fmul32x4(v554, v_fadd32x4(v_fmuladd32x4(v570, v_shuffle32x4(v572, v572, 0, 0, 0, 0), v552), v_fmuladd32x4(v568, v_shuffle32x4(v570, v570, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v570, v570, 2, 0, 5, 7), v567)))), v556, 0, 1, 2, 7);
    v576 = v575 ^ v264;
    v577 = v_shuffle32x4(v576, v575, 0, 5, 2, 7);
    v578 = v_shuffle32x4(v576, v575, 4, 1, 2, 7);
    *(uint128_t *)local_168 = v_fmuladd32x4(v_shuffle32x4(v565, v565, 0, 0, 0, 0), v_shuffle32x4(v578, v578, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v573, v573, 0, 0, 0, 0), v_shuffle64x2(v575, v576, 1, 2), v_fmuladd32x4(v_shuffle32x4(v571, v571, 0, 0, 0, 0), v_shuffle32x4(v577, v577, 3, 2, 5, 4), v_fmul32x4(v575, v_shuffle32x4(v574, v574, 0, 0, 0, 0)))));
    local_128 = *(uint128_t *)local_168;
    sub_144da0e70(a2, v430->f0x8a_16, &local_128);
    sub_144daa460(a2, local_168, v430->f0x8c_16);
    sub_144db6f30(a2, local_118, v430->f0x8c_16);
    v579 = *(uint128_t *)local_118;
    v580 = *(uint32_u *)&local_168[8];
    v581 = v_shuffle32x4(v579 ^ v264, v579, 0, 1, 2, 7);
    v582 = v_shuffle32x4(v581, v581, 1, 2, 4, 7);
    v583 = v_fneg32x4(v_shuffle32x4(v581, v581, 2, 0, 5, 7));
    v584 = v_fmuladd32x4(v583, v536, v_fmul32x4(v582, v535));
    v585 = v_fadd32x4(v584, v584);
    v586 = *(uint32_u *)local_168;
    v587 = *(uint32_u *)&local_118[12];
    v588 = *(uint32_u *)&local_168[4];
    v589 = *(uint32_u *)&local_168[12];
    v590 = v_shuffle32x4(v_fmul32x4(v554, v_fadd32x4(v_fmuladd32x4(v585, v_shuffle32x4(v587, v587, 0, 0, 0, 0), v552), v_fmuladd32x4(v583, v_shuffle32x4(v585, v585, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v585, v585, 2, 0, 5, 7), v582)))), v556, 0, 1, 2, 7);
    v591 = v590 ^ v264;
    v592 = v_shuffle32x4(v591, v590, 0, 5, 2, 7);
    v593 = v_shuffle32x4(v591, v590, 4, 1, 2, 7);
    *(uint128_t *)local_168 = v_fmuladd32x4(v_shuffle32x4(v580, v580, 0, 0, 0, 0), v_shuffle32x4(v593, v593, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v588, v588, 0, 0, 0, 0), v_shuffle64x2(v590, v591, 1, 2), v_fmuladd32x4(v_shuffle32x4(v586, v586, 0, 0, 0, 0), v_shuffle32x4(v592, v592, 3, 2, 5, 4), v_fmul32x4(v590, v_shuffle32x4(v589, v589, 0, 0, 0, 0)))));
    local_128 = *(uint128_t *)local_168;
    sub_144da0e70(a2, v430->f0x8c_16, &local_128);
    return;
}

void sub_144ccd4d0(struct class_146722e50 *a1, struct s_144ce0d90_2 *a2, float a3, uint128_t a4)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint32_t v1, v2, v6, v14, v29;
    uint64_t v3, v9, v48;
    struct s_144ccd4d0_32 *v4;
    uint16_t v5;
    uint8_t v7, v18, v30, v32, v42;
    int32_t v8;
    struct s_144ccd4d0_33 *v10;
    uint128_t v11, v13, v16, v17, v23, v24, v25, v26, v27, v28, v37, v38, v39, v40, v41, v44, v45, v46,
        v47;
    float v12, v21, v35, v43;
    struct s_144ccd4d0_35 *v15;
    struct s_144f515e0_0 *v19;
    struct s_144ccd4d0_36 *v20;
    bool v22, v36;
    struct s_144ccd4d0_37 *v31;
    struct s_144f515e0_0 *v33;
    struct s_144ccd4d0_38 *v34;
    uint8_t local_208[48];
    uint8_t local_1d8[149];
    uint8_t local_138[68];
    uint8_t local_e8[64];

    if (!(a1->f0x78_f32 > 0.0f)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = *(uint32_u *)(a1->f0x60_64 + 156);
    v3 = ((uint64_t)(sub_144ccdca0(v2)));
    *(uint128_t *)&local_208[32] = 0;
    v4 = (struct s_144ccd4d0_32 *)sub_14531ddb0(v2);
    v5 = v4->f0x50_16;
    v6 = 0xffffffff;
    v7 = 0;
    for (;;) {
        v8 = v6 + 1;
        if (v8 >= v5) break;
        v9 = v4->f0x48_64;
        v10 = ((struct s_144ccd4d0_33 *)(*(ptr_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3))));
        if (v10->f0x48_16 != 1) {
            v6 = v8;
        } else {
            *(ptr_u *)(local_208 + ((uint64_t)(uint8_t)sub_140005970((v9 & 0xffffffffffffff00) | v10->f0x171_8) << 3) + 32) = v10;
            v6 = v8;
            v7 = 1;
        }
    }
    if (__builtin_expect(!!((v7 & 1) == 0), 1)) {
        return;
    }
    if (v3 == 0) {
        v11 = 0;
        v12 = a3;
        v13 = 0;
    } else {
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1d8 = 0x3f800000;
        *(uint32_u *)&local_1d8[20] = 0x3f800000;
        *(uint32_u *)&local_1d8[40] = 0x3f800000;
        v14 = *(uint32_u *)(((char *)(sub_1452f95c0(((struct s_1400cb560_0 *)(*(uint64_u *)(a1->f0x68_64 + 64)))))) + 156);
        ((void (*)(FD_ANYARGS))sub_144ce3450)(v14, local_1d8,   &v13);
        v11 = __clobbered_xmm1;
        a4 = __clobbered_xmm3;
        v12 = as_f32((uint32_t)__clobbered_xmm2);
    }
    v15 = ((struct class_146724550 *)(*(ptr_u *)&local_208[32]));
    v16 = v1;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    *(uint8_t *)&local_1d8[68] = 0;
    if (v15 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_144f515e0_0 *)sub_144ce2560(v15);
        v20 = (struct s_144ccd4d0_36 *)sub_144dd7540(*(uint32_u *)(a1->f0x60_64 + 156));
        v21 = v15->f0x150_f32;
        if (!(v21 > 0.0f)) {
            v11 = 0;
            v13 = (uint128_t)as_u32(v21);
            v18 = 0;
        } else {
            if (__builtin_expect(!!(v20 == NULL || (v20->f0x39_8 & 1) == 0), 1)) {
                if (v19 == NULL) {
                    v11 = 0;
                    v13 = (uint128_t)as_u32(v21);
                    v18 = 0;
                    goto L_b15;
                }
                v22 = ((uint64_t)(sub_144f515e0(v19))) == v3;
                *(uint8_t *)&local_1d8[68] = v22;
                if (!v22) {
                    v11 = 0;
                    v13 = (uint128_t)as_u32(v21);
                    v18 = 0;
                    goto L_b15;
                }
            }
            sub_145281cc0(a2, a1->f0x8e_16, local_138);
            sub_144ce0d90(v15, ((struct s_14029a420_1 *)(local_e8)), a2);
            *(uint128_t *)local_1d8 = *(uint128_t *)&local_138[48];
            *(uint128_t *)&local_1d8[16] = *(uint128_t *)&local_e8[48];
            xmm8 = *(uint128_t *)local_1d8;
            xmm7 = *(uint128_t *)&local_1d8[16];
            v23 = v_fsub32x4(xmm7, xmm8);
            *(uint128_t *)&local_1d8[32] = v23;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            a4 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
            v28 = v_fmul32x4(a4, v26);
            xmm10 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v28, v17);
            *(uint128_t *)&local_1d8[48] = xmm10;
            v11 = v_fcmp_uge32x4(xmm10, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v29 = v15->f0x150_32;
            v13 = v_fcmp_uge32x4(0, xmm10) | v11;
            v30 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            *(uint32_u *)&local_1d8[64] = v29;
            *(uint8_t *)&local_1d8[68] = v30;
            v18 = v30;
            xmm9 = v29;
            v12 = as_f32((uint32_t)v28);
        }
    }
L_b15:
    v31 = ((struct class_146724550 *)(*(ptr_u *)&local_208[40]));
    *(uint8_t *)&local_1d8[148] = 0;
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v33 = (struct s_144f515e0_0 *)sub_144ce2560(v31);
        v34 = (struct s_144ccd4d0_38 *)sub_144dd7540(*(uint32_u *)(a1->f0x60_64 + 156));
        v35 = v31->f0x150_f32;
        if (!(v35 > 0.0f)) {
            v11 = 0;
            v13 = (uint128_t)as_u32(v35);
            v32 = 0;
        } else {
            if (__builtin_expect(!!(v34 == NULL || (v34->f0x39_8 & 1) == 0), 1)) {
                if (v33 == NULL) {
                    v11 = 0;
                    v13 = (uint128_t)as_u32(v35);
                    v32 = 0;
                    goto L_b22;
                }
                v36 = ((uint64_t)(sub_144f515e0(v33))) == v3;
                *(uint8_t *)&local_1d8[148] = v36;
                if (!v36) {
                    v11 = 0;
                    v13 = (uint128_t)as_u32(v35);
                    v32 = 0;
                    goto L_b22;
                }
            }
            sub_145281cc0(a2, a1->f0x96_16, local_138);
            sub_144ce0d90(v31, ((struct s_14029a420_1 *)(local_e8)), a2);
            *(uint128_t *)&local_1d8[80] = *(uint128_t *)&local_138[48];
            *(uint128_t *)&local_1d8[96] = *(uint128_t *)&local_e8[48];
            v11 = *(uint128_t *)&local_1d8[80];
            v13 = *(uint128_t *)&local_1d8[96];
            v37 = v_fsub32x4(v13, v11);
            *(uint128_t *)&local_1d8[112] = v37;
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            a4 = v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v17);
            *(uint128_t *)&local_1d8[128] = a4;
            v12 = v31->f0x150_f32;
            v42 = ((v_fcmp_uge32x4(0, a4) | v_fcmp_uge32x4(a4, u128(0x3f0000003f000000, 0x3f0000003f000000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            *(float_u *)&local_1d8[144] = v12;
            *(uint8_t *)&local_1d8[148] = v42;
            v32 = v42;
        }
    }
L_b22:
    if (v18 == 0) {
        if (v32 == 0) {
            return;
        }
    } else if (v32 != 0) {
        v43 = as_f32((uint32_t)a4) * v12;
        v44 = (uint128_t)as_u32(v43 / f32_fma(as_f32((uint32_t)xmm10), as_f32((uint32_t)xmm9), v43));
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v_fmuladd32x4(v45, v_fsub32x4(v11, xmm8), xmm8);
        v47 = v_fmuladd32x4(v45, v_fsub32x4(v13, xmm7), xmm7);
        *(uint128_t *)local_138 = v46;
        *(uint128_t *)&local_138[16] = v47;
        *(uint128_t *)&local_138[32] = v_fsub32x4(v47, v46);
        *(uint128_t *)&local_138[48] = v_fmax_x86_32x4(xmm10, a4);
        *(float_u *)&local_138[64] = f32_max_x86(as_f32((uint32_t)xmm9), v12);
        v48 = (uint64_t)local_138;
        sub_144ccdcc0(a1, a2, ((struct s_1400b2080_32 *)(v48)));
        return;
    }
    v48 = (uint64_t)local_208 + ((uint32_t)((uint64_t)(v18 ^ 1) * 5) << 4) + 48;
    sub_144ccdcc0(a1, a2, ((struct s_1400b2080_32 *)(v48)));
    return;
}

void sub_144ccd970(struct class_146722e50 *a1, struct s_140b70830_2 *a2, struct s_144ccd970_2 *a3)
{
    float v1, v22;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42;
    struct s_144ccd970_32 *v18;
    struct s_144ccd970_33 *v39;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = a3->f0x40_f32;
    if (v1 > 0.0f) {
        sub_144f64580(a2, a1->f0x92_16, local_d8);
        v2 = *(uint128_t *)&local_d8[16];
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v4 = *(uint128_t *)a3;
        v5 = v_fsub32x4(v2, v3);
        v6 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
        v9 = v_fmuladd32x4(v8, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
        v10 = v_fadd32x4(v9, v9);
        v11 = a3->f0xc_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v12, v10, v5), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7))), *(uint128_u *)(((char *)((void *)a3)) + 32), 0, 1, 6, 3);
        v14 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v14));
        v17 = v_fadd32x4(v16, v16);
        v18 = (struct s_144ccd970_32 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 0);
        v19 = *(uint32_u *)(a1->f0x68_64 + 116);
        sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)v18)) + 32)), &local_e8, a2);
        v20 = local_e8;
        v18->f0x2c_32 = 1;
        v21 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(v20, v2), v2);
        *(uint128_t *)(((char *)((void *)v18)) + 48) = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)), v_fmuladd32x4(v17, v12, v_fsub32x4(v_fadd32x4(v13, v3), v21))), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), v21);
    }
    v22 = a3->f0x44_f32;
    if (v22 > 0.0f) {
        sub_144f64580(a2, a1->f0x9a_16, local_d8);
        v23 = *(uint128_t *)&local_d8[16];
        v24 = *(uint128_t *)(((char *)((void *)a3)) + 16);
        v25 = *(uint128_t *)a3;
        v26 = v_fsub32x4(v23, v24);
        v27 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v29 = v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7));
        v30 = v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v28, v_shuffle32x4(v26, v26, 2, 0, 5, 7)));
        v31 = v_fadd32x4(v30, v30);
        v32 = a3->f0xc_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v33, v31, v26), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28))), *(uint128_u *)(((char *)((void *)a3)) + 48), 0, 1, 6, 3);
        v35 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
        v36 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
        v37 = v_fmuladd32x4(v36, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v35));
        v38 = v_fadd32x4(v37, v37);
        v39 = (struct s_144ccd970_33 *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), 1);
        v40 = *(uint32_u *)(a1->f0x68_64 + 120);
        sub_140b70830(((struct s_1408fec60_37 *)(((char *)((void *)v39)) + 32)), &local_e8, a2);
        v41 = local_e8;
        v39->f0x2c_32 = 1;
        v42 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(v41, v23), v23);
        *(uint128_t *)(((char *)((void *)v39)) + 48) = v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35)), v_fmuladd32x4(v38, v33, v_fsub32x4(v_fadd32x4(v34, v24), v42))), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0), v42);
    }
    return;
}

void *sub_144ccdca0(uint32_t a1)
{
    struct s_144ccdca0_32 *v1;
    void *v2;

    v1 = (struct s_144ccdca0_32 *)sub_1450ed6c0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_144ccdcc0(struct class_146722e50 *a1, struct s_144f64640_0 *a2, struct s_144ccdcc0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v7, v8, v9;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_118[64];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    local_168 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    local_178 = v_shuffle32x4(v6, v6, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_188 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = 0;
    for (;;) {
        v8 = (uint64_t)a1 + (v7 << 1) + 124;
        sub_14545b7b0(a2, *(uint16_u *)v8, local_158);
        sub_145281cc0(a2, *(uint16_u *)v8, local_118);
        v9 = v7 + 1;
        v10 = (uint128_t)as_u32((float)(int32_t)v9 * 0.04761905f * a1->f0x78_f32 * a3->f0x40_f32);
        v11 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)&local_118[48]);
        v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), local_178, v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), local_168));
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = rsqrtps(v15);
        v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15);
        v22 = rcpps(v21);
        v23 = *(uint128_t *)&local_118[32];
        v24 = *(uint128_t *)&local_118[16];
        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v27 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a3)) + 48)), v_fcmp_une32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
        v28 = *(uint128_t *)local_118;
        v29 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v30 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v32, v_fmul32x4(v29, v31));
        v34 = v_fmuladd32x4(v_fneg32x4(v31), v25, v_fmul32x4(v32, v26));
        v35 = v_fmuladd32x4(v_fneg32x4(v26), v29, v_fmul32x4(v25, v30));
        v36 = v_shuffle32x4(v_fmul32x4(v33, v23), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rcpps(v38);
        v40 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
        v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v12));
        v42 = v_shuffle32x4(v35, v33, 0, 4, 1, 5);
        v43 = (uint32_t)v41;
        v44 = v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v45 = v_ftosi_rtz32x4(v_fadd32x4(v44, (v44 & u128(0x8000000080000000, 0x8000000080000000)) | local_188));
        v46 = v_sitof32x4(v45);
        v47 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v46, v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v27)));
        v48 = v_fmul32x4(v47, v47);
        v49 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
        v50 = v45 & u128(0x100000001, 0x100000001);
        v51 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_select32x4(v_eq32x4(v50, 0), v49, v51);
        v53 = v_select32x4(v_sub32x4(0, v50), v49, v51);
        v54 = v_select32x4(v_eq32x4(v_sub32x4(v45, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        v55 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
        v56 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v35, v33, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v40, 2, 6, 3, 7), v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v42, v40, 0, 4, 1, 5))))), v54, 0, 1, 2, 7);
        v57 = v_fadd32x4(v56, v56);
        v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
        v59 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
        v60 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v57, v57, 2, 0, 5, 7);
        v62 = v_fmuladd32x4(v59, v57, v_fmul32x4(v60, v55));
        v63 = *(uint128_t *)local_158;
        v64 = v_fmuladd32x4(v_fneg32x4(v55), v61, v_fmul32x4(v58, v57));
        v65 = *(uint128_t *)&local_158[16];
        v66 = v_fmuladd32x4(v_fneg32x4(v61), v59, v_fneg32x4(v_fmuladd32x4(v58, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v67 = (uint32_t)v66;
        v68 = (uint32_t)v64;
        v69 = (uint32_t)v62;
        v70 = *(uint128_t *)&local_158[32];
        *(uint128_t *)local_158 = v_fmuladd32x4(v70, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v63)));
        *(uint128_t *)&local_158[16] = v_fmuladd32x4(v70, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v63)));
        *(uint128_t *)&local_158[32] = v_fmuladd32x4(v70, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v63)));
        sub_14545b8a0(a2, *(uint16_u *)v8, ((struct s_140118050_0 *)(local_158)));
        if (v7 != 5) {
            v7 = v9;
        } else {
            break;
        }
    }
    return;
}

float sub_144cce1e0(struct class_146723190 *a1, uint32_t a2)
{
    float v1;

    v1 = f32_fma(*(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 != 0) << 2) + 100), 2.0f, -1.0f);
    return *(float_u *)(g_146722ca0 + ((uint64_t)a2 << 3) + ((uint64_t)!(0.0f > v1) << 2) + 412) * 0.017453292f * v1;
}

void sub_144cce230(struct class_146723190 *a1, uint64_t a2)
{
    return;
}

int8_t sub_144cce240(struct class_146722e50 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v15, v16, v17, v18, v19, v22;
    uint64_t v11, v20;
    uint8_t v13;
    int16_t v14, v21, v25;
    uint128_t v23, v24;
    v256_t v26;
    uint8_t local_78[56];

    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x41e5d6a1);
        if (*(uint8_t *)local_78 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x7c_16 = v1;
    *(uint32_u *)&local_78[48] = v1;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v2 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xe07293b0);
        if (*(uint8_t *)local_78 == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x7e_16 = v2;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xf242374f);
        if (*(uint8_t *)local_78 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x80_16 = v3;
    *(uint32_u *)&local_78[40] = v3;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v4 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x2b3fa955);
        if (*(uint8_t *)local_78 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x82_16 = v4;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v5 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xfa0cc6e4);
        if (*(uint8_t *)local_78 == 0) {
            v5 = 0xffffffff;
        } else {
            v5 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x84_16 = v5;
    *(uint32_u *)&local_78[32] = v5;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v6 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xa54d1d66);
        if (*(uint8_t *)local_78 == 0) {
            v6 = 0xffffffff;
        } else {
            v6 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x86_16 = v6;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v7 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x216b0232);
        if (*(uint8_t *)local_78 == 0) {
            v7 = 0xffffffff;
        } else {
            v7 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x88_16 = v7;
    *(uint32_u *)&local_78[24] = v7;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v8 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x5f057d66);
        if (*(uint8_t *)local_78 == 0) {
            v8 = 0xffffffff;
        } else {
            v8 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x8a_16 = v8;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v9 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x4f97de8b);
        if (*(uint8_t *)local_78 == 0) {
            v9 = 0xffffffff;
        } else {
            v9 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x8c_16 = v9;
    *(uint32_u *)&local_78[16] = v9;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v10 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x3363e579);
        if (*(uint8_t *)local_78 == 0) {
            v10 = 0xffffffff;
        } else {
            v10 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x8e_16 = v10;
    v11 = a2->vt->vf81(a2);
    *(uint32_u *)&local_78[8] = 0xffffffff;
    if ((uint8_t)v11 == 0) {
        v12 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x52ea8fa);
        if (*(uint8_t *)local_78 == 0) {
            v12 = 0xffffffff;
        } else {
            v12 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x90_16 = v12;
    *(uint32_u *)&local_78[12] = v12;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xa49bbd43);
        v13 = *(uint8_t *)local_78;
        *(uint32_u *)&local_78[8] = 0xffffffff;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            *(uint32_u *)&local_78[8] = *(uint32_u *)&local_78[4];
        }
    }
    v14 = *(uint32_u *)&local_78[8];
    *(uint32_u *)&local_78[28] = v8;
    *(uint32_u *)&local_78[36] = v6;
    a1->f0x92_16 = v14;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v15 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xb14f571a);
        if (*(uint8_t *)local_78 == 0) {
            v15 = 0xffffffff;
        } else {
            v15 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x94_16 = v15;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v16 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x295d8f8);
        if (*(uint8_t *)local_78 == 0) {
            v16 = 0xffffffff;
        } else {
            v16 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x96_16 = v16;
    *(uint32_u *)&local_78[20] = v10;
    *(uint32_u *)&local_78[52] = v2;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v17 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xb409b89d);
        if (*(uint8_t *)local_78 == 0) {
            v17 = 0xffffffff;
        } else {
            v17 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x98_16 = v17;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v18 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0xb35aba83);
        if (*(uint8_t *)local_78 == 0) {
            v18 = 0xffffffff;
        } else {
            v18 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x9a_16 = v18;
    *(uint32_u *)&local_78[44] = v4;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v19 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x4666f78);
        if (*(uint8_t *)local_78 == 0) {
            v19 = 0xffffffff;
        } else {
            v19 = *(uint32_u *)&local_78[4];
        }
    }
    a1->f0x9c_16 = v19;
    v20 = a2->vt->vf81(a2);
    v21 = 0xffff;
    if ((uint8_t)v20 != 0) {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x2546b0e4);
        if (*(uint8_t *)local_78 != 0) {
            v21 = *(uint16_u *)&local_78[4];
        }
    }
    a1->f0x9e_16 = v21;
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf81)(a2)   == 0) {
        v22 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(a2->vt->vf21(a2))), ((struct s_14002cac0_1 *)(local_78)), 0x34c53e77);
        if (*(uint8_t *)local_78 == 0) {
            v22 = 0xffffffff;
        } else {
            v22 = *(uint32_u *)&local_78[4];
        }
    }
    v23 = *(uint32_u *)&local_78[36];
    v24 = *(uint32_u *)&local_78[20];
    v25 = *(uint16_u *)&local_78[48];
    a1->f0xa0_16 = v22;
    v26 = concat256_128(v_truncsats32to16x8(v_eq32x8(v_shuffle16x16(concat256_128(insert128(insert128(insert128(v23, *(uint32_u *)&local_78[32], 32, 32), *(uint32_u *)&local_78[44], 64, 32), *(uint32_u *)&local_78[40], 96, 32), insert128(insert128(insert128(v24, *(uint32_u *)&local_78[16], 32, 32), *(uint32_u *)&local_78[28], 64, 32), *(uint32_u *)&local_78[24], 96, 32)), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff))), v_truncsats32to16x8(v_eq32x8(v_shuffle16x16(concat256_128(insert128(insert128(insert128((uint128_t)v16, v15, 32, 32), *(uint32_u *)&local_78[8], 64, 32), *(uint32_u *)&local_78[12], 96, 32), insert128(insert128(insert128((uint128_t)v22, v19, 32, 32), v18, 64, 32), v17, 96, 32)), v256(0, 0, 0, 0), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff))));
    return (a1->f0x9e_16 != 0xffff) & (*(uint16_u *)&local_78[52] != 0xffff) & (v25 != 0xffff) & (movemask8x32(v_shuffle64x4(v26, v26, 0, 2, 1, 3)) == 0);
}

void sub_144cce940(struct class_146722e50 *a1, struct s_144f64b10_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9, v10;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    sub_14545b7b0(a2, a1->f0x92_16, local_78);
    sub_14545b7b0(a2, a1->f0x90_16, local_b8);
    v1 = *(uint128_t *)&local_b8[48];
    v2 = *(uint128_t *)&local_78[48];
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32(rsqrtss((uint32_t)v7));
    a1->f0x70_f32 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v7), 0.5f), v10, v10) * as_f32((uint32_t)v7)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8))) * *(float_u *)(a1->f0x68_64 + 108);
    return;
}

void class_146722e50::dtor()
{
    this->vt = ((struct class_146722e50_vtbl *)((void *)&g_146722e50));
    this->vf14();
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

struct class_146723190 *class_146723190::ctor()
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)this))->ctor(10);
    this->vt = ((struct class_146723190_vtbl *)((void *)&g_146723190));
    sub_140a18910(((struct s_1403aba90_35 *)(((char *)((void *)this)) + 96)));
    this->f0x88_64 = 0;
    this->f0x90_8 = 0;
    return this;
}

struct class_146723190 *class_146723190::deleting_dtor(uint32_t a2)
{
    struct s_144cceac0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140a62d70(((struct class_14633c4f0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd500));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint64_t class_146723190::vf13()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    this->f0x88_64 = v1;
    return v1;
}

void class_146723190::vf14()
{
    struct class_146722e50 *v1;

    v1 = (struct class_146722e50 *)this->f0x50_64;
    if (v1 != NULL) {
        v1->vt->vf14(v1);
    }
    this->f0x90_8 = 0;
    return;
}

void class_146723190::vf18()
{
    struct class_146722e50 *v1;

    v1 = (struct class_146722e50 *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf18(v1); return;
}

int8_t class_146723190::vf28()
{
    struct s_144ccec00_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6, v11;
    uint32_t v7;
    void *v9;
    struct class_146722e50 *v10, *v13;

    if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x90_8) == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd4f8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            return 0;
        }
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 != v5) {
            v2 = v6 ? v2 : v5;
        } else {
            break;
        }
    }
    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v8 = v1->f0x28_64 + v3;
    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
    v9 = (void *)v1->f0x0_64;
    v10 = ((struct class_146722e50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
    v11 = v9 == NULL;
    if (v11 || v1->f0x18_64 == 0) {
        if (v11) {
            return 0;
        }
    } else {
        sub_14004c030(v1, v10);
    }
    ((struct class_146722e50 *)(v10))->ctor(((struct class_1462e6510 *)(this->f0x88_64)), this);
    v12 = this->f0x40_64;
    *(uint64_u *)(((char *)((void *)v10)) + 64) = v12;
    v13 = (struct class_146722e50 *)this->f0x50_64;
    if (v13 != NULL) {
        v13->vt->vf0_deleting_dtor(v13, 1,   &v12);
    }
    this->f0x50_64 = (uint64_t)v10;
    return 1;
}

uint64_t sub_144ccece0(struct s_140b21df0_0 *a1, struct s_144ccece0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_28;

    local_28 = a3;
    if ((uint8_t)sub_140b21e50(10, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 9, 1);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144ccedb0(a2);
        sub_140b21df0(a1, v1, 9, 1);
        if (v1 != NULL) {
            sub_145476200(&g_14abbd508, a1, a2, &local_28, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144ccedb0(struct s_144ccedb0_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144ccedb0_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd500));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146723190 *)((struct class_146723190 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
