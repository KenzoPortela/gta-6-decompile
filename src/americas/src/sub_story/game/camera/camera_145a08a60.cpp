#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/camera/camera_14080a5a0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/system/system_140d9d050.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_141cc3de0.h"
#include "americas/src/sub_story/game/camera/camera_141cc3e30.h"
#include "americas/src/sub_story/game/camera/camera_141cc3f30.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/audio/audio_143236840.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/camera/camera_14416ca40.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_1450696f0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"
#include "americas/src/sub_story/game/camera/camera_1456d0be0.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"
#include "americas/src/sub_story/game/camera/camera_145715b30.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"
#include "americas/src/sub_story/game/camera/camera_145f04370.h"

void *class_1465b2120::sub_145a08a60(void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v7;
    uint32_t v2, v6;
    int32_t v3;
    uint64_t v4, v5;
    struct s_145a08a60_32 *v8;
    struct s_1415adb50_0 *v9;

    v1 = (void *)a5;
    v2 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf9)(this);
    if (*(uint8_t *)(this->f0x8_64 + 56) != 0) {
        v3 = v2;
    } else {
        v3 = v2 + (int8_t)(((this->f0xf0_32 >> 1) & 1) - 1);
    }
    if (*(int32_u *)a3 > -1) {
        return NULL;
    }
    for (;;) {
        v4 = this->sub_145a09130(*(uint32_u *)a2);
        *(uint32_u *)a3 = v4;
        v5 = (uint32_t)v4;
        v6 = this->f0x44_32;
        v7 = (void *)this->f0x48_64;
        v8 = (struct s_145a08a60_32 *)sub_145a08b60(v6, v7, (uint32_t)v4);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            if ((uint32_t)v4 >= v6) {
                *(uint32_u *)a3 = 0xffffffff;
                break;
            }
        } else {
            if (v8 != v1) {
                VCALL(v8, 13)(v8, v7, v5);
                if ((uint8_t)a4 != 0) {
                    sub_145a08b80(v8);
                }
                v9 = (struct s_1415adb50_0 *)v8->f0x18_64;
                if (v9 != NULL) {
                    if ((uint8_t)sub_1415adb50(v9) != 0) {
                        v5 = *(uint32_u *)a3;
                        goto continue_b14;
                    }
                }
                VCALL(v8, 14)(v8);
                v5 = *(uint32_u *)a3;
            }
            *(uint32_u *)a2 = v5;
            *(uint32_u *)a3 = 0xffffffff;
            if (v3 < 2) break;
            v5 = 0xffffffff;
            v3 = v3 - 1;
        }
        v8 = NULL;
    continue_b14:
        if ((int32_t)v5 >= 0) {
            return (void *)v8;
        }
    }
    return NULL;
}

uint64_t sub_145a08b60(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_145069c70(a1, a2, a3);
}

int32_t sub_145a08b70(struct s_145a08b70_0 *a1)
{
    return a1->f0x44_32;
}

void sub_145a08b80(struct s_145a08b80_0 *a1)
{
    uint64_t v1;
    struct s_145a08bc0_0 *v2;

    if (a1->f0x18_64 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v1);
        a1->f0x20_32 = v1;
        a1->f0x30_8 = 1;
        v2 = (struct s_145a08bc0_0 *)a1->f0x18_64;
        if (v2 != NULL) {
            sub_145a08bc0(v2); return;
        }
    }
    return;
}

void sub_145a08bc0(struct s_145a08bc0_0 *a1)
{
    a1->f0x2c0_8 = 1;
    a1->f0x2c4_32 = *(uint32_u *)&g_14a95835c;
    return;
}

uint64_t class_1465b08e0::vf13()
{
    struct s_14546b690_1 *v1;
    struct s_145a08be0_32 *v2, *v7;
    struct s_145a08be0_33 *v3;
    uint128_t v4;
    uint64_t v5, v6;
    uint64_t local_18;

    if (this->f0x44_32 == 0) {
        sub_145a08d30(this);
    }
    v1 = (struct s_14546b690_1 *)sub_145a08ed0(this);
    v2 = (struct s_145a08be0_32 *)this->f0x38_64;
    if ((uint32_t)(uint64_t)v1 < v2->f0x40_16) {
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v1 = (struct s_14546b690_1 *)sub_145a08da0(this, sub_141cc3de0(v3->f0x4_32, ((void *)(v3->f0x8_64)), *(uint32_u *)(v2->f0x38_64 + ((uint64_t)(uint32_t)(uint64_t)v1 << 2))));
        if (v1 != NULL) {
            this->vt->vf14__purecall(this);
            sub_14546b690(((char *)((void *)this)) + 24, v1);
            ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v4,   &v5);
            sub_144e523e0(&local_18, (uint32_t)v5);
            v7 = (struct s_145a08be0_32 *)this->f0x38_64;
            v6 = local_18;
            v1 = (struct s_14546b690_1 *)sub_145a08cf0(insert128(v4, as_u32((float)(int32_t)(((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f), 0, 32), v7->f0x18_32, v7->f0x1c_32);
            this->f0x24_32 = (uint32_t)(uint64_t)v1;
            this->f0x31_8 = 1;
        }
    }
    return (uint64_t)v1;
}

void class_1465b08e0::vf14()
{
    void *v1;

    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7();
    this->f0x31_8 = 0;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14546b690(((char *)((void *)this)) + 24, 0); return;
}

int64_t sub_145a08cf0(uint128_t a1, uint32_t a2, uint32_t a3)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)a2;
    return f32_to_i64_trunc(f32_fma(as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32))), (float)(int64_t)(uint64_t)a3 - v1, v1));
}

void sub_145a08d30(struct class_1465b08e0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    void *v4;

    if (*(uint16_u *)(a1->f0x38_64 + 64) == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x44_32;
        if (v2 != a1->f0x40_32) {
            v3 = v2;
        } else {
            sub_1455350b0(((struct s_140641050_0 *)(((char *)((void *)a1)) + 64)), (v2 < 2 ? 1 : v2 >> 1) + v2);
            v3 = a1->f0x44_32;
        }
        v4 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v3 + 1;
        *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2)) = v1;
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 < *(uint16_u *)(a1->f0x38_64 + 64));
    return;
}

void *sub_145a08da0(struct class_1465b08e0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return NULL;
    }
    v1 = (void *)sub_1411c5f00(a2, 0xd7082681);
    if (v1 == NULL) {
        return NULL;
    }
    ((void (*)(FD_ANYARGS))sub_145a08e10)(*(uint32_u *)(a1->f0x38_64 + 44),   &v2);
    if (v2 != 0) {
        VCALL(v1, 11)(v1, v2);
    }
    ((void (*)(FD_ANYARGS))sub_145a08e10)(*(uint32_u *)(a1->f0x38_64 + 48),   &v3);
    if (v3 == 0) {
        return v1;
    }
    VCALL(v1, 10)(v1, v3);
    return v1;
}

void sub_145a08e10(int32_t a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1;

    v1 = a1;
    __indirect_jump(*(uint64_u *)(g_1465b07a0 + (v1 << 3)),   v1,   g_1465b07a0,   rdx,   r8,   r9,   r10,   r11);
}

uint64_t sub_145a08e20(void)
{
    return sub_145a08e40(((void *)(sub_144ed2680())), 1);
}

uint64_t sub_145a08e40(void *a1, int32_t a2)
{
    return *(uint64_u *)(((char *)(a1)) + ((int64_t)a2 << 6) + 24);
}

uint64_t sub_145a08e50(void)
{
    struct s_145a08e50_33 *v1;

    v1 = (struct s_145a08e50_33 *)sub_144f96b80();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = ((struct s_14003d350_38 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
        if (v1 == NULL || v1->f0x30_8 != 2) {
            v1 = NULL;
        }
    }
    return (uint64_t)v1;
}

struct class_1465af680 *class_1465af680::deleting_dtor(uint32_t a2)
{
    struct s_145a08e80_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
        sub_14551cc70(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

int32_t sub_145a08ed0(struct class_1465b08e0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;
    void *v4, *v5, *v6;
    uint32_t v7, v8, v9;

    if (__builtin_expect(!!(*(uint16_u *)(a1->f0x38_64 + 64) != 1), 0)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = a1->f0x44_32;
        v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        v4 = (void *)a1->f0x48_64;
        v5 = ((char *)(v4)) + ((uint64_t)f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) << 2);
        v6 = ((char *)(v5)) + 4;
        v7 = *(uint32_u *)v5;
        memmove(v5, v6, ((uint64_t)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 2) - (uint64_t)v6)));
        v8 = a1->f0x44_32;
        a1->f0x44_32 = v8 - 1;
        if (v8 == 1) {
            sub_145a08d30(a1);
        }
        v9 = v7;
    } else {
        v9 = 0;
    }
    return v9;
}

void class_1465b0660::vf13()
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x44_32;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v1) == 0), 1)) {
        return;
    }
    this->f0x24_32 = 0;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            if ((uint8_t)sub_14416d380(((struct s_14416cac0_0 *)(this->f0x48_64 + v2))) != 0) {
                this->f0x24_32 = this->f0x24_32 + *(uint32_u *)(this->f0x48_64 + v2 + 76);
            }
            v3 = v3 + 1;
            v2 = v2 + 144;
        } while (v3 < this->f0x44_32);
    }
    sub_14419ba00(this, ((struct s_14416cac0_0 *)(this->f0x48_64)), 0);
    this->f0x31_8 = 1;
    return;
}

struct class_1465af7b0 *class_1465af7b0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;
    struct s_145a08fe0_32 *v3;

    this->vt = ((struct class_1465af7b0_vtbl *)((void *)&g_1465af7b0));
    this->f0x3cc_32 = 0;
    v1 = this->f0x3d0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        v2 = __clobbered_rdx;
    } else {
        v2 = a2;
    }
    this->f0x3c8_32 = 0;
    this->f0x3d0_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(v2);
    if ((uint32_t)a2 != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
        sub_14551cc70(v3, this);
        if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
            sub_140189080(v3, this);
        }
    }
    return this;
}

void class_1465b0660::vf14()
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;

    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7();
    this->f0x31_8 = 0;
    sub_1456d0be0(this);
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 120;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(((char *)(v5)) + 112));
            }
            *(uint64_u *)v6 = 0;
            v8 = ((char *)(v5)) + 88;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1452e2b10(v9, *(uint16_u *)(((char *)(v5)) + 80));
            }
            *(uint64_u *)v8 = 0;
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    this->f0x54_8 = 0;
    return;
}

int32_t class_1465b2120::sub_145a09130(uint32_t a2)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v9, v12, v14, v16, v18;
    void *v3, *v11, *v13, *v19, *v20;
    struct s_145a09130_32 *v4;
    struct s_145a09130_33 *v5;
    bool v8;
    int32_t v10, v17, v21;
    struct s_145a09130_34 *v15;
    int64_t v22;
    uint8_t local_d0[16];
    uint8_t local_c0[128];

    v1 = this->f0x130_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)(this->f0x128_64 + ((uint64_t)(a2 % v1) << 3));
        v4 = ((struct s_145a09130_32 *)(*(ptr_u *)v3));
        if (v4 == NULL) {
            v2 = 0;
        } else {
            while (v4->f0x0_32 != a2) {
                v4 = (struct s_145a09130_32 *)v4->f0x10_64;
                if (v4 == NULL) {
                    v2 = 0;
                    goto L_b8;
                }
            }
            do {
                v5 = ((struct s_140057970_32 *)(*(ptr_u *)v3));
                v3 = ((char *)((void *)v5)) + 16;
            } while (v5->f0x0_32 != a2);
            v2 = v5->f0x8_64;
        }
    }
L_b8:
    this->sub_145a09410(a2);
    v6 = this->f0x138_32;
    v7 = this->f0x44_32;
    v8 = v7 == 0;
    if (__builtin_expect(!!((v8 | (v6 != 0)) == 0), 0)) {
        *(ptr_u *)&local_d0[8] = local_c0;
        *(uint64_u *)local_d0 = 16;
        v9 = (uint64_t)local_c0;
    } else {
        if (this->f0x150_8 != 0) {
            v10 = v6;
            goto L_b10;
        }
        *(ptr_u *)&local_d0[8] = local_c0;
        *(uint64_u *)local_d0 = 16;
        if (v8) {
            v9 = (uint64_t)local_c0;
            goto L_b21;
        }
        v9 = (uint64_t)local_c0;
    }
    v11 = (void *)this->f0x48_64;
    sub_145f04370(((struct s_1400262f0_0 *)(local_d0)), v7);
    memcpy(((void *)(*(uint64_u *)&local_d0[8])), v11, (uint64_t)v7 << 3);
    *(uint32_u *)&local_d0[4] = v7;
L_b21:
    this->vt->vf2(this, local_d0);
    if (v2 != 0) {
        this->sub_1441999a0(v2);
    }
    v10 = this->f0x138_32;
    *(uint32_u *)&local_d0[4] = 0;
    v12 = *(uint64_u *)&local_d0[8];
    if (__builtin_expect(!!(v9 != v12 && v12 != 0), 1)) {
        sub_144d9c130(v12);
    }
L_b10:
    if (v10 == 1) {
        v13 = (void *)this->f0x128_64;
        v14 = 0;
        do {
            v15 = ((struct s_145a09130_34 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
            v14 = v14 + 1;
        } while (v15 == NULL);
    } else {
        if (v10 < 1 || this->f0x150_8 != 1) {
            return 0xffffffff;
        }
        v16 = sub_145a09370(((struct s_140059e60_1 *)(((char *)((void *)this)) + 248)));
        v17 = this->f0x130_32;
        if (__builtin_expect(!!(v17 < 1), 0)) {
            v18 = 0;
            v15 = NULL;
        } else {
            v19 = (void *)this->f0x128_64;
            v18 = 0;
            for (;;) {
                v15 = ((struct s_145a09130_34 *)(*(ptr_u *)(((char *)(v19)) + (v18 << 3))));
                if (v15 != NULL) break;
                v18 = v18 + 1;
                if ((uint32_t)v17 == v18) {
                    v18 = (uint32_t)v17;
                    v15 = NULL;
                    break;
                }
            }
        }
        if ((int32_t)v16 < 1) {
            if (v15 == NULL) {
                return 0xffffffff;
            }
            return v15->f0x0_32;
        }
        v20 = (void *)this->f0x128_64;
        for (;;) {
            if (v15 != NULL) {
                v15 = (struct s_145a09130_34 *)v15->f0x10_64;
                if (v15 != NULL) goto continue_b42;
                v21 = v18 + 1;
                if (v21 >= v17) goto continue_b42;
                v22 = (int64_t)v21 + 1;
                for (;;) {
                    v15 = ((struct s_145a09130_34 *)(*(ptr_u *)(((char *)(v20)) + (v22 << 3) - 8)));
                    if (v15 != NULL) break;
                    if (v22 < v17) {
                        v22 = v22 + 1;
                    } else {
                        break;
                    }
                }
                v18 = v22 - 1;
            }
        continue_b42:
            if ((int32_t)v16 > 1) {
                v16 = (uint32_t)(v16 - 1);
            } else {
                break;
            }
        }
        if (v15 == NULL) {
            return 0xffffffff;
        }
    }
    return v15->f0x0_32;
}

uint64_t sub_145a09370(struct s_145a09370_0 *a1)
{
    uint128_t v1;
    uint64_t v2, v3;
    void *v4, *v6;
    int64_t v5;

    v1 = sub_145a093d0();
    v2 = a1->f0x18_64;
    v3 = (int64_t)(a1->f0x20_64 - v2 - 8) >> 3;
    if ((int64_t)v3 < 1) {
        return (v2 - v2) >> 3;
    }
    v4 = (void *)v2;
    v5 = v3;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + (v3 << 3);
        if (as_f64((uint64_t)v1) > *(double_u *)v6) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 8;
        }
        v5 = v3;
    } while (v5 > 0);
    return ((uint64_t)v4 - v2) >> 3;
}

double sub_145a093d0(void)
{
    double v1, v2;

    v1 = (double)(int64_t)(uint64_t)(uint32_t)sub_141cc3e30();
    v2 = f64_fma((double)(int64_t)(uint64_t)(uint32_t)sub_141cc3e30(), 4294967296.0, v1) * 5.421010862427522e-20;
    return v2;
}

void class_1465b2120::sub_145a09410(uint32_t a2)
{
    uint32_t v1;
    struct s_145a09410_32 *v2;

    v1 = this->f0x130_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_145a09410_32 *)(*(ptr_u *)(this->f0x128_64 + ((uint64_t)(a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_145a09410_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_32 == a2) {
            sub_145a09470(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 296)), a2);
            this->sub_141cc3f30(); return;
        }
    }
    return;
}

void sub_145a09470(struct s_145a09470_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_145a09470_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_145a09470_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_32 != a2), 0)) {
        for (;;) {
            v4 = (struct s_145a09470_32 *)v3->f0x10_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

int32_t class_1465b0700::vf6()
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->vt->vf4__purecall(this)   + 32);
    return v1;
}

struct s_145a094f0_0 *sub_145a094f0(struct s_145a094f0_0 *a1, void *a2, void *a3)
{
    void *rdi;
    void *rbx;
    int64_t v1;
    int64_t v2, v3, v4, v5;

    v1 = (uint64_t)a3 - (uint64_t)a2;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    if (a3 != a2) {
        v2 = v1 >> 2;
        if (__builtin_expect(!!(v2 >> 61 != 0), 0)) {
            sub_14217bc60();
            v3 = __clobbered_rcx;
            v4 = ((uint64_t)(sub_1456e18f0(v3)));
            a2 = rbx;
            a3 = rdi;
        } else {
            v5 = v1 << 1;
            if (__builtin_expect(!!(v2 > 511), 0)) {
                v4 = ((uint64_t)(sub_1456e18f0(v5)));
            } else {
                v4 = sub_144f97130(v5);
            }
        }
        a1->f0x0_64 = v4;
        a1->f0x10_64 = v4 + (v2 << 3);
        do {
            if (v4 != 0) {
                *(double_u *)v4 = (double)*(int32_u *)a2;
            }
            v4 = v4 + 8;
            a2 = ((char *)(a2)) + 4;
        } while (a2 != a3);
        a1->f0x8_64 = v4;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    sub_145715ca0(a1);
    return a1;
}

void class_1465af680::dtor()
{
    struct class_1465b2330 *v1, *v2;
    struct class_1465b2330 *v3, *v4;
    struct s_145a095b0_32 *v5;
    uint32_t v6, v7;
    uint64_t v8, v9, v10, v11;

    this->vt = ((struct class_1465af680_vtbl *)((void *)&g_1465af680));
    v1 = (struct class_1465b2330 *)this->f0x468_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d250e0(v1);
        v2 = (struct class_1465b2330 *)this->f0x468_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0x468_64 = 0;
    }
    v3 = (struct class_1465b2330 *)this->f0x470_64;
    if (v3 != NULL) {
        sub_140d250e0(v3);
        v4 = (struct class_1465b2330 *)this->f0x470_64;
        if (v4 != NULL) {
            v4->vt->vf0_deleting_dtor(v4, 1);
        }
        this->f0x470_64 = 0;
    }
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 1144)));
    v5 = (struct s_145a095b0_32 *)this->f0x480_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    this->f0x32c_32 = 0;
    v8 = this->f0x330_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x328_32 = 0;
    this->f0x330_64 = 0;
    this->f0x31c_32 = 0;
    v9 = this->f0x320_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    this->f0x318_32 = 0;
    this->f0x320_64 = 0;
    this->f0x30c_32 = 0;
    v10 = this->f0x310_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2dc_32 = 0;
    v11 = this->f0x2e0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(__noarg); return;
}
