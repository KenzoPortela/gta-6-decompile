#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_14013e1a0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/animation/animation_1403714a0.h"
#include "americas/src/sub_story/game/animation/animation_1403714b0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e810.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/control/control_1417f6ef0.h"
#include "americas/src/sub_story/game/animation/animation_141869060.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26270.h"
#include "americas/src/sub_story/game/frontend/frontend_141b26280.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/animation/animation_14521c9b0.h"
#include "americas/src/sub_story/game/animation/animation_14521cca0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466984a0::vf22(struct s_14036e8c0_1 *a2)
{
    uint32_t v1, v12, v14, v16, v17;
    struct s_14036e8c0_33 *v2, *v9;
    uint128_t v3;
    struct s_144e4e3b0_0 *v4;
    struct s_14036e8c0_37 *v5;
    struct s_144e4df70_0 *v6;
    float v7;
    struct s_14036ed20_0 *v8;
    struct s_14036e8c0_35 *v10, *v11;
    struct s_14036e8c0_36 *v13, *v15;
    uint64_t v18, v19, v20;
    uint8_t local_29;
    uint8_t local_28;
    uint32_t local_24;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_14036e8c0_33 *)this->f0x120_64;
        if (v2->f0x33_8 != 0) {
            ((void (*)(FD_ANYARGS))sub_14036eed0)(v2,   &v3);
            this->f0x180_32 = v3;
        }
        sub_1403710b0(this);
        v4 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
        sub_144e4e170(v4, 0x2581328b, ((struct class_14667eb80 *)(sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), v2->f0x14_32, v2->f0x18_32))));
        sub_144ff7ca0(v4, 0xb9aead6);
        this->f0x1c4_32 = this->f0x1c4_32 & 0xfffdfdff;
        this->f0x190_32 = 0;
        break;
    case 1:
        v5 = (struct s_14036e8c0_37 *)this->f0x20_64;
        if (__builtin_expect(!!(v5->f0x78_8 == 1), 0)) {
            ((void (*)(FD_ANYARGS))sub_14036f000)(this->f0x10_64, this->f0xc8_64, 156);
        }
        v6 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
        v7 = v5->f0x68_f32;
        sub_144e4df00(v6, 0x467e0b25, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v7), (uint128_t)this->f0x1a0_32, (uint128_t)as_u32(v7))); return;
    case 2:
        this->sub_14036ee80();
        v8 = (struct s_14036ed20_0 *)((struct class_146695010 *)(this))->sub_14036ec40();
        sub_14036ee00(v8, 0x60b16dc0, ((char *)((void *)this)) + 376);
        v9 = (struct s_14036e8c0_33 *)this->f0x120_64;
        v10 = (struct s_14036e8c0_35 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), v9->f0x14_32, v9->f0x18_32);
        v11 = (struct s_14036e8c0_35 *)this->f0x168_64;
        if (__builtin_expect(!!(v11 == v10), 0)) {
            v10 = v11;
        } else {
            if (v10 != NULL) {
                v12 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v13 = (struct s_14036e8c0_36 *)v10->f0x18_64;
                if (v13 != NULL) {
                    v14 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                }
                v11 = (struct s_14036e8c0_35 *)this->f0x168_64;
            }
            if (v11 != NULL) {
                v15 = (struct s_14036e8c0_36 *)v11->f0x18_64;
                v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v16 == 1), 0)) {
                    VCALL(v11, 0)(v11, 1);
                }
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                    if (v17 == 1) {
                        VCALL(v15, 0)(v15, 1);
                    }
                }
            }
            this->f0x168_64 = (uint64_t)v10;
        }
        local_24 = 0x3e800000;
        if (v10 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf33)(this, v10, this->f0x178_32, &local_24)   != 0), 0)) {
                sub_14036f360(this);
            }
        }
        v18 = this->vt->vf32(this);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xffffffef) | ((uint32_t)(uint8_t)v18 << 4);
        v19 = this->vt->vf35(this);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xffffff7f) | ((uint32_t)(uint8_t)v19 << 7);
        local_29 = 0;
        sub_14036ed20(v8, 0x9197959e, &local_29);
        if ((uint8_t)sub_14036ef20(this, local_29, &local_28) != 0) {
            this->f0x61_8 = local_28;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        break;
    case 4:
        ((uint64_t (*)(FD_ANYARGS))sub_14036f1e0)(this, *(uint64_u *)(a2->f0x8_64 + 8), 156);
        this->sub_14036fd10(((void *)(this->f0x168_64)), this->f0x178_32, this->f0x194_32, *(uint64_u *)(a2->f0x8_64 + 8));
        break;
    case 5:
        v20 = this->f0x168_64;
        if (v20 != 0) {
            this->vt->vf34(this, v20, this->f0x178_32); return;
        }
        break;
    case 6:
        this->f0x1c6_8 = this->f0x1c6_8 & 0xfd;
        this->f0x190_32 = 0;
        break;
    default:
        __unreachable();
    }
    return;
}

void *sub_14036ec00(struct s_14036ec00_0 *a1)
{
    struct s_14036ec00_32 *v1;

    v1 = (struct s_14036ec00_32 *)a1->f0x8_64;
    return ((char *)((void *)v1)) + (uint64_t)v1->f0x648_32 * 48 + 1616;
}

uint64_t sub_14036ec20(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct class_1463ce850 *v1;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    return v1->vt->vf12(v1, a1, a2, a3);
}

void *class_146695010::sub_14036ec40(uint64_t x1)
{
    void *v1;
    struct s_14036ec40_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(this->f0x10_64 + 8);
    v2 = (struct s_14036ec40_33 *)VCALL(v1, 1)(v1);
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v3 = v2->f0x10_64;
    }
    return (void *)(v2 != NULL ? v3 : (uint64_t)this + 104);
}

uint64_t class_14633ce90__vf1(struct class_14633ce90 *self)
{
    struct s_14036ec80_32 *v1;
    int32_t v2, v8;
    uint8_t v3;
    uint64_t v4, v5;
    struct s_14036ec80_33 *v6;
    uint32_t v7, v9;

    v1 = (struct s_14036ec80_32 *)self->f0x710_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_32;
    v3 = v1->f0x15_8;
    v5 = *(uint64_u *)&g_149fe64f0;
    v4 = *(uint64_u *)&g_149fe5f78;
    v6 = (struct s_14036ec80_33 *)((v2 < 0 ? v5 : v4) + ((uint32_t)v2 & 0x7fffffff));
    if (v3 != 0) {
        v7 = v3;
        for (;;) {
            v8 = v6->f0x1c_32;
            v6 = (struct s_14036ec80_33 *)((v8 < 0 ? v5 : v4) + ((uint32_t)v8 & 0x7fffffff));
            v9 = v7 - 1;
            if (v7 == 1) break;
            v7 = v9;
        }
    }
    return v6->f0x28_64;
}

int8_t class_1463d2340::vf35()
{
    struct s_14036ed20_0 *v1;
    uint8_t local_9;

    v1 = (struct s_14036ed20_0 *)((struct class_146695010 *)(this))->sub_14036ec40();
    local_9 = 0;
    sub_14036ed20(v1, 0xeb0f32c7, &local_9);
    return local_9;
}

int8_t sub_14036ed20(struct s_14036ed20_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v6, v8, v9;
    struct s_14036ed20_32 *v3, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (__builtin_expect(!!(v1 == 0 || (a1->f0x9_8 & 0x20) == 0), 1)) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (uint64_t)a2 | 0xd00000000;
    v3 = (struct s_14036ed20_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v2 ? v6 : ~v6 + v4;
        v5 = (struct s_14036ed20_32 *)(v8 < v2 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v3 + v9 && v5->f0x18_64 == v2) {
        *(uint8_t *)a3 = v5->f0x0_8;
        return 1;
    }
    return 0;
}

int32_t class_1463d2340::vf32()
{
    uint32_t v1;
    struct s_14036edb0_35 *v2;
    struct s_14036edb0_36 *v3;

    v1 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
    v2 = (struct s_14036edb0_35 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14036edb0_36 *)v2->f0x1710_64;
        if (v3 != NULL) {
            return sub_14093e810(((struct s_14093e7b0_34 *)(v3->f0x20_64)));
        }
    }
    return 0;
}

int8_t sub_14036ee00(struct s_14036ee00_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9;
    struct s_14036ee00_32 *v2, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 0x10) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (uint64_t)a2 | 0x400000000;
    v2 = (struct s_14036ee00_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_14036ee00_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v2 + v9 && v5->f0x18_64 == v3) {
        *(uint32_u *)a3 = v5->f0x0_32;
        return 1;
    }
    return 0;
}

void class_1466984a0::sub_14036ee80()
{
    struct class_1466598c0 *v1, *v3;
    uint64_t v2;

    v1 = (struct class_1466598c0 *)this->f0xb8_64;
    v2 = v1->f0x18_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_144d9c130(v2);
        v3 = (struct class_1466598c0 *)this->f0xb8_64;
    }
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    this->vt->vf27(this, v3); return;
}

void sub_14036eed0(void *a1)
{
    (void)((uint8_t)(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 85))(a1)   - 1) > 18);
    return;
}

int8_t sub_14036ef10(struct s_14036ef10_0 *a1)
{
    return a1->f0x33_8;
}

int8_t sub_14036ef20(struct class_1466984a0 *a1, uint8_t a2, void *a3)
{
    struct s_14036ee00_0 *v1;
    struct s_14036ef20_32 *v2;
    uint128_t v3;
    uint32_t v4;
    uint64_t v5, v6;
    uint32_t local_2c;

    v1 = (struct s_14036ee00_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    local_2c = 0;
    v2 = (struct s_14036ef20_32 *)a1->f0x120_64;
    v3 = sub_141b26280(v2->f0x36_8);
    v4 = a1->f0x1c4_32;
    if (__builtin_expect(!!((((uint8_t)(v_fcmp_ole32x4(0, v3) & v_fcmp_ole32x4(v3, (uint128_t)a1->f0x48_32)) | a2) & 1) == 0), 1)) {
        if (!((v4 >> 9) & 1)) {
            if (((uint8_t)v4 & 0x10) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14036ee00(v1, 0x60b16dc0, &local_2c) == 0) {
                return 0;
            }
            if (!(as_f32(local_2c) >= 1.0f)) {
                return 0;
            }
            a1->f0x1b0_32 = 0x144cf6da;
            *(uint32_u *)a3 = 5;
            v5 = 0;
            return 1;
        }
        v6 = a1->f0x1c0_32;
    } else {
        v6 = ((int32_t)(v4 << 22) >> 31) & a1->f0x1c0_32;
    }
    v5 = sub_141869070(a1, v2, v6);
    *(uint32_u *)a3 = v5;
    a1->f0x1c5_8 = a1->f0x1c5_8 & 0xfd;
    return 1;
}

void sub_14036f000(struct s_14036ec00_0 *a1, struct s_14036f000_1 *a2)
{
    if (__builtin_expect(!!(a2 == NULL || (a2->f0x20_8 & 0x40) == 0), 0)) {
        return;
    }
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_14036ec00(a1))), 0xb5efced1, 1); return;
}

int32_t class_1463d2340::vf33(struct s_140241f40_2 *a2, float a3, void *a4)
{
    struct s_14036f030_34 *v1;
    void *v2, *v9, *v13;
    struct s_14036f030_35 *v3;
    int32_t v4, v5;
    bool v6;
    uint64_t v7, v8, v12;
    uint64_t v10, v11;
    float v14, v15, v16;
    uint8_t local_58[44];

    v1 = (struct s_14036f030_34 *)sub_144edcc30(((struct s_1400016d0_33 *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))), 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (void *)v1->f0x10_64;
    if (((*(uint8_t *)(((char *)(v2)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v2)) + 844) & 0x20) == 0) || a2 == NULL) {
        return 0;
    }
    *(uint64_u *)local_58 = a2->f0x40_64;
    *(uint64_u *)&local_58[8] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0x3f80000000000000;
    *(uint32_u *)&local_58[40] = 0xc69950e0;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_58)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_58));
    v5 = v3->f0x1c_32 & 0x7fffffff;
    v4 = *(uint32_u *)&local_58[8];
    v6 = v4 < v5;
    if (((v4 >= *(int32_u *)&local_58[16]) & v6) == 0) {
        return 0;
    }
    v7 = v3->f0x20_64;
    if (v7 == 1) {
        return 0;
    }
    v8 = v7 + (uint64_t)v3;
    v9 = (void *)(v8 + 32);
    if (v8 == -32) {
        return 0;
    }
    v10 = (int32_t)(v4 + *(uint32_u *)&local_58[12]);
    v11 = v10 / (uint32_t)v5;
    if ((int32_t)v11 != v11) __trap("de");
    v12 = (uint32_t)(v10 % (uint32_t)v5);
    v13 = ((char *)(v9)) + v12 * 80;
    v14 = *(float_u *)(((char *)(v13)) + 72);
    if (!(a3 >= v14)) {
        return 0;
    }
    v15 = *(float_u *)(((char *)(v13)) + 76);
    if (!(v15 >= v14)) {
        return 0;
    }
    v16 = v15 - v14;
    *(float_u *)a4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, v12, v9, v6)) * v16;
    return 1;
}

void *sub_14036f160(void *a1)
{
    struct s_14036f160_33 *v1;
    void *v2;

    v1 = (struct s_14036f160_33 *)sub_14036f1a0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if (v1 == NULL || (v1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x48_64;
    }
    return v2;
}

uint64_t sub_14036f1a0(void *a1)
{
    void *v1;

    v1 = (void *)sub_14036f1c0(a1);
    return VCALL(v1, 14)(v1);
}

void *sub_14036f1c0(void *a1)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
}

uint64_t sub_14036f1e0(struct class_1466984a0 *a1, struct s_14036f1e0_1 *a2)
{
    void *v1, *v7;
    uint64_t v2;
    struct s_14036f1e0_36 *v3;
    float v4, v5;
    struct s_144f62a80_2 *v6;
    struct s_1414e8d20_0 *v8;
    uint128_t v9;
    struct s_14036f1e0_38 *v10;
    uint8_t local_3b80[8];
    uint64_t local_3b78;
    uint8_t local_3b68[15168];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32) + 121;
    if (*(uint8_t *)v2 == 255) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14036f1e0_36 *)a1->f0xc8_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    if ((v3->f0x21_8 & 1) != 0) {
        v4 = 0.0f;
    } else {
        v5 = *(float_u *)(a1->f0x20_64 + 100);
        if (v5 != 0.0f) {
            if ((a1->f0x1c5_8 & 4) != 0) {
                v4 = f32_min_x86(f32_fma(a1->f0x40_f32, v5, a1->f0x19c_f32), 1.0f);
            } else {
                v6 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
                v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                ((struct class_146699e40 *)((struct class_146699e40 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v6);
                v8 = (struct s_1414e8d20_0 *)((struct class_146695010 *)(a1))->sub_14036ec40((uint64_t)(&v9));
                if (v_eq32x4(v9, v9) != 0) {
                    a1->f0x1c5_8 = a1->f0x1c5_8 | 4;
                } else if ((uint8_t)sub_1414e8d20(v8, 0xd56454b0, local_3b80) != 0) {
                    a1->f0x1c5_8 = a1->f0x1c5_8 | 4;
                }
                local_3b78 = (uint64_t)&g_146696f80;
                sub_144e2aa90(local_3b68);
                v4 = 0.0f;
            }
        } else {
            v4 = 0.0f;
        }
    }
    a1->f0x19c_f32 = v4;
    v10 = (struct s_14036f1e0_38 *)a2->f0x8_64;
    v1 = (void *)sub_1400f9df0(((void *)(a2->f0x0_64)), ((void *)(v10->f0x0_64)), v10->f0x30_32, 0x2deefadd, 0x8236cee8, v4);
    return (uint64_t)v1;
}

void sub_14036f360(struct class_1466984a0 *a1)
{
    a1->f0x1c4_8 = a1->f0x1c4_8 | 0x20;
    return;
}

uint64_t class_1463d2340::vf34(struct class_14655f2f0 *a2, uint128_t a3)
{
    uint32_t v1, v4, v7, v8, v12, v15, v16, v17, v21, v22, v28, v29, v30, v34, v35;
    uint64_t v2, v5, v9, v10, v13, v19, v23, v24, v26, v27, v32, v40, v41, v42, v44, v45;
    void *v3, *v14, *v25, *v43;
    struct s_14036f370_35 *v6;
    float v11;
    struct s_14036f370_36 *v18;
    bool v20, v33;
    struct s_14036f370_37 *v31;
    struct s_14036f370_38 *v36;
    int32_t v37;
    uint64_t v38, v39;
    uint8_t local_cc[4];
    uint8_t local_c8[96];

    v1 = *(uint32_u *)(((char *)(sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 156);
    v2 = ((uint64_t)(sub_1451cc460(v1)));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    *(ptr_u *)&local_c8[88] = this;
    if (a2 != NULL) {
        v3 = ((char *)((void *)this)) + 496;
        *(ptr_u *)&local_c8[64] = v3;
        *(ptr_u *)&local_c8[72] = a2;
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v5 = 0;
        for (;;) {
            *(uint32_u *)local_cc = v4;
            v6 = (struct s_14036f370_35 *)a2->f0x40_64;
            *(uint64_u *)&local_c8[80] = v5;
            v7 = *(uint32_u *)(g_1463d1500 + (v5 << 2));
            *(ptr_u *)local_c8 = v6;
            *(uint32_u *)&local_c8[16] = 0xffffffff;
            *(uint32_u *)&local_c8[32] = a3;
            *(uint64_u *)&local_c8[36] = 0x7ea9dfc43f800000;
            *(uint32_u *)&local_c8[44] = 0x7ea9dfc4;
            *(uint32_u *)&local_c8[48] = v7;
            v8 = v6->f0x1c_32 & 0x7fffffff;
            if (__builtin_expect(!!(!(as_f32((uint32_t)a3) > 0.0f)), 0)) {
                v9 = 0;
            } else {
                if (v8 == 0) {
                    v10 = 0;
                    v11 = as_f32((uint32_t)a3);
                    v12 = v8;
                    goto L_b19;
                }
                v13 = v6->f0x20_64;
                v14 = (void *)((v13 == 1 ? 0 : v13 + (uint64_t)v6 + 32) + 72);
                v9 = 0;
                while (!(*(float_u *)v14 >= as_f32((uint32_t)a3))) {
                    v9 = v9 + 1;
                    if (__builtin_expect(!!(v8 == v9), 1)) {
                        v9 = 0;
                        break;
                    }
                    v14 = ((char *)(v14)) + 80;
                }
            }
            *(uint32_u *)&local_c8[12] = v9;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[20] = 0xffffffff;
            if (v8 == 0) {
                v10 = 0;
                v11 = as_f32((uint32_t)a3);
                v12 = v8;
            } else {
                v10 = 0;
                v15 = 0;
                v16 = 0;
                for (;;) {
                    v17 = (int32_t)(v10 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v10 & 0x1f);
                    if ((v17 & v15) == 0) {
                        v18 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c8));
                        v19 = v18->f0x20_64;
                        v20 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v9 + v10) % v8) * 80 + (v19 != 1 ? v19 + (uint64_t)v18 + 32 : 0)))) != 0;
                        v21 = v20 ? v17 : 0;
                        if (v20) break;
                        v15 = v15 | v17;
                        v16 = v16 | v21;
                    } else if ((v17 & v16) != 0) break;
                    v22 = (uint32_t)v10 + 1;
                    if (v8 == v22) {
                        v10 = v8;
                        break;
                    }
                    v10 = v22;
                }
                v6 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
                v11 = *(float_u *)&local_c8[32];
                v12 = v6->f0x1c_32 & 0x7fffffff;
            }
        L_b19:
            *(uint32_u *)&local_c8[16] = v10;
            if (!(v11 > 0.0f)) {
                v23 = 0;
            } else {
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                    *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                    goto continue_b36;
                }
                v24 = v6->f0x20_64;
                v25 = (void *)((v24 == 1 ? 0 : v24 + (uint64_t)v6 + 32) + 72);
                v26 = 0;
                for (;;) {
                    if (*(float_u *)v25 >= v11) break;
                    v26 = v26 + 1;
                    if (v12 == v26) {
                        v23 = 0;
                        goto L_b26;
                    }
                    v25 = ((char *)(v25)) + 80;
                }
                v23 = (uint32_t)v26;
            }
        L_b26:
            *(uint32_u *)&local_c8[12] = v23;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[20] = 0xffffffff;
            if (v12 == 0) {
                a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
            } else {
                v27 = 0;
                v28 = 0;
                v29 = 0;
                for (;;) {
                    v30 = (int32_t)(v27 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v27 & 0x1f);
                    if ((v30 & v28) == 0) {
                        v31 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c8));
                        v32 = v31->f0x20_64;
                        v33 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v23 + v27) % v12) * 80 + (v32 != 1 ? v32 + (uint64_t)v31 + 32 : 0)))) != 0;
                        v34 = v33 ? v30 : 0;
                        if (v33) break;
                        v28 = v28 | v30;
                        v29 = v29 | v34;
                    } else if ((v30 & v29) != 0) break;
                    v35 = (uint32_t)v27 + 1;
                    if (v12 == v35) {
                        v27 = v12;
                        break;
                    }
                    v27 = v35;
                }
                v36 = ((struct s_140014650_34 *)(*(ptr_u *)local_c8));
                v37 = v36->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v27 < v37) {
                    v38 = (int32_t)((uint32_t)v27 + *(uint32_u *)&local_c8[12]);
                    v39 = v38 / (uint32_t)v37;
                    if ((int32_t)v39 != v39) __trap("de");
                    v40 = (uint32_t)(v38 % (uint32_t)v37);
                    v41 = v36->f0x20_64;
                    v42 = v41 != 1 ? v41 + (uint64_t)v36 + 32 : 0;
                    if (__builtin_expect(!!(v42 == 0), 0)) {
                        a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                        *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                    } else {
                        v43 = (void *)(v42 + v40 * 80);
                        if (__builtin_expect(!!(!(as_f32((uint32_t)a3) >= *(float_u *)(((char *)(v43)) + 72))), 1)) {
                            a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                            *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                        } else if (!(*(float_u *)(((char *)(v43)) + 76) >= as_f32((uint32_t)a3))) {
                            a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                            *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                        } else {
                            v44 = *(uint64_u *)&local_c8[80];
                            a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                            v45 = *(uint64_u *)&local_c8[64] + (v44 << 6);
                            *(uint8_t *)(v45 + 48) = 1;
                            sub_143efb7d0(local_c8, a2, v41, *(uint32_u *)(g_146401cb8 + (v44 << 2)));
                            *(uint128_t *)(v45 + 32) = *(uint128_t *)local_c8;
                        }
                    }
                } else {
                    a2 = ((struct class_14655f2f0 *)(*(ptr_u *)&local_c8[72]));
                    *(uint8_t *)(*(uint64_u *)&local_c8[64] + (*(uint64_u *)&local_c8[80] << 6) + 48) = 0;
                }
            }
        continue_b36:
            if (__builtin_expect(!!((*(uint8_t *)local_cc & 1) == 0), 1)) {
                return sub_1403707c0(((struct class_1463d2340 *)(*(uint64_u *)&local_c8[88])));
            }
            v4 = 0;
            v5 = 1;
        }
    }
    this->f0x220_8 = 0;
    this->f0x260_8 = 0;
    return sub_1403707c0(((struct class_1463d2340 *)(*(uint64_u *)&local_c8[88])));
}

uint64_t class_1463d2340::vf27(struct class_1466598c0 *a2)
{
    struct class_1463d2340 *self = this;
    struct s_14036ee00_0 *v1;
    struct s_14036f780_32 *v2;
    uint32_t v3, v14;
    uint64_t v4, v8, v10, v20, v22, v26, v28, v32, v34, v40, v41;
    struct s_144d9e2f0_0 *v5;
    uint16_t v6, v13, v18, v24, v30, v38;
    void *v7, *v9, *v11, *v12, *v15, *v16, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37,
        *v39, *v42;
    float v17;
    uint128_t v36;
    uint8_t local_7c[20];
    uint8_t local_68[12];

    v1 = (struct s_14036ee00_0 *)((struct class_146695010 *)(self))->sub_14036ec40();
    sub_144792990(v1, ((struct s_144792990_1 *)(local_68)));
    v2 = ((struct s_1401ef610_36 *)(*(ptr_u *)local_68));
    if (v2 != NULL) {
        v3 = *(uint32_u *)&local_68[8];
        if (v3 < v2->f0x10_16) {
            *(ptr_u *)&local_7c[12] = self;
            *(ptr_u *)&local_7c[4] = v1;
            v4 = v3;
            do {
                v5 = ((struct s_1400525e0_35 *)(*(ptr_u *)(v2->f0x0_64 + ((uint64_t)(uint32_t)v4 << 5) + 24)));
                if (v5 != NULL) {
                    v6 = a2->f0x20_16;
                    v7 = (void *)a2->f0x18_64;
                    if (__builtin_expect(!!(v6 != a2->f0x22_16), 0)) {
                        v8 = v6;
                        v9 = v7;
                    } else {
                        v10 = (uint64_t)v6 << 3;
                        v9 = (void *)sub_144d9c140(4, v10 + 128);
                        if (__builtin_expect(!!(v6 != 0), 0)) {
                            memcpy(v9, v7, v10);
                        }
                        if (v9 != NULL) {
                            *(uint64_u *)(((char *)(v9)) + v10) = 0;
                        }
                        v11 = ((char *)(v9)) + v10;
                        *(v256_u *)(((char *)(v11)) + 8) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v11)) + 40) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v11)) + 72) = v256(0, 0, 0, 0);
                        *(uint128_u *)(((char *)(v11)) + 104) = 0;
                        *(uint64_u *)(((char *)(v11)) + 120) = 0;
                        if (__builtin_expect(!!(v7 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v7)));
                        }
                        a2->f0x22_16 = v6 + 16;
                        a2->f0x18_64 = (uint64_t)v9;
                        v8 = a2->f0x20_16;
                    }
                    a2->f0x20_16 = v8 + 1;
                    sub_1431a13d0(v5, local_7c);
                    v12 = ((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3);
                    *(uint32_u *)v12 = *(uint32_u *)local_7c;
                    sub_1431a1410(v5, local_7c);
                    v1 = ((struct s_14036ed20_0 *)(*(ptr_u *)&local_7c[4]));
                    *(uint32_u *)(((char *)(v12)) + 4) = *(uint32_u *)local_7c;
                    self = ((struct class_1463d2340 *)(*(ptr_u *)&local_7c[12]));
                }
                v13 = v2->f0x10_16;
                v14 = (uint32_t)v4 + 1;
                if (v14 >= v13) {
                    v4 = v14;
                    continue;
                }
                v15 = (void *)(v2->f0x0_64 + ((uint64_t)v14 << 5) + 24);
                v4 = v14;
                while (*(uint64_u *)v15 == 0) {
                    v4 = v4 + 1;
                    if (v13 == v4) goto L_b21;
                    v15 = ((char *)(v15)) + 32;
                }
            } while ((uint32_t)v4 < v13);
        }
    }
L_b21:
    *(uint32_u *)local_7c = 0;
    sub_14036ee00(v1, 0x60b16dc0, local_7c);
    v16 = (void *)self->f0xc8_64;
    v17 = *(float_u *)local_7c;
    if (v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 56)))) {
        v18 = a2->f0x20_16;
        v19 = (void *)a2->f0x18_64;
        if (v18 != a2->f0x22_16) {
            v20 = v18;
            v21 = v19;
        } else {
            v22 = (uint64_t)v18 << 3;
            v21 = (void *)sub_144d9c140(4, v22 + 128);
            if (__builtin_expect(!!(v18 != 0), 0)) {
                memcpy(v21, v19, v22);
            }
            if (v21 != NULL) {
                *(uint64_u *)(((char *)(v21)) + v22) = 0;
            }
            v23 = ((char *)(v21)) + v22;
            *(v256_u *)(((char *)(v23)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v23)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v23)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v23)) + 104) = 0;
            *(uint64_u *)(((char *)(v23)) + 120) = 0;
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            a2->f0x22_16 = v18 + 16;
            a2->f0x18_64 = (uint64_t)v21;
            v20 = a2->f0x20_16;
        }
        a2->f0x20_16 = v20 + 1;
        *(uint32_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = 0x7e6beadc;
    }
    if (v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 57)))) {
        v24 = a2->f0x20_16;
        v25 = (void *)a2->f0x18_64;
        if (v24 != a2->f0x22_16) {
            v26 = v24;
            v27 = v25;
        } else {
            v28 = (uint64_t)v24 << 3;
            v27 = (void *)sub_144d9c140(4, v28 + 128);
            if (__builtin_expect(!!(v24 != 0), 0)) {
                memcpy(v27, v25, v28);
            }
            if (v27 != NULL) {
                *(uint64_u *)(((char *)(v27)) + v28) = 0;
            }
            v29 = ((char *)(v27)) + v28;
            *(v256_u *)(((char *)(v29)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v29)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v29)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v29)) + 104) = 0;
            *(uint64_u *)(((char *)(v29)) + 120) = 0;
            if (__builtin_expect(!!(v25 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v25)));
            }
            a2->f0x22_16 = v24 + 16;
            a2->f0x18_64 = (uint64_t)v27;
            v26 = a2->f0x20_16;
        }
        a2->f0x20_16 = v26 + 1;
        *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3)) = 0x649b82d8;
    }
    if (v17 >= as_f32((uint32_t)sub_141b26270(*(uint8_t *)(((char *)(v16)) + 58)))) {
        v30 = a2->f0x20_16;
        v31 = (void *)a2->f0x18_64;
        if (v30 != a2->f0x22_16) {
            v32 = v30;
            v33 = v31;
        } else {
            v34 = (uint64_t)v30 << 3;
            v33 = (void *)sub_144d9c140(4, v34 + 128);
            if (__builtin_expect(!!(v30 != 0), 0)) {
                memcpy(v33, v31, v34);
            }
            if (v33 != NULL) {
                *(uint64_u *)(((char *)(v33)) + v34) = 0;
            }
            v35 = ((char *)(v33)) + v34;
            *(v256_u *)(((char *)(v35)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v35)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v35)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v35)) + 104) = 0;
            *(uint64_u *)(((char *)(v35)) + 120) = 0;
            if (__builtin_expect(!!(v31 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            a2->f0x22_16 = v30 + 16;
            a2->f0x18_64 = (uint64_t)v33;
            v32 = a2->f0x20_16;
        }
        a2->f0x20_16 = v32 + 1;
        *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint16_t)v32 << 3)) = 0x7f6fc699;
    }
    v36 = ((float (*)(FD_ANYARGS))sub_141b26270)(*(uint8_t *)(((char *)(v16)) + 59),   &v37);
    if (!(v17 >= as_f32((uint32_t)v36))) {
        return (uint64_t)v37;
    }
    v38 = a2->f0x20_16;
    v39 = (void *)a2->f0x18_64;
    if (v38 != a2->f0x22_16) {
        v40 = v38;
        v37 = v39;
    } else {
        v41 = (uint64_t)v38 << 3;
        v37 = (void *)sub_144d9c140(4, v41 + 128);
        if (__builtin_expect(!!(v38 != 0), 0)) {
            memcpy(v37, v39, v41);
        }
        if (v37 != NULL) {
            *(uint64_u *)(((char *)(v37)) + v41) = 0;
        }
        v42 = ((char *)(v37)) + v41;
        *(v256_u *)(((char *)(v42)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v42)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v42)) + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)(v42)) + 104) = 0;
        *(uint64_u *)(((char *)(v42)) + 120) = 0;
        if (__builtin_expect(!!(v39 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        a2->f0x22_16 = v38 + 16;
        a2->f0x18_64 = (uint64_t)v37;
        v40 = a2->f0x20_16;
    }
    a2->f0x20_16 = v40 + 1;
    *(uint32_u *)(((char *)(v37)) + ((uint64_t)(uint16_t)v40 << 3)) = 0xf89461f5;
    return (uint64_t)v37;
}

float class_1466984a0::sub_14036fd10(void *a2, float a3, float a4, uint64_t a5)
{
    uint32_t v1, v3;
    uint8_t v2;
    float v4, v5, v6, v7, v9, v11, v12, v14, v15, v16, v17, v18;
    uint128_t v8, v10, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    struct s_14013e1a0_0 *v19;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[64];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        this->f0x1c6_8 = this->f0x1c6_8 & 0xfd;
        this->f0x190_32 = 0;
        v1 = 0;
    } else {
        local_fc = 0;
        local_100 = 0x3f800000;
        local_104 = 0;
        v2 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this, a2, &local_fc, &local_100, &local_104);
        v3 = (this->f0x1c4_32 & 0xfffdffff) | ((uint32_t)v2 << 17);
        this->f0x1c4_32 = v3;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            this->f0x190_32 = 0;
        } else if (a3 > as_f32(local_fc)) {
            v4 = as_f32(local_100) - a3;
            v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2, v3)) * v4;
            v6 = as_f32((uint32_t)sub_1403714b0(this->f0x198_32)) - a4;
            v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v8 = fmodf(v7 + v6, 6.2831855f);
            v9 = as_f32((uint32_t)v8) - v7;
            v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
            if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)v10 ^ 0x80000000), as_f32((uint32_t)v10)) > 1.5707964f)), 1)) {
                v11 = as_f32((uint32_t)v10);
            } else {
                v12 = as_f32(local_104);
                if (f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) > 1.5707964f) {
                    if (as_f32((uint32_t)v10) >= 0.0f) {
                        v13 = insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32);
                    } else {
                        v13 = v10;
                    }
                    v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 * as_f32((uint32_t)v13)), v13, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32))));
                } else {
                    v11 = as_f32((uint32_t)v10);
                }
            }
            if (!(v5 > 0.0001f)) {
                this->f0x190_32 = 0;
            } else {
                v14 = this->f0x40_f32;
                v15 = v14 * v11 / v5;
                if (v15 != 0.0f) {
                    v16 = this->f0x190_f32;
                    v17 = v14 * *(float_u *)(this->f0x20_64 + 92);
                    if (v16 > v15) {
                        v18 = f32_max_x86(v16 - v17, v15);
                    } else {
                        v18 = f32_min_x86(v16 + v17, v15);
                    }
                    this->f0x190_f32 = v18;
                    if ((0.0f > v11 && v11 > v18) || (v11 > 0.0f && v18 > v11)) {
                        this->f0x190_f32 = v11;
                    }
                }
            }
        } else {
            this->f0x190_32 = 0;
        }
        if ((this->f0x1c6_8 & 2) != 0) {
            v19 = (struct s_14013e1a0_0 *)a5;
            *(v256_u *)local_f8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_f8 = 0x3f800000;
            *(uint32_u *)&local_f8[20] = 0x3f800000;
            *(uint32_u *)&local_f8[40] = 0x3f800000;
            if ((uint8_t)sub_14013e1a0(v19, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_f8)), 1) != 0) {
                v20 = *(uint32_u *)&local_f8[8];
                v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                v22 = *(uint32_u *)&local_f8[16];
                v23 = *(uint32_u *)&local_f8[32];
                v24 = *(uint128_t *)local_f8;
                v25 = *(uint32_u *)&local_f8[40];
                v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                v27 = rcpps(v21);
                v28 = v_fmuladd32x4(v_fmuladd32x4(v21, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27));
                v29 = (uint128_t)as_u32(as_f32((uint32_t)v21) * -1.5707964f);
                v30 = v_fmuladd32x4(v_fneg32x4(v24), v24, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v31 = rsqrtps(v30);
                v32 = v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v33 = v_fcmp_ugt32x4(v_fadd32x4(v32, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v32));
                v34 = v_select32x4(v33, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, *(uint128_u *)&local_f8[16], 1, 3), v24, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v28, v_shuffle32x4(v22, v22, 0, 0, 0, 0)));
                v35 = v_select32x4(v33, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30), v26, 1, 2), insert128(v26, (uint64_t)v24, 64, 64), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v28));
                v36 = rcpps(v35);
                v37 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v34);
                v39 = rcpps(v38);
                v40 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v41 = v_select32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39)), v38);
                v42 = v_fmul32x4(v41, v41);
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v40 & ((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v41)));
                v45 = v_select32x4(v_fcmp_oeq32x4(v37, v35), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fadd32x4(v44, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v44));
                v46 = v_shuffle32x4(v45, v_select32x4(v33, v45, v_shuffle32x4(v29, v29, 0, 0, 0, 0)), 0, 5, -1, -1);
                v47 = v_fmul32x4(v46, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v48 = (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v49 = v_ftosi_rtz32x4(v_fadd32x4(v47, v48));
                v50 = v_sitof32x4(v49);
                v51 = v_fmuladd32x4(v50, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v50, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v46));
                v52 = v_fmul32x4(v51, v51);
                v53 = v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v54 = v49 & u128(0x100000001, 0x100000001);
                v55 = v_fmuladd32x4(v_fmul32x4(v52, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v51);
                v56 = v_select32x4(v_eq32x4(v54, 0), v55, v53);
                v57 = v_select32x4(v_sub32x4(0, v54), v55, v53);
                v58 = v_select32x4(v_eq32x4(v49 & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
                v59 = v_select32x4(v_eq32x4(v_sub32x4(v49, v_eq32x4(v48, v48)) & u128(0x200000002, 0x200000002), 0), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000));
                v60 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
                v61 = v_shuffle32x4(v59, v58, 2, 6, 3, 7);
                v62 = v_shuffle32x4(v_shuffle32x4(v60, v59, 2, 6, 3, 7), 0, 0, 1, 2, 7);
                v63 = (uint32_t)v58;
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v65 = (uint32_t)v59;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_fmul32x4(v61, v_shuffle32x4(v58, v59, 1, 1, 5, 4));
                *(uint128_t *)local_f8 = v_fmul32x4(v61, v_shuffle32x4(v59, v60, 1, 1, 5, 4));
                *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v62, v66, v_fmul32x4(v67, v64));
                *(uint128_t *)&local_f8[32] = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fmul32x4(v67, v66));
                sub_140229110(v19, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_f8)), 1);
            }
        }
        v1 = this->f0x190_32;
    }
    return as_f32(v1);
}

int32_t class_1463d2340__vf28(uint64_t a1, struct class_14655f2f0 *a2, void *a3, void *a4, uint64_t a5)
{
    float v1, v2;
    void *v3, *v25;
    struct s_1403703f0_32 *v4;
    int32_t v5, v6;
    uint64_t v7, v12, v15, v16, v17, v18, v21, v24;
    uint128_t v8;
    uint32_t v9, v26;
    int64_t v10, v11, v13, v14, v19, v20, v22, v23;
    uint8_t local_78[49];

    v1 = *(float_u *)a3;
    if (0.0f > v1) {
        *(uint32_u *)a3 = 0;
        v1 = 0.0f;
    }
    v2 = *(float_u *)a4;
    if (__builtin_expect(!!(0.0f > v2), 0)) {
        v1 = *(float_u *)a3;
        *(uint32_u *)a4 = 0x3f800000;
        v2 = 1.0f;
    }
    v3 = (void *)a5;
    *(uint64_u *)local_78 = a2->f0x40_64;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(float_u *)&local_78[32] = v1;
    *(float_u *)&local_78[36] = v2;
    *(uint64_u *)&local_78[40] = 0x77dd40105b76264c;
    *(uint8_t *)&local_78[48] = 1;
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_78)));
    sub_14521c9b0(((struct s_14521c9b0_0 *)(local_78)));
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
    v5 = *(uint32_u *)&local_78[8];
    v6 = v4->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v5 >= v6) | (v5 < *(int32_u *)&local_78[16])) == 0), 0)) {
        v7 = v4->f0x20_64;
        if (v7 == 1) {
            v8 = *(uint32_u *)a4;
            v9 = 0;
        } else if (v7 == 0xffffffffffffffe0 - (uint64_t)v4) {
            v8 = *(uint32_u *)a4;
            v9 = 0;
        } else {
            v10 = (int32_t)(v5 + *(uint32_u *)&local_78[12]);
            v11 = v10 / (uint32_t)v6;
            if ((int32_t)v11 != v11) __trap("de");
            v12 = sub_140e571b0(((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 32 + v7 + (uint64_t)(uint32_t)(v10 % (uint32_t)v6) * 80)));
            v13 = v4->f0x1c_32 & 0x7fffffff;
            v14 = v10 / v13;
            if ((int32_t)v14 != v14) __trap("de");
            v15 = (uint32_t)(v10 % v13);
            v16 = v4->f0x20_64;
            v17 = v16 != 1 ? v16 + (uint64_t)&v4->f0x20_64 : 0;
            if ((uint8_t)v12 == 0) {
                v18 = sub_140e571e0(((struct s_1400525e0_35 *)(v17 + v15 * 80)));
                v19 = v4->f0x1c_32 & 0x7fffffff;
                v20 = v10 / v19;
                if ((int32_t)v20 != v20) __trap("de");
                v15 = (uint32_t)(v10 % v19);
                v21 = v4->f0x20_64;
                v17 = v21 != 1 ? v21 + (uint64_t)&v4->f0x20_64 : 0;
                if ((uint8_t)v18 == 0) {
                    sub_140e57210(((struct s_1400525e0_35 *)(v17 + v15 * 80)));
                    v22 = v4->f0x1c_32 & 0x7fffffff;
                    v23 = v10 / v22;
                    if ((int32_t)v23 != v23) __trap("de");
                    v15 = (uint32_t)(v10 % v22);
                    v24 = v4->f0x20_64;
                    v17 = v24 != 1 ? (uint64_t)&v4->f0x20_64 + v24 : 0;
                }
            }
            v25 = (void *)(v17 + v15 * 80);
            *(uint32_u *)a3 = *(uint32_u *)(((char *)(v25)) + 72);
            v26 = *(uint32_u *)(((char *)(v25)) + 76);
            *(uint32_u *)a4 = v26;
            v8 = v26;
            v9 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
        }
    } else {
        v8 = *(uint32_u *)a4;
        v9 = 0;
    }
    sub_14521cca0(local_78, a2, *(uint32_u *)a3, v8);
    *(uint32_u *)v3 = *(uint32_u *)&local_78[8];
    return v9;
}

int8_t sub_140370600(struct s_140370600_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f214a0(((struct s_140088f00_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x8_8 == a2;
    }
    return v2;
}

void sub_140370630(void *a1)
{
    void *v1;
    uint32_t v2, v3;
    struct s_1417f6fc0_0 *v4;
    uint64_t local_18;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    v1 = ((char *)(a1)) - 16;
    v2 = *(uint32_u *)v1;
    v3 = (v2 - 1) & 0xfffffff;
    *(uint32_u *)v1 = (v2 & 0xf0000000) | v3;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
        return;
    }
    v4 = ((struct s_1417f6ef0_32 *)(((char *)(a1)) - 32));
    if (*(uint64_u *)&g_149e4e9d8 > (uint64_t)v4 || *(uint64_u *)&g_149e4e9e0 <= (uint64_t)v4) {
        sub_144fc9930(&local_18, 0);
        if ((*(uint8_t *)(((char *)(a1)) - 13) & 0x10) != 0) {
            v4 = ((struct s_1417f6ef0_32 *)(((char *)(a1)) - 64));
            *(uint64_u *)&g_149e4ea60 = *(uint64_u *)&g_149e4ea60 - *(uint64_u *)(((char *)(a1)) - 56);
            sub_1417f6fc0(v4);
        }
        sub_144d9c130(((uint64_t)(v4)));
        sub_144fd9d80(local_18);
    } else {
        sub_144dd6500(((struct s_144dd5ae0_32 *)(&g_149e4e9d8)), v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    return;
}

int8_t sub_1403706f0(struct s_1403706f0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v5, *v7, *v9;
    uint32_t v2, v6, v8;
    uint64_t v3, v10;
    bool v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    v3 = ((uint64_t)(sub_1401cfe60(v1, v2, a2, a3)));
    v4 = v3 == 0;
    if (v4) {
        v5 = (void *)sub_144db97c0(a1, v2 + 1, 0);
        v7 = (void *)a1->f0x0_64;
        v6 = a1->f0x30_32;
        v8 = v6 + 1;
        a1->f0x30_32 = v8;
        v9 = ((char *)(v7)) + (uint64_t)v6 * 12;
        *(uint32_u *)(((char *)(v9)) + 4) = a2;
        *(uint32_u *)v9 = a3;
        *(uint8_t *)(((char *)(v9)) + 8) = a4;
        *(uint8_t *)(((char *)(v9)) + 9) = 31;
        ((void (*)(FD_ANYARGS))sub_144db9ca0)(a1, (uint8_t)v8);
        sub_144db9100(a1);
        sub_144db96e0(a1);
        sub_144db90a0(a1, v5);
    } else {
        v10 = (uint64_t)v1 + (uint64_t)((uint32_t)((v3 - (uint64_t)v1) >> 2) * 0xaaaaaaab) * 12 + 9;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x1f;
    }
    return v4;
}

uint64_t sub_1403707c0(struct class_1463d2340 *a1)
{
    struct s_1403707c0_34 *v1;
    uint64_t v2, v4, v8, v10, v104;
    void *v3, *v6, *v18, *v23;
    uint8_t v5, v17;
    struct s_1403707c0_35 *v7;
    uint32_t v9, v16, v20;
    float v11, v21, v22, v24, v25, v26;
    uint128_t v12, v13, v14, v19, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103;
    struct s_1403707c0_36 *v15;
    bool v27;
    uint32_t local_a74;
    uint64_t local_a70;
    uint8_t local_a68[73];
    uint8_t local_a18[64];
    uint128_t local_9d8;
    uint128_t local_9c8;
    uint128_t local_9b8;
    uint8_t local_9a0[37];
    uint8_t local_978[64];
    uint8_t local_938[1584];
    uint8_t local_308[572];

    v1 = (struct s_1403707c0_34 *)sub_14036f160(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = ((uint64_t)(sub_14531ddb0(v1->f0x9c_32)));
    v3 = ((char *)((void *)a1)) + 496;
    v4 = 0;
    v5 = 1;
    for (;;) {
        v6 = ((char *)(v3)) + (v4 << 6);
        if (*(uint8_t *)(((char *)(v6)) + 48) != 1) goto continue_b2;
        local_a70 = v2;
        *(v256_u *)&local_978[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_978 = v256(0, 0, 0, 0);
        v7 = (struct s_1403707c0_35 *)sub_144fa1050(v1->f0x9c_32);
        v8 = v4 << 2;
        v9 = *(uint32_u *)(g_14669f8d8 + v8);
        v10 = v7->f0x8_64;
        local_a74 = v9;
        if ((uint8_t)sub_140a8d6a0(v10, v9, ((struct s_140066da0_32 *)(local_978))) != 0) {
            v11 = *(float_u *)&local_978[56];
            v12 = *(uint128_t *)&local_978[48];
            *(uint32_u *)&local_938[1552] = 0;
            *(uint128_u *)&local_938[1560] = 0;
            *(ptr_u *)&local_938[1576] = local_308;
            *(uint32_u *)&local_938[1568] = 6;
            *(uint64_u *)&local_308[48] = 128;
            *(uint32_u *)&local_308[568] = 0;
            v13 = v_shuffle32x4(v12, (uint128_t)as_u32(v11 + 0.3f), 0, 1, 4, 3);
            v14 = v_shuffle32x4(v12, (uint128_t)as_u32(v11 + -0.3f), 0, 1, 4, 3);
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_938)));
            *(v256_u *)&local_a18[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_a18 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_a18[32] = 0xffffffff00000000;
            *(ptr_u *)local_9a0 = local_a18;
            *(uint128_u *)&local_9a0[8] = 0;
            *(uint16_u *)&local_a18[40] = 0xffff;
            *(uint64_u *)&local_9a0[24] = 0x1ffffffff;
            *(uint32_u *)&local_9a0[32] = 0;
            *(uint8_t *)&local_9a0[36] = 0;
            v15 = (struct s_1403707c0_36 *)sub_144febb80(local_938);
            *(uint128_t *)local_a68 = v13;
            *(uint128_t *)&local_a68[16] = v14;
            local_9b8 = u128(0x3d99999a3d99999a, 0x3d99999a3d99999a);
            sub_1453159b0(v15, local_a68, &local_9b8);
            sub_144f65410(((struct s_140095710_0 *)(local_938)), ((struct s_1400cb5a0_34 *)(local_9a0)));
            v15->f0x60_8 = 1;
            *(uint64_u *)&local_938[1136] = 0x60020c4;
            sub_144f64030(((struct s_140095710_0 *)(local_938)), v1, 224);
            *(uint64_u *)&local_938[1144] = 2560;
            *(uint64_u *)&local_938[1152] = 0;
            if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0), 0)) {
                v16 = local_a74;
                *(uint32_u *)local_a68 = 10;
                *(uint128_t *)&local_a68[32] = 0;
                *(uint64_u *)&local_a68[12] = 0x1ffff;
                *(uint64_u *)&local_a68[48] = 0;
                *(uint64_u *)&local_a68[56] = 0x3f80000000000000;
                v17 = *(uint8_t *)&local_a68[72];
                *(uint32_u *)&local_a68[4] = v16;
                *(uint32_u *)&local_a68[8] = *(uint32_u *)(g_146401cb8 + v8);
                *(uint8_t *)&local_a68[72] = (v17 & 0xf8) | 2;
                *(uint64_u *)&local_a68[64] = 0x3e0000003e000000;
                *(uint64_u *)v6 = v12;
                v18 = ((char *)(v6)) + 16;
                v19 = *(uint128_t *)v18;
                v20 = movemask32x4(v_fcmp_une32x4(v19, u128(0x3f80000000000000, 0x0)));
                if (v20 == 0) {
                    v21 = *(float_u *)&local_a18[8];
                    *(float_u *)(((char *)(v6)) + 8) = v21;
                } else {
                    v22 = *(float_u *)&local_a18[8];
                    v23 = ((char *)(v6)) + 8;
                    v24 = *(float_u *)v23;
                    v25 = *(float_u *)&g_14abbef4c;
                    if (__builtin_expect(!!(!(v22 > v24)), 0)) {
                        if (!(v24 > v22)) goto L_140370b17;
                        v26 = f32_fma(v25, -0.6f, v24);
                        v27 = !(v22 > v26);
                    } else {
                        v26 = f32_fma(v25, 0.6f, v24);
                        v27 = !(v26 > v22);
                    }
                    *(float_u *)v23 = v26;
                    if (__builtin_expect(!!(!v27), 0)) {
                        *(float_u *)(((char *)(v6)) + 8) = v22;
                    }
                }
            L_140370b17:
                local_9c8 = *(uint128_t *)v6;
                sub_1412d2560(local_a68, &local_9c8);
                v28 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                v29 = *(uint128_t *)&local_a18[48];
                v30 = *(uint32_u *)&local_a18[56];
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                v33 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v28);
                v38 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
                v39 = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v38));
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_fmul32x4(v39, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
                v45 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v32));
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
                v51 = v_shuffle32x4(v29, v_shuffle32x4(v44, v50, 0, 5, 2, 3), 4, 5, 2, 3);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
                v53 = v_fadd32x4(v52, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
                v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v52), v53, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v55 = rsqrtps(v54);
                v56 = v_shuffle32x4(v_shuffle32x4(v44, v50, 4, 5, 2, 3), v29, 0, 5, 2, 3);
                v57 = v_shuffle32x4(v_shuffle32x4(v50, v29, 4, 5, 2, 3), v44, 2, 0, 5, 4);
                v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
                v59 = v_fadd32x4(v57, v58);
                v60 = v_fsub32x4(v57, v58);
                v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
                v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
                v64 = (uint32_t)v61;
                v65 = (uint32_t)v44;
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
                v68 = (uint32_t)v_fcmp_olt32x4(0, v53);
                v69 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v67, v31) & v_fcmp_olt32x4(v66, v31), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v67), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v54, 4, 1, 2, 3)))));
                if ((uint8_t)v20 != 0) {
                    v70 = v_fmul32x4(v69, v19);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), 0), v69 ^ u128(0x8000000080000000, 0x8000000080000000), v69);
                    v73 = v_fmul32x4(v72, v19);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = rcpps(v75);
                    v77 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v78 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v75), v75, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v79 = rsqrtps(v78);
                    v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v78) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v78);
                    v81 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v80);
                    v82 = rcpps(v81);
                    v83 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v85 = v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v82, v_fneg32x4(v82)), v81);
                    v86 = v_fmul32x4(v85, v85);
                    v87 = v_fmul32x4(v86, v86);
                    v88 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v84 & ((v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v85)));
                    v89 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 6.2831855f);
                    v90 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v91 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90), v90, 0, 4, 1, 5), v_select32x4(v_fcmp_oeq32x4(v77, v75), v_select32x4(v_fcmp_olt32x4(v83, v80), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v75, v77), v_fadd32x4(v88, v_select32x4(v_fcmp_olt32x4(v80, v83), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v88)));
                    v92 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v91));
                    v93 = v_fmuladd32x4(v92, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v91);
                    v94 = v_fmul32x4(v93, v93);
                    v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v96 = rcpps(v80);
                    v97 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v92) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v95, v93), v_fmuladd32x4(v_fneg32x4(v93), v95, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))), v96, v96));
                    v98 = (uint32_t)v97;
                    v99 = v_fmuladd32x4(v72, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v19));
                    v100 = v_fmul32x4(v99, v99);
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v103 = rsqrtps(v102);
                    v69 = v_select32x4(v_fcmp_oeq32x4(v80, v83), v19, v_fmul32x4(v99, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103)));
                }
                *(uint128_t *)v18 = v69;
                local_9d8 = *(uint128_t *)v18;
                sub_1406becb0(local_a68, &local_9d8);
                sub_1451d3090(((struct class_146401200 *)(local_a70)), ((struct s_140315ed0_1 *)(local_a68)));
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_9a0)));
            *(uint64_u *)&local_308[48] = 128;
            *(uint32_u *)&local_938[1572] = 0;
            v104 = *(uint64_u *)&local_938[1576];
            if (__builtin_expect(!!((uint64_t)local_308 != v104 && v104 != 0), 1)) {
                sub_144d9c130(v104);
            }
            *(uint32_u *)&local_938[1568] = 6;
            *(uint64_u *)&local_938[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_938)));
        }
        v2 = local_a70;
    continue_b2:
        if (__builtin_expect(!!((v5 & 1) != 0), 1)) {
            v4 = 1;
            v5 = 0;
        } else {
            break;
        }
    }
    return v2;
}

void sub_1403710b0(struct class_1466984a0 *a1)
{
    void *v1, *v5;
    struct s_144e4df70_0 *v2;
    struct s_1403710b0_32 *v3;
    uint64_t v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44;
    uint8_t local_88[32];

    v1 = (void *)a1->f0x120_64;
    v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if ((a1->f0x1c4_8 & 8) != 0) {
        sub_144ff7ca0(v2, 0x69fb1240);
    }
    sub_144e4df00(v2, 0x7b132374, a1->f0x17c_32);
    a1->f0x1a0_32 = (uint32_t)sub_140371440(v1);
    v3 = (struct s_1403710b0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3->f0x72_8 != 0), 0)) {
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        VCALL(v1, 22)(v1, local_88);
        v4 = ((uint32_t)*(uint16_u *)local_88 >> 13) & 1;
    }
    sub_144e4e150(v2, 0x5f04fff8, v4);
    sub_144e4df00(v2, 0x5e36f77f, a1->f0x180_32);
    if (__builtin_expect(!!(v3->f0x73_8 == 1), 0)) {
        sub_144e4e150(v2, 0x6c9dad2e, 1);
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152) + 128) + 64) + 8);
        *(uint128_t *)&local_88[16] = v_sub16x8(*(uint128_t *)(((char *)((void *)a1)) + 256), *(uint128_t *)(((char *)(v5)) + 48));
        v6 = *(uint128_t *)(((char *)(v5)) + 16);
        v7 = *(uint128_t *)v5;
        v8 = *(uint128_t *)(((char *)(v5)) + 32);
        v9 = a1->f0xf4_32;
        v10 = a1->f0xe8_32;
        v11 = a1->f0xf8_32;
        v12 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v15 = a1->f0xd0_32;
        v16 = a1->f0xd4_32;
        v17 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
        v19 = a1->f0xd8_32;
        v20 = a1->f0xe0_32;
        v21 = a1->f0xe4_32;
        v22 = a1->f0xf0_32;
        v23 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v17)));
        v24 = v_fmuladd32x4(v14, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v17)));
        v25 = v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17)));
    } else {
        v23 = 0x3f800000;
        v24 = 0x3f80000000000000;
        v25 = u128(0x3f800000, 0x0);
    }
    v26 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 6), v_shuffle32x4(v26, v26, 1, 2, 4, 5));
    v30 = v_fadd32x4(v29, v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v26, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    v34 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v35 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
    v36 = (uint32_t)v23;
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_fadd32x4(v28, v35);
    v39 = v_fsub32x4(v35, v28);
    v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v41 = v_shuffle32x4(v38, v39, 4, 1, 2, 3);
    v42 = v_shuffle32x4(v38, v39, 0, 5, 2, 3);
    v43 = (uint32_t)v40;
    v44 = (uint32_t)v_fcmp_olt32x4(0, v30);
    *(uint128_t *)local_88 = v_select32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v_shuffle32x4(v39, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v37, v34) & v_fcmp_olt32x4(v33, v34), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v38, v39, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v33), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
    sub_144fe4850(v2, 0x975131db, local_88);
    *(uint128_t *)local_88 = 0;
    sub_144fe4690(v2, 0x6106ee0b, local_88);
    sub_144e4df00(v2, 0xd4b36a3f, v3->f0x74_32);
    return;
}

float sub_140371440(void *a1)
{
    float v1, v3;
    uint128_t v2;

    v1 = (float)(int32_t)rand() * 3.051851e-5f;
    v2 = sub_1403714a0(*(uint8_t *)(((char *)(a1)) + 60));
    v3 = as_f32((uint32_t)sub_1403714a0(*(uint8_t *)(((char *)(a1)) + 55)));
    return f32_fma(v1, as_f32((uint32_t)v2) - v3, v3);
}
