#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144958230.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1403714b0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1466984a0::vf23(struct s_144958230_1 *a2)
{
    uint32_t v1, v8, v18, v20, v22, v23;
    struct s_144f62a80_2 *v2;
    void *v3;
    uint128_t v4, v5, v10, v24;
    struct s_144958230_37 *v6;
    struct s_144958230_34 *v7;
    struct s_144e4df70_0 *v9;
    float v11;
    uint64_t v12, v13, v14, v25;
    struct s_14036ed20_0 *v15;
    struct s_144958230_35 *v16, *v17;
    struct s_144958230_36 *v19, *v21;
    uint8_t local_3b8d;
    uint8_t local_3b8c;
    uint8_t local_3b88[8];
    uint8_t local_3b78[15168];

    __chkstk();
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        sub_14490aac0(((struct s_14036ec00_0 *)(this->f0x10_64)), *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), 0x2260f08e, *(uint32_u *)(this->f0x120_64 + 20));
        sub_1403710b0(this);
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64))))), 0xba5f330a);
        v4 = atan2f((uint128_t)this->f0xe0_32 ^ u128(0x8000000080000000, 0x8000000080000000), this->f0xe4_32);
        this->f0x184_32 = v4;
        v5 = sub_1449586a0(v4, this->f0x198_32);
        this->f0x188_32 = v5;
        this->f0x18c_32 = (uint32_t)sub_1403714b0(insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v4)), 0, 32));
        this->f0x190_32 = 0;
        this->f0x1c4_32 = this->f0x1c4_32 & 0xfffdfdff;
        *(ptr_u *)local_3b88 = (void *)&g_146696f80;
        sub_144e2aa90(local_3b78);
        break;
    case 1:
        v6 = (struct s_144958230_37 *)this->f0x20_64;
        sub_144958730(this);
        if (v6->f0x78_8 == 1) {
            sub_14036f000(((struct s_14036ec00_0 *)(this->f0x10_64)), ((struct s_14036f000_1 *)(this->f0xc8_64)));
        }
        v7 = (struct s_144958230_34 *)this->f0x120_64;
        VCALL(v7, 22)(v7, local_3b88);
        v8 = *(uint32_u *)(g_1461714f8 + ((uint64_t)!((*(uint16_u *)local_3b88 >> 12) & 1) << 2));
        v9 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
        VCALL(v7, 22)(v7, local_3b88);
        sub_144ffb0b0(v9, 0x5c99599d, !((*(uint16_u *)local_3b88 >> 12) & 1));
        v10 = sub_1449588f0(this->f0x188_32, v8);
        sub_144e4df00(v9, 0xbd1ada95, v10);
        v11 = v6->f0x68_f32;
        sub_144e4df00(v9, 0x467e0b25, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), (uint128_t)this->f0x1a0_32, (uint128_t)as_u32(v11)));
        *(uint32_u *)local_3b88 = 0x3e800000;
        v12 = this->f0x168_64;
        if (v12 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf33)(this, v12, this->f0x178_32, local_3b88)   != 0) {
                sub_14036f360(this);
            }
        }
        break;
    case 2:
        this->sub_14036ee80();
        v13 = this->vt->vf32(this);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xffffffef) | ((uint32_t)(uint8_t)v13 << 4);
        v14 = this->vt->vf35(this);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xffffff7f) | ((uint32_t)(uint8_t)v14 << 7);
        v15 = (struct s_14036ed20_0 *)((struct class_146695010 *)(this))->sub_14036ec40();
        sub_14036ee00(v15, 0x60b16dc0, ((char *)((void *)this)) + 376);
        *(uint64_u *)local_3b88 = 0;
        sub_144792390(v15, local_3b88);
        v16 = ((struct s_144958230_35 *)(*(ptr_u *)local_3b88));
        v17 = (struct s_144958230_35 *)this->f0x168_64;
        if (v17 != v16) {
            if (v16 != NULL) {
                v18 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v19 = (struct s_144958230_36 *)v16->f0x18_64;
                if (v19 != NULL) {
                    v20 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                }
                v17 = (struct s_144958230_35 *)this->f0x168_64;
            }
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                v21 = (struct s_144958230_36 *)v17->f0x18_64;
                v22 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v22 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
                if (v21 != NULL) {
                    v23 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v21, 0)(v21, 1);
                    }
                }
            }
            this->f0x168_64 = (uint64_t)v16;
        }
        local_3b8d = 0;
        sub_14036ed20(v15, 0xdd63713b, &local_3b8d);
        if ((uint8_t)sub_14036ef20(this, local_3b8d, &local_3b8c) != 0) {
            this->f0x61_8 = local_3b8c;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
        break;
    case 3:
        break;
    case 4:
        ((uint64_t (*)(FD_ANYARGS))sub_14036f1e0)(this, *(uint64_u *)(a2->f0x8_64 + 8), 184);
        v24 = this->sub_14036fd10(((void *)(this->f0x168_64)), this->f0x178_32, this->f0x18c_32, *(uint64_u *)(a2->f0x8_64 + 8));
        this->f0x18c_32 = (uint32_t)sub_1403714b0(insert128(v24, as_u32(as_f32((uint32_t)v24) + this->f0x18c_f32), 0, 32));
        break;
    case 5:
        v25 = this->f0x168_64;
        if (v25 != 0) {
            this->vt->vf34(this, v25, this->f0x178_32); return;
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

float sub_1449586a0(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v4;
    float v2, v3, v5;

    v1 = sub_1403714b0(a2);
    v2 = as_f32((uint32_t)v1) - as_f32((uint32_t)sub_1403714b0(a1));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    return as_f64(v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32)));
}

void sub_144958730(struct class_1466984a0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v11, v13, v15, v16, v17, v19;
    void *v7;
    uint128_t v10, v12, v14;
    uint64_t v18;
    uint16_t local_6a;

    v1 = a1->f0x180_f32;
    v2 = a1->f0x48_f32;
    if (v1 >= 1e-6f) {
        v3 = v2 / v1;
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f), u128(0x40a0000040a00000, 0x40a0000040a00000), insert128(0x40a00000, as_u32(f32_fma(-f32_min_x86(1.0f, v3), 5.0f, 5.0f)), 0, 32)));
    } else {
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v1 <= v2) & 0x40a00000);
    }
    v5 = v4 + 2.0f;
    v6 = a1->f0x188_f32;
    v7 = (void *)a1->f0x120_64;
    v8 = as_f32((uint32_t)sub_1449586a0(a1->f0x184_32, a1->f0x198_32)) - v6;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v13 = as_f32((uint32_t)v12) + v6;
    v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < -3.1415927f), 0, 32), 0xc0490fdb, insert128(0x40490fdb, as_u32(f32_min_x86(3.1415927f, v13)), 0, 32));
    v15 = a1->f0x40_f32;
    if (!(as_f32((uint32_t)v14) > v6)) {
        if (__builtin_expect(!!(!(v6 > as_f32((uint32_t)v14))), 0)) {
            v14 = (uint128_t)as_u32(v6);
        } else {
            v16 = f32_fma(-v15, v5, v6);
            if (!(as_f32((uint32_t)v14) > v16)) {
                v14 = (uint128_t)as_u32(v16);
            }
        }
    } else {
        v17 = f32_fma(v15, v5, v6);
        if (!(v17 > as_f32((uint32_t)v14))) {
            v14 = (uint128_t)as_u32(v17);
        }
    }
    VCALL(v7, 22)(v7, &local_6a);
    v18 = (uint32_t)!((local_6a >> 14) & 1) << 2;
    v19 = *(float_u *)(g_146182318 + v18);
    a1->f0x188_32 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < v19), 0, 32), (uint128_t)as_u32(v19), (uint128_t)as_u32(f32_min_x86(*(float_u *)(g_146182320 + v18), as_f32((uint32_t)v14))));
    return;
}

uint128_t sub_1449588f0(uint128_t a1, float a2)
{
    float v1;

    v1 = as_f32((uint32_t)a1) / a2;
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 < -1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f000000, as_u32(f32_fma(-f32_min_x86(1.0f, v1), 0.5f, 0.5f)), 0, 32));
}
