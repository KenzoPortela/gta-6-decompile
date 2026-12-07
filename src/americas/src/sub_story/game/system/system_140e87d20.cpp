#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/vfx/vfx_140396140.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/audio/audio_140ac6b10.h"
#include "americas/src/sub_story/game/script/script_140c25b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd82b0.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/script/script_141b86360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11060.h"
#include "americas/src/sub_story/game/system/system_14246f8c0.h"
#include "americas/src/sub_story/game/scene/scene_144541250.h"
#include "americas/src/sub_story/game/scene/scene_1445413c0.h"
#include "americas/src/sub_story/game/script/script_144541400.h"
#include "americas/src/sub_story/game/script/script_1445416c0.h"
#include "americas/src/sub_story/game/script/script_144541750.h"
#include "americas/src/sub_story/game/script/script_144541850.h"
#include "americas/src/sub_story/game/script/script_144541910.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_14525aa60.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2420.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_145334cd0.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f50.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f90.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7be0.h"

int8_t class_14662d250::vf2()
{
    uint64_t v1, v4, v20, v26, v30, v32, v33;
    void *v2, *v3;
    uint128_t v5, v6, v10, v14, v15, v16;
    struct s_140e87d20_32 *v7;
    uint16_t v8, v13;
    uint8_t v9, v36;
    float v11, v27, v31;
    bool v12;
    uint32_t v17, v19, v21, v23, v24, v25, v28, v34;
    struct s_140e87d20_37 *v18;
    struct s_140e87d20_39 *v22;
    struct s_140e87d20_34 *v29;
    struct s_140e87d20_36 *v35;
    uint64_t local_50;

    this->f0x142c_32 = (uint32_t)sub_140e88e80(this);
    sub_140e88850(this);
    v1 = this->f0x1424_64;
    v2 = ((char *)((void *)this)) + 5108;
    v3 = ((char *)((void *)this)) + 5100;
    v4 = this->vt->vf6(this);
    sub_140835e70(((struct class_1465fb480 *)(this->f0x40_64)), (uint32_t)v4, v1, ((struct s_140837590_37 *)(v3)), ((uint64_t)(v2)));
    sub_140e89420(this);
    sub_140e883c0(this);
    sub_140e88590(this);
    sub_140e8bb40(this);
    sub_140e886f0(this);
    v5 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    this->f0x1484_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v7 = (struct s_140e87d20_32 *)this->f0x40_64;
    v8 = v7->f0xa2_16;
    if (v8 == 0xffff) {
        v9 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v8, 0x53c7012e,   &v10);
        v11 = as_f32((uint32_t)v10) + -0.1f;
        sub_1450467d0(v7, 0x53c7012e, ~insert128(v10, (uint32_t)-(int32_t)(v11 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32));
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xe9afc7c9, this->f0xf84_32);
        v12 = f32_unordered(as_f32((uint32_t)v10), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v10), 0.0f) || v12) {
            sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x4552076, this->f0x143c_32);
        }
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x3e83a7c4, this->f0x1150_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x531120ea, this->f0x1154_32);
        v7 = (struct s_140e87d20_32 *)this->f0x40_64;
        if (as_f32((uint32_t)v10) > 0.1f) {
            v13 = v7->f0xa2_16;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v13, 0xe9afc7c9,   &v14);
            this->f0xf84_32 = v14;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v13, 0x4238b20f,   &v15);
            this->f0x1484_32 = v15;
            v9 = 1;
        } else {
            v9 = 0;
        }
    }
    this->f0x14e5_8 = v9;
    if (__builtin_expect(!!((v7->f0x680_8 & 0x40) == 0), 0)) {
        this->f0x1484_32 = 0x3f800000;
        this->f0x14a0_64 = 0;
        this->f0x1490_32 = 0;
        this->f0x14e0_8 = 0;
        v16 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c + this->f0x14c4_f32);
    } else {
        v16 = (uint128_t)as_u32(this->f0x14c4_f32 - *(float_u *)&g_14abbef4c);
    }
    this->f0x14c4_32 = ~insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v16))), 0, 32);
    sub_140e89780(this);
    sub_140e88420(this);
    v17 = this->f0x6b8_32;
    if (__builtin_expect(!!(v17 != 2), 0)) {
        if (__builtin_expect(!!(v17 == 0), 1)) {
            if (__builtin_expect(!!(this->f0x14e1_8 != 1), 0)) {
                if (this->f0x14e2_8 != 1 || this->f0x14e3_8 != 1) goto L_b15;
                sub_14549ce10(this->f0x13cc_64, 0x7585d45d);
                sub_14549ce10(this->f0x13d4_64, 0x7585d45d);
                goto L_b15;
            }
            v18 = (struct s_140e87d20_37 *)this->f0x70_64;
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                if ((*(uint8_t *)(this->f0x40_64 + 1664) & 0x10) != 0) goto L_b15;
                v19 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12));
                v20 = *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + (v19 != 0xe38fcf16 ? (uint64_t)((uint32_t)(v19 == 0) << 5) | 0xc : 44));
                sub_145213fe0(v20, v20 >> 32, ((struct s_140196350_32 *)(&local_50)));
                sub_141c11450(((struct class_1465fb480 *)(this->f0x40_64)), ((char *)((void *)this)) + 104, ((char *)((void *)this)) + 112, local_50);
                v18 = (struct s_140e87d20_37 *)this->f0x70_64;
                if (v18 == NULL) goto L_b15;
            }
            if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v18->f0x10_64)), v18->f0x1c_32) == 0) goto L_b15;
            if ((uint8_t)sub_1453f5f50(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)))))) != 0) goto L_b15;
            if (__builtin_expect(!!((uint8_t)sub_140e8c8c0(this) != 0), 1)) {
                v21 = *(uint32_u *)&g_14abbef40;
                v22 = ((struct s_140e87d20_39 *)(*(ptr_u *)(this->f0x48_64 + 16)));
                if (v22 == NULL) {
                    v23 = v21;
                    v24 = 0;
                } else {
                    v23 = (uint32_t)f32_to_i64_trunc(v22->f0x164_f32) + v21;
                    v24 = f32_to_i64_trunc(v22->f0x154_f32);
                }
                this->f0x14b0_32 = v23;
                this->f0x14b4_32 = v24 + v21;
                ((void (*)(FD_ANYARGS))sub_140e8c970)(this, __noarg);
                if (this->f0x6b8_32 != 0) {
                    sub_140e8af60(this);
                }
            }
            this->f0x1470_32 = 0;
            goto L_b15;
        }
        if (v17 != 1) {
            if (v17 != 3) goto L_b15;
            this->f0x14e9_8 = 0;
            sub_140e8af60(this);
            v25 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v26 = sub_144dd0a60(v25);
            if (((uint8_t)v26 | this->f0x14e2_8) == 0) {
                if (this->f0x14e1_8 == 1 && this->f0x14fd_8 == 0) {
                    if ((uint8_t)sub_140e8c8c0(this) != 0) {
                        sub_140e8c970(this);
                    }
                }
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(this))) == 0) {
                    if (!(*(float_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 312) > this->f0xf84_f32)) goto L_b15;
                    sub_141b86360(this, 1000);
                    goto L_b15;
                }
            } else {
                this->f0x1470_32 = 0;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(this))) == 0 || this->f0x14fd_8 != 1) {
                    if (*(float_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 312) > this->f0xf84_f32) {
                        sub_141b86360(this, 1000);
                        goto L_b15;
                    }
                    if (this->f0x14e3_8 != 1) goto L_b15;
                    sub_141b86360(this, 1000);
                    goto L_b15;
                }
            }
            sub_144541400(this);
            this->f0xf84_32 = this->f0x1440_32;
            goto L_b15;
        }
        this->f0x6b8_32 = 2;
        v27 = this->f0x1440_f32;
        if (v27 >= this->f0xf84_f32) {
            this->f0xf84_f32 = v27;
        }
    }
    sub_140e884f0(this);
    sub_140e8af60(this);
    v28 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v29 = (struct s_140e87d20_34 *)sub_144dd1230(v28);
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v30 = (__clobbered_rdx & 0xffffffffffffff00) | v29->f0x10_8;
    }
    if (this->f0x14e2_8 == 0) {
        v31 = this->f0x142c_f32;
        if (v31 != 1.0f) {
            if (this->f0x14e1_8 == 1 && (((uint8_t)v30 & 1) == 0 || this->f0x14fd_8 != 1)) goto L_b15;
            if (!(*(float_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 368) > this->f0xf84_f32)) goto L_b15;
            v32 = 0;
            sub_144541250(this, v32);
            sub_1445413c0(this);
            goto L_b15;
        }
    }
    if (this->f0x14e3_8 != 0) {
        sub_1445413c0(this);
    } else {
        v33 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 & 1);
        sub_144541250(this, v33);
        sub_1445413c0(this);
    }
L_b15:
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(this))) != 0) {
        sub_140e88ba0(this);
    }
    sub_140e8a440(this);
    sub_140e8a990(this);
    sub_140e88480(this);
    sub_140e89f40(this);
    sub_140e891a0(this);
    sub_140e89af0(this);
    sub_140e889e0(this);
    v34 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v35 = (struct s_140e87d20_36 *)sub_1450572a0(v34);
    if (v35 == NULL) {
        v36 = 0;
    } else {
        v36 = (v35->f0x10_8 >> 2) & 1;
    }
    this->f0x14e4_8 = v36;
    return v36;
}

uint64_t sub_140e883b0(void)
{
    return 0x99896358;
}

void sub_140e883c0(struct class_14662d250 *a1)
{
    uint32_t v1;
    uint128_t v2, v6;
    float v3;
    bool v4;
    void *v5;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - a1->f0x1158_32 < 201) {
        v2 = 0x3f800000;
    } else {
        v3 = a1->f0x115c_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(v3, 0.0f) && !v4), 1)) {
            return;
        }
        v2 = 0;
    }
    v5 = ((char *)((void *)a1)) + 4456;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v5, v2, v1,   &v6);
    a1->f0x115c_32 = v6;
    return;
}

void sub_140e88420(struct class_14662d250 *a1)
{
    uint32_t v1;

    a1->f0x1430_32 = (uint32_t)sub_144fb3d70(((struct class_1461f7650 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
    a1->f0x1434_32 = (uint32_t)sub_144fb3d90(((struct class_1461f7650 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    a1->f0x1438_32 = (uint32_t)sub_140c26820(v1);
    return;
}

void sub_140e88480(struct class_14662d250 *a1)
{
    struct s_140e88480_32 *v1;

    v1 = (struct s_140e88480_32 *)a1->f0x40_64;
    if (v1->f0xa2_16 == 0xffff) {
        return;
    }
    sub_144ebeeb0(v1, 0xdee3182f, a1->f0x142c_32);
    sub_144ebeeb0(v1, 0x627a1715, a1->f0x1438_32);
    sub_144ebeeb0(v1, 0xb9245ea9, a1->f0x1430_32); return;
}

void sub_140e884f0(struct class_14662d250 *a1)
{
    uint32_t v1, v4, v5;
    float v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x6b8_32;
    if (v1 == 2 || v1 == 0) {
        if (a1->f0x14e1_8 == 0) {
            v2 = a1->f0xf84_f32;
            a1->f0x1440_f32 = v2;
            v3 = *(float_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 344);
            a1->f0x144c_f32 = v2 * 0.02f;
            v4 = f32_to_i64_trunc(v3 * 0.02f);
            v5 = f32_unordered(0.0f, v3) ? v4 : (f32_lessgreater(0.0f, v3) ? v4 : 200);
            a1->f0x1450_32 = v5;
            a1->f0x1454_32 = v5 + *(uint32_u *)&g_14abbef40;
        }
        a1->f0x1458_64 = 0x3f800000;
    }
    return;
}

void sub_140e88590(struct class_14662d250 *a1)
{
    uint32_t v1, v5, v11, v13, v15;
    struct s_140e88590_34 *v2;
    uint8_t v3, v10;
    uint128_t v4;
    struct s_140e88590_36 *v6;
    struct s_140e88590_32 *v7;
    uint64_t v8, v12, v14;
    struct s_140602780_0 *v9;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140e88590_34 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0x222_8 & 1) != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    a1->f0x14fd_8 = v3;
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1->f0x40_64,   &v4);
    v5 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v6 = (struct s_140e88590_36 *)sub_1450572a0(v5);
    v7 = (struct s_140e88590_32 *)a1->f0x40_64;
    v8 = VCALL(v7, 61)(v7);
    v9 = (struct s_140602780_0 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v10 = 0;
    } else {
        v10 = (v6->f0x10_8 >> 2) & 1;
    }
    a1->f0x14e2_16 = 0;
    if (__builtin_expect(!!(v8 != 0 && v9 != NULL), 1)) {
        v11 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if (__builtin_expect(!!((uint8_t)sub_145123660(v11) != 0), 0)) {
            a1->f0x14e2_16 = 257;
            v10 = 0;
        }
        v12 = sub_140602780(v9);
        v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v14 = sub_144dd0a60(v13);
        v15 = ((((0.0f >= a1->f0xf84_f32) & (uint8_t)v14) | (uint8_t)v12) & 1) != 0 ? 0 : (uint32_t)v10;
        v10 = !(as_f32((uint32_t)v4) > 0.0f) ? v15 : (a1->f0x14fd_8 == 0 ? v15 : 0);
    }
    a1->f0x14e1_8 = v10;
    return;
}

uint64_t sub_140e886e0(struct s_140e886e0_0 *a1)
{
    return a1->f0x690_64;
}

void sub_140e886f0(struct class_14662d250 *a1)
{
    struct s_140e886f0_34 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_140e886f0_36 *v3;
    uint128_t v4, v8, v10, v11;
    float v9;

    v1 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_140e886f0_36 *)sub_1450572a0(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((v3->f0x10_8 & 4) == 0 || a1->f0x14e1_8 != 1) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v4 = sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v5))));
        if (v1 != NULL) {
            if ((*(uint8_t *)(a1->f0x40_64 + 1664) & 8) == 0 && a1->f0xf84_f32 > v1->f0x10c_f32) {
                v6 = a1->f0x810_32 - 1;
                if (v6 <= 5) {
                    v4 = *(uint32_u *)(g_146630cac + ((uint64_t)v6 << 2));
                }
            }
        }
    }
    v7 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v7 <= a1->f0x14b0_32 || v7 >= a1->f0x14b4_32), 0)) {
        if (!(as_f32((uint32_t)v4) >= 0.0f)) {
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 5020, v4, v7,   &v8);
            v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32)));
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 5000, 0.0, v7,   &v10);
            v9 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v10));
            sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 5020)), 0.0, *(uint32_u *)&g_14abbef40);
        }
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 5000, v1->f0x150_32, v7,   &v11);
        v9 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v11));
    }
    a1->f0x143c_f32 = v9;
    return;
}

void sub_140e88850(struct class_14662d250 *a1)
{
    int32_t v1, v7, v8, v16;
    struct s_140e88850_34 *v2;
    struct s_140e88850_35 *v3;
    int32_t v4;
    void *v5, *v14;
    uint64_t v6, v10, v12;
    struct s_140e88850_36 *v9;
    struct s_140e88850_37 *v11;
    float v13, v15;

    if (__builtin_expect(!!(*(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0) {
        if ((uint8_t)sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
            return;
        }
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140e88850_34 *)sub_1450572a0(v1);
    v3 = (struct s_140e88850_35 *)sub_144db7b80(v1);
    if (__builtin_expect(!!(((v2 == NULL) | (v3 == NULL)) != 0), 0)) {
        return;
    }
    v4 = v2->f0xec_32;
    if (v4 < 1) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 2240;
    v6 = 24;
    v7 = 0;
    v8 = v4;
    do {
        v9 = ((struct s_140001550_33 *)(*(ptr_u *)(v2->f0xf0_64 + v6)));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v10 = v9->f0x4_32;
        }
        v11 = (struct s_140e88850_37 *)sub_1414498f0(v3->f0x14c_32, ((void *)(v3->f0x150_64)), v10);
        if (v11 == NULL) goto continue_b17;
        v12 = v11->f0x8_64;
        if (v12 == 0) {
            v12 = *(uint64_u *)(v11->f0x0_64 + 16) + 8;
        }
        v13 = v11->f0x10_f32 / *(float_u *)v12;
        v14 = ((char *)(v5)) + (int64_t)(int32_t)v7 * 144;
        v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13)));
        if (!(v15 >= 1.0f) || *(uint8_t *)(((char *)(v14)) + 121) != 0) {
            if (1.0f > v15) {
                *(uint8_t *)(((char *)(v14)) + 121) = 0;
            }
        } else {
            sub_144541910(a1, v7);
            v8 = v2->f0xec_32;
        }
        *(float_u *)(((char *)(v14)) + 104) = v15;
    continue_b17:
        v16 = v7 + 1;
        v6 = v6 + 288;
        v7 = v16;
    } while (v7 < v8);
    return;
}

void sub_140e889e0(struct class_14662d250 *a1)
{
    uint32_t v1, v6;
    void *v2, *v7;
    struct s_140e889e0_34 *v3;
    uint64_t v4;
    struct s_140e889e0_35 *v5;
    struct s_140e889e0_36 *v8;
    float v9, v10;
    uint128_t v11;
    struct s_140e889e0_37 *v12;
    struct s_1409519a0_0 *v13;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (__builtin_expect(!!(sub_144eb3750(v1) == 0), 0)) {
        if (a1->f0x1470_f32 > 0.01f) {
            v2 = ((char *)((void *)a1)) + 5084;
            v3 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            v4 = sub_144da31b0(((struct s_140837590_37 *)(v2)));
            if (v3 != NULL && v4 == 0) {
                sub_14246f8c0(((struct class_1461d2110 *)(a1)), v3->f0x54_64, ((struct s_140094bc0_1 *)(v2)));
            }
            v5 = (struct s_140e889e0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            if (v5 == NULL) {
                return;
            }
            v6 = *(uint32_u *)&g_14ab73a8c;
            v7 = *(ptr_u *)&g_14ab73aa0;
            sub_1450c2bf0(((void *)(v5->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)a1->f0x146c_32);
            v8 = (struct s_140e889e0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v9 = a1->f0x1470_f32;
            v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(__clobbered_xmm1, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            sub_144e63040(((void *)(v8->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v11, as_u32(as_f32((uint32_t)v11) + a1->f0x824_f32), 0, 32));
            v12 = (struct s_140e889e0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            sub_1453f6280(((void *)(v12->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v7)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x884_32); return;
        }
    }
    v13 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 5084)));
    if (v13 != NULL) {
        sub_1409519a0(v13, 1, 0x7585d45d); return;
    }
    return;
}

void sub_140e88ba0(struct class_14662d250 *a1)
{
    struct s_140e88ba0_34 *v1;
    uint32_t v2, v6, v13, v14;
    struct s_144ec2da0_0 *v3;
    uint128_t v4, v8, v9, v10;
    struct s_140e88ba0_32 *v5;
    uint64_t v7;
    float v11, v12;

    v1 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = sub_144ec2d60(v3);
    }
    v5 = (struct s_140e88ba0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!((v5->f0x680_8 & 8) != 0), 0)) {
        a1->f0x14ec_32 = (uint32_t)!(as_f32((uint32_t)v4) >= 0.0f) << 1;
    } else {
        v6 = a1->f0x14ec_32;
        if (v6 != 2) {
            if (v6 != 1) {
                if (!(a1->f0xf84_f32 > *(float_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 268))) goto L_b20;
                v4 = 0x3f800000;
                goto L_b7;
            }
            a1->f0x14ec_32 = 2;
        }
        v7 = v5->f0x174_64;
        v8 = v_shuffle32x4(insert128((uint128_t)v5->f0x170_32, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        if (!(v1->f0x188_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)))) {
            v4 = 0xbf800000;
            goto L_b12;
        }
        if (!(v1->f0x10c_f32 > a1->f0xf84_f32)) {
            v4 = 0xbf800000;
            goto L_b12;
        }
        a1->f0x14ec_32 = 0;
    }
L_b20:
    if (!(as_f32((uint32_t)v4) >= 0.0f)) goto L_b12;
L_b7:
    v13 = a1->f0x6b8_32;
    if (v13 != 0 && v13 != 3 && a1->f0x14fd_8 == 0) {
        sub_140e88da0(a1, 5, 6);
    }
L_b12:
    if (!(v1->f0x184_f32 > as_f32((uint32_t)v4))) {
        return;
    }
    v14 = a1->f0x6b8_32;
    if (__builtin_expect(!!(v14 != 0 && v14 != 3 && a1->f0x14fd_8 == 0), 1)) {
        sub_140e88da0(a1, 6, 5); return;
    }
    return;
}

void sub_140e88da0(struct class_14662d250 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    struct s_140e88da0_32 *v4;
    struct s_1409519a0_0 *v5;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = ((char *)((void *)a1)) + 152;
    v2 = ((char *)((void *)a1)) + ((uint64_t)a2 << 7);
    v3 = ((char *)(v2)) + 152;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0), 0)) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        *(uint32_u *)&local_3d8[768] = a2;
        v4 = (struct s_140e88da0_32 *)a1->f0x80_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            *(uint8_t *)&local_5e[26] = v4->f0x10_8;
        } else {
            *(uint8_t *)&local_5e[22] = 0;
        }
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(((char *)(v2)) + 160), ((struct s_140094bc0_1 *)(v3)), local_3d8, 1);
        sub_144de1380(local_5e);
    }
    *(uint64_u *)local_3d8 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)a3 << 7));
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3d8)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    return;
}

float sub_140e88e80(struct class_14662d250 *a1)
{
    uint32_t v1, v5, v26;
    struct s_140e88e80_34 *v2;
    uint64_t v3, v8, v12;
    struct s_144da31b0_0 *v4;
    float v6;
    uint128_t v7, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24;
    void *v9, *v10, *v19;
    struct s_140e88e80_35 *v11;
    int32_t v25;
    uint128_t local_68;

    if (*(uint8_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 250) != 1) {
        return 0.0f;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140e88e80_34 *)sub_144ebbf10(v1);
    if (v2 == NULL) {
        return 0.0f;
    }
    if ((int32_t)v2->f0x2c4_32 < 1) {
        return 0.0f;
    }
    v3 = 0;
    v4 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 3516));
    v5 = 0;
    v6 = 0.0f;
    do {
        if (v3 > 3) goto continue_b9;
        ((uint128_t (*)(FD_ANYARGS))sub_140e890e0)(v2, (uint32_t)v3,   &v7);
        *(uint32_u *)(((char *)((void *)v4)) - 20) = v7;
        v8 = (uint64_t)a1 + (v3 << 2) + 1688;
        *(float_u *)(((char *)((void *)v4)) - 24) = (1.0f - as_f32((uint32_t)v7)) * *(float_u *)v8;
        if (f32_lessgreater(as_f32((uint32_t)v7), 1.0f) || f32_unordered(as_f32((uint32_t)v7), 1.0f)) {
            *(uint8_t *)(((char *)((void *)v4)) - 3) = 0;
        } else {
            v5 = v5 + 1;
        }
        v6 = as_f32((uint32_t)v7) + v6;
        v9 = (void *)sub_144da31b0(v4);
        if (v9 == NULL) goto continue_b9;
        v10 = *(ptr_u *)v9;
        VTCALL(v10, 3)(v9, 0x1b620e42, v10);
        v11 = (struct s_140e88e80_35 *)sub_144da31b0(v4);
        v12 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v13 = a1->f0x10f0_32;
        v14 = *(uint128_t *)(v12 + 112);
        v15 = a1->f0x10f4_32;
        v16 = a1->f0x10f8_32;
        v17 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(v12 + 96), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(v12 + 80), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(v12 + 64), v14)));
        v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v19 = (void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
        v20 = v_shuffle32x4(v17, v14, 0, 1, 2, 7);
        v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v20));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v14), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
        sub_145020110(((struct s_14501fd90_1 *)(v19)), &local_68, 1);
        if (0.0f >= *(float_u *)v8) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(v4))), 1, 0x7585d45d);
        }
    continue_b9:
        v25 = v2->f0x2c4_32;
        v3 = v3 + 1;
        v4 = ((struct s_140837590_37 *)(((char *)((void *)v4)) + 144));
    } while (v3 < (uint32_t)v25);
    if (v5 == a1->f0x14c0_32) {
        v26 = 0xc2c80000;
    } else {
        v26 = 0;
    }
    a1->f0x14d0_32 = v26;
    return v6 / (float)v25;
}

uint128_t sub_140e890e0(struct s_140e890e0_0 *a1, uint32_t a2)
{
    uint128_t v1, v4, v5;
    struct s_140cd82b0_0 *v2;
    uint64_t v3;
    float v6;

    if (a1->f0x2c4_32 <= a2) {
        v1 = 0;
    } else {
        v2 = (struct s_140cd82b0_0 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x666afe64);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (uint64_t)a2 * 1344;
            ((void (*)(FD_ANYARGS))sub_144797080)(v2, *(uint32_u *)(a1->f0x2c8_64 + v3 + 56),   &v4);
            v5 = sub_140cd82b0(v2, *(uint32_u *)(a1->f0x2c8_64 + v3 + 56));
            if (!(as_f32((uint32_t)v4) > 0.0f)) {
                v1 = 0;
            } else {
                v6 = as_f32((uint32_t)v5) / as_f32((uint32_t)v4);
                v1 = ~insert128(v5, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_140e891a0(struct class_14662d250 *a1)
{
    struct s_140e891a0_32 *v1;
    uint32_t v2, v4;
    struct s_140e891a0_34 *v3;
    struct s_140e891a0_36 *v5;
    struct s_144ec2da0_0 *v6;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v36;

    v1 = (struct s_140e891a0_32 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_140e891a0_34 *)sub_1450572a0(v2);
    v4 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v5 = (struct s_140e891a0_36 *)sub_145148c90(v4);
    if (v5 == NULL || v3 == NULL || v5->f0x310_64 == 0 || (v3->f0x10_8 & 4) == 0) {
        return;
    }
    v6 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1->f0x9c_32);
    sub_140e8b870(((void *)(a1->f0x40_64)));
    sub_145334d30(v6);
    v7 = ((char *)((void *)a1)) + 152;
    v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (v8 != NULL) {
        v9 = *(ptr_u *)v8;
        VTCALL(v9, 3)(v8, 0x1dfce7b5, v9);
        v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        v11 = *(ptr_u *)v10;
        VTCALL(v11, 3)(v10, 0x2a4943b4, v11);
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        v13 = *(ptr_u *)v12;
        VTCALL(v13, 3)(v12, 0xea0151dc, v13);
    }
    v14 = ((char *)((void *)a1)) + 280;
    v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
    if (v15 != NULL) {
        v16 = *(ptr_u *)v15;
        VTCALL(v16, 3)(v15, 0x1dfce7b5, v16);
        v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        v18 = *(ptr_u *)v17;
        VTCALL(v18, 3)(v17, 0x2a4943b4, v18);
        v19 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        v20 = *(ptr_u *)v19;
        VTCALL(v20, 3)(v19, 0xea0151dc, v20);
    }
    v21 = ((char *)((void *)a1)) + 792;
    v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
    if (v22 != NULL) {
        v23 = *(ptr_u *)v22;
        VTCALL(v23, 3)(v22, 0x1dfce7b5, v23);
        v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
        v25 = *(ptr_u *)v24;
        VTCALL(v25, 3)(v24, 0x2a4943b4, v25);
        v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
        v27 = *(ptr_u *)v26;
        VTCALL(v27, 3)(v26, 0xea0151dc, v27);
    }
    v28 = ((char *)((void *)a1)) + 920;
    v29 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
    if (v29 != NULL) {
        v30 = *(ptr_u *)v29;
        VTCALL(v30, 3)(v29, 0x1dfce7b5, v30);
        v31 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
        v32 = *(ptr_u *)v31;
        VTCALL(v32, 3)(v31, 0x2a4943b4, v32);
        v33 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
        v34 = *(ptr_u *)v33;
        VTCALL(v34, 3)(v33, 0xea0151dc, v34);
    }
    v35 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 664)));
    if (v35 != NULL) {
        v36 = *(uint64_u *)(*(uint64_u *)v35 + 24);
        ((fn_t)v36)(v35, 0x1dfce7b5, v36); return;
    }
    return;
}

void sub_140e89420(struct class_14662d250 *a1)
{
    struct s_140e89420_32 *v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v29, v30,
        v31, v32;
    float v5, v20, v21, v22, v23, v24, v27, v28;
    uint32_t v25, v26;

    v1 = (struct s_140e89420_32 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v4) > -1.0f)) {
        v5 = 180.0f;
    } else if (!(1.0f > as_f32((uint32_t)v4))) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)as_u128(acosf(v4))) * 57.295776f;
    }
    a1->f0x14a4_f32 = v5;
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = v_select32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12);
    v14 = v1->f0x48_32;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = rcpps(v13);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = as_f32((uint32_t)v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17));
    v21 = v20 * v20;
    v22 = v21 * v21;
    v23 = f32_fma(v22 * v22 * v20, f32_fma(v21, f32_fma(v21, f32_fma(v21, f32_fma(v21, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v21 * v20, f32_fma(v21, f32_fma(v21, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v19 & (((uint32_t)v17 & 0x80000000) | 0x3fc90fdb)) + v20));
    a1->f0x14a0_f32 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v15)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v23 + as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v23), 0, 32)))) * 57.295776f;
    a1->f0x14e0_8 = 0;
    v24 = as_f32((uint32_t)sub_145334cd0(((struct s_14006d010_1 *)(sub_144ec2d10(v1->f0x9c_32)))));
    a1->f0x14a8_f32 = v24;
    v25 = a1->f0x6b8_32;
    if (v25 == 0 || v25 == 3) {
        if (*(float_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 408) > a1->f0xf80_f32) {
            v26 = 0;
            a1->f0x1490_32 = v26;
            return;
        }
    }
    v27 = a1->f0x14a0_f32;
    if (__builtin_expect(!!(!(100.0f > v27) || !(v27 > 25.0f)), 1)) {
        if (!(v27 > -100.0f)) goto L_b9;
        if (!(-25.0f > v27)) goto L_b9;
    }
    if (__builtin_expect(!!(v24 >= 0.7f), 0)) {
        v28 = a1->f0x14a4_f32;
        if (120.0f > v28 && v28 > 70.0f) {
            a1->f0x14e0_8 = 1;
        }
    }
L_b9:
    if (__builtin_expect(!!(a1->f0x14e0_8 == 1), 0)) {
        if ((uint8_t)sub_140e8b8c0(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
            v29 = 0x3f800000;
            ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)a1)) + 5040, v29,   &v30);
            v26 = v30;
            a1->f0x1490_32 = v26;
            return;
        }
        v31 = 0;
    } else {
        v31 = 0;
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)a1)) + 5040, v31,   &v32);
    v26 = v32;
    a1->f0x1490_32 = v26;
    return;
}

void sub_140e89780(struct class_14662d250 *a1)
{
    struct s_140e89780_32 *v1;
    struct s_140e89780_33 *v2;
    uint32_t v3, v9, v13, v19;
    struct s_140e89780_35 *v4;
    bool v5;
    uint8_t v6, v7, v8, v11, v14;
    uint64_t v10, v16, v18, v20;
    struct s_140e89780_36 *v12;
    struct s_140e89780_37 *v15;
    void *v17, *v23;
    int32_t v21, v22;
    uint32_t local_44;

    v1 = (struct s_140e89780_32 *)a1->f0x40_64;
    v2 = (struct s_140e89780_33 *)v1->f0xb0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (*(uint64_u *)(a1->f0x48_64 + 16) == 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!(sub_144eb3750(v3) != 0), 0)) {
        v4 = (struct s_140e89780_35 *)sub_1450572a0(v3);
        v5 = v4 == NULL;
        if (v5) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v4->f0x10_32;
            v7 = (v9 & 0x10) >> 4;
            v8 = (v9 & 8) >> 3;
            v6 = (uint8_t)sub_140603290(v4, 0);
            v1 = (struct s_140e89780_32 *)a1->f0x40_64;
        }
        v10 = sub_1453f5f50(((struct s_1400016d0_33 *)(sub_144da3240(v1))));
        if (__builtin_expect(!!(v5), 1)) {
            v11 = 0;
        } else {
            v11 = (v4->f0x11_8 & 0x40) >> 6;
        }
        v12 = (struct s_140e89780_36 *)sub_144eb3750(v2->f0x9c_32);
        if (v6 != 0) {
            local_44 = 0;
            if (v12 != NULL) {
                v13 = 0;
                v14 = (uint8_t)sub_140e8c730(v2);
            } else {
                v14 = 1;
                v13 = 0;
            }
        } else if (v12 == NULL) {
            local_44 = 0;
            v14 = 1;
            v13 = 0;
        } else {
            v15 = (struct s_140e89780_37 *)sub_144dd7540(v12->f0x9c_32);
            if (__builtin_expect(!!(v15 == NULL || a1->f0x14e1_8 != 0), 1)) {
                local_44 = 0;
                v13 = 0;
                v14 = (uint8_t)sub_140e8c730(v2);
            } else {
                v13 = ((uint64_t)v15 & 0xffffffffffffff00) | (v15->f0x12_8 >> 7);
                local_44 = v13;
                v14 = (uint8_t)sub_140e8c730(v2);
            }
        }
        a1->f0x14e6_8 = v14;
        if ((v7 & v14) == 1) {
            a1->f0x14e9_8 = 0;
        }
        v16 = sub_140ed2ad0(v2, 0);
        v17 = ((char *)((void *)a1)) + 5060;
        if (__builtin_expect(!!(((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v17, 0)   != 0 || (v7 | v11 | ((uint8_t)v10 | a1->f0x14e9_8)) != 0 || a1->f0x14fd_8 != 0), 1)) {
            if (__builtin_expect(!!((v8 | (uint8_t)v16) != 1), 1)) {
                return;
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v17))) != 0) {
                return;
            }
            if (v14 == 0) {
                if (*(uint32_u *)&g_14abbef40 <= a1->f0x14d8_32) {
                    return;
                }
                if (a1->f0x6b8_32 != 0) {
                    return;
                }
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                    v18 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x6b8_32 == 3);
                } else if ((uint8_t)sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
                    v18 = 0;
                } else {
                    v18 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x6b8_32 == 3);
                }
                sub_144541750(a1, a1->f0x14e6_8, v18);
                if (a1->f0x14e6_8 != 0) {
                    v19 = 0;
                } else {
                    v19 = (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2f040 + ((uint64_t)*(uint8_t *)&g_149e2f04c << 2))) + *(uint32_u *)&g_14abbef40;
                }
                a1->f0x14d8_32 = v19;
            } else {
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                    v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x6b8_32 == 3);
                } else if ((uint8_t)sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
                    v20 = 0;
                } else {
                    v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(a1->f0x6b8_32 == 3);
                }
                sub_144541750(a1, a1->f0x14e6_8, v20);
                a1->f0x14d8_32 = 0;
            }
        } else if ((((uint8_t)v13 | (uint8_t)v16) & v14) == 1) {
            a1->f0x14c8_f32 = f32_fma(-0.033333335f, a1->f0x1458_f32, 0.033333335f);
            v21 = (int32_t)a1->f0x145c_32 / 30;
            v22 = -v21;
            a1->f0x14cc_32 = v22 < 0 ? v21 : v22;
            sub_144541750(a1, 1, 0); return;
        }
    } else {
        v23 = ((char *)((void *)a1)) + 5060;
        if (sub_144da31b0(((struct s_140837590_37 *)(v23))) != 0) {
            if (a1->f0x14e9_8 == 1) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v23))))), 1, 0x7585d45d);
                sub_144541250(a1, 0); return;
            }
        }
    }
    return;
}

void sub_140e89af0(struct class_14662d250 *a1)
{
    struct s_140e89af0_32 *v1;
    uint32_t v2, v3, v15, v17, v18, v19, v26;
    struct s_140e89af0_34 *v4;
    float v5, v6, v22, v23, v24, v27, v28;
    uint128_t v7;
    int32_t v8, v10, v20, v21;
    uint64_t v9, v11, v16, v25, v29, v30;
    int64_t v12, v13, v14;
    uint8_t local_3d8[336];
    uint8_t local_5e[29];

    v1 = (struct s_140e89af0_32 *)a1->f0x40_64;
    if (v1->f0x33c_32 != 1) {
        return;
    }
    if (a1->f0x6b8_32 != 2) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)(sub_144da3240(v1) + 156);
    v4 = (struct s_140e89af0_34 *)sub_1450572a0(v3);
    if (__builtin_expect(!!((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0), 0)) {
        if ((uint8_t)sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140e89ed0(v4->f0xec_32, ((struct s_1403962c0_1 *)(v4->f0xf0_64))) == 0), 0)) {
                if (v2 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2efb0 + ((uint64_t)*(uint8_t *)&g_149e2efbc << 2))) + a1->f0x1478_32) {
                    a1->f0x14e7_8 = 0;
                    return;
                }
                return;
            }
            v5 = a1->f0xf84_f32;
            v6 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
            if (!(0.4f > v6) || !(v6 > 0.0f)) {
                if (!(v6 >= 0.4f) || v2 <= a1->f0x1478_32) {
                    return;
                }
                if (v2 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2efa0 + ((uint64_t)*(uint8_t *)&g_149e2efac << 2))) + a1->f0x1474_32) {
                    return;
                }
                ((uint128_t (*)(FD_ANYARGS))sub_14525aa60)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))),   &v7);
                v8 = f32_to_i32_trunc(v6 * 1000.0f) * f32_to_i32_trunc(as_f32((uint32_t)v7) * 0.01f);
                v9 = *(uint64_u *)&g_14ab7ef38;
                v10 = v8 / 2;
                v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v12 = (uint32_t)v11 & 0x7fffffff;
                v13 = v8 - v10 + 1;
                v14 = v12 / v13;
                if ((int32_t)v14 != v14) __trap("de");
                v15 = (uint32_t)(v12 % v13) + v10;
                v16 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v16;
                if ((float)(int32_t)((uint32_t)v16 & 0x7fffff) * 1.1920929e-7f > 0.75f) {
                    sub_1445416c0(((struct s_14018e5b0_0 *)(a1)));
                }
                if (v15 == -1) {
                    return;
                }
                v17 = 0xc0c00000;
                v18 = v15;
            } else {
                v19 = a1->f0x1478_32;
                if (v19 > v2 + 1000) {
                    a1->f0x1478_32 = v2;
                    return;
                }
                if (v2 <= v19) {
                    return;
                }
                v20 = f32_to_i32_trunc(f32_fma(v6, -1000.0f, 400.0f));
                v21 = v20 < 1000 ? v20 : 1000;
                v22 = 0.6f - v6;
                v23 = as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22)));
                v24 = as_f32((as_u32(v23) & 0x7fffff) | 0x3f800000);
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v24, f32_fma(v24, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v23) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                v18 = ~(v21 >> 31) & v21;
            }
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
            *(uint32_u *)&local_3d8[332] = v17;
            *(uint8_t *)&local_5e[22] = 0;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 76), 0, local_3d8, 1);
            a1->f0x1478_32 = v18 + *(uint32_u *)&g_14abbef40;
            a1->f0x14e7_8 = 1;
            sub_144de1380(local_5e);
            return;
        }
    }
    v25 = sub_140c26840(v4->f0xec_32, ((struct s_140c26840_1 *)(v4->f0xf0_64)));
    v26 = a1->f0x1474_32;
    if ((uint8_t)v25 != 0) {
        if (v2 > v26) {
            sub_1445416c0(((struct s_14018e5b0_0 *)(a1)));
            v27 = *(float_u *)(g_149e2efb0 + ((uint64_t)*(uint8_t *)&g_149e2efbc << 2));
            v28 = *(float_u *)(g_149e2efa0 + ((uint64_t)*(uint8_t *)&g_149e2efac << 2));
            v29 = *(uint64_u *)&g_14ab7ef38;
            v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v30;
            a1->f0x1474_32 = v2 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fffff), (v27 - v28) * 1.1920929e-7f, v28));
            a1->f0x14e7_8 = 1;
        }
    } else if (v2 > (uint32_t)(v26 + (f32_to_i64_trunc(*(float_u *)(g_149e2efb0 + ((uint64_t)*(uint8_t *)&g_149e2efbc << 2))) << 1))) {
        a1->f0x14e7_8 = 0;
    }
    return;
}

int8_t sub_140e89ed0(uint32_t a1, struct s_140e89ed0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        if (a2->f0x8c_8 == 0) {
            if (__builtin_expect(!!(a2->f0x88_f32 > 0.0f), 0)) {
                return 1;
            }
        }
        v2 = a1;
        v3 = v2 - 1;
        v4 = 0;
        v5 = ((char *)((void *)a2)) + 428;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            v6 = ((char *)(v5)) + 288;
            if (*(uint8_t *)v5 != 0) {
                v5 = v6;
                continue;
            }
            if (*(float_u *)(((char *)(v5)) - 4) > 0.0f) break;
            v5 = v6;
        }
        v1 = v4 < v2;
    }
    return v1;
}

void sub_140e89f40(struct class_14662d250 *a1)
{
    uint64_t v1, v7, v8, v22, v33, v35, v39;
    float v2, v5, v13, v14, v17, v18;
    struct s_140e89f40_32 *v3, *v10, *v44;
    struct s_140e89f40_33 *v4;
    bool v6;
    uint32_t v9, v26, v42;
    uint128_t v11, v15, v20, v34, v37, v41;
    uint8_t v12, v31, v38;
    void *v16, *v19, *v23, *v25, *v27, *v36, *v40, *v43;
    struct s_144da31b0_0 *v21;
    struct s_140e89f40_34 *v24;
    struct s_140e89f40_35 *v28;
    struct s_140e89f40_36 *v29;
    struct s_140e89f40_37 *v30;
    struct s_140e89f40_38 *v32;
    uint64_t local_80;

    v1 = *(uint64_u *)&g_14ab760c8;
    v2 = *(float_u *)(g_149e2ef70 + ((uint64_t)*(uint8_t *)&g_149e2ef7c << 2));
    v3 = (struct s_140e89f40_32 *)a1->f0x40_64;
    v4 = (struct s_140e89f40_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v3, 44)(v3))), 0x4abe13ad);
    if (v4 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = v4->f0xe8_f32;
    }
    v6 = ((v1 != 0) & (v5 > *(float_u *)(g_149e2ef90 + ((uint64_t)*(uint8_t *)&g_149e2ef9c << 2)))) != 0;
    v7 = v6 ? (uint64_t)&g_149e2ef80 : (uint64_t)&g_149e2ef60;
    v8 = v6 ? (uint64_t)&g_149e2ef8c : (uint64_t)&g_149e2ef6c;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v9 = 0;
    } else {
        v10 = (struct s_140e89f40_32 *)a1->f0x40_64;
        v11 = *(uint32_u *)(v7 + ((uint64_t)*(uint8_t *)v8 << 2));
        v12 = v10->f0xac_8;
        if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
            v9 = 0;
        } else {
            v13 = v2 * v2;
            if (v12 != 0) {
                v11 = 0x3f800000;
            }
            v14 = v10->f0x5f0_f32;
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 4896, ~(uint128_t)(uint32_t)-(int32_t)(v13 < v14 * v14) & v11, 128,   &v15);
            v9 = v15;
        }
    }
    a1->f0x1448_32 = v9;
    v16 = ((char *)((void *)a1)) + 2188;
    v17 = a1->f0x1458_f32;
    v18 = as_f32((as_u32(v17) & 0x7fffff) | 0x3f800000);
    v19 = ((char *)((void *)a1)) + 408;
    local_80 = (uint64_t)v19;
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v18, f32_fma(v18, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v17) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v21 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 152));
    v22 = 0;
    v23 = ((char *)((void *)a1)) + 2180;
    do {
        v24 = (struct s_140e89f40_34 *)sub_144da31b0(v21);
        if (v24 == NULL) goto continue_b12;
        v25 = ((char *)((void *)a1)) + (v22 << 2);
        v26 = *(uint32_u *)&g_14ab73a8c;
        v27 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v24->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)(((char *)(v25)) + 2084)), 0, 32));
        v28 = (struct s_140e89f40_35 *)sub_144da31b0(v21);
        sub_1450c2bf0(((void *)(v28->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(a1->f0x145c_32 + *(uint32_u *)(((char *)(v25)) + 2132)));
        v29 = (struct s_140e89f40_36 *)sub_144da31b0(v21);
        sub_1453f6280(((void *)(v29->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), *(uint32_u *)(((char *)(v25)) + 2180));
        v30 = (struct s_140e89f40_37 *)sub_144da31b0(v21);
        sub_140e8a420(((void *)(v30->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x1448_32);
        if (__builtin_expect(!!(((((uint32_t)v22 & 0xb) != 1) | ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) ^ 1)) == 0), 0)) {
            v31 = *(uint8_t *)(a1->f0x40_64 + 1664);
            v32 = (struct s_140e89f40_38 *)sub_144da31b0(v21);
            if ((v31 & 4) != 0) {
                v33 = 0;
                v34 = 0xc2c80000;
            } else {
                v35 = 0xeb0b52f4;
                v36 = v23;
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(v35,   &v37);
                v33 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v34 = insert128(v37, as_u32(as_f32((uint32_t)v37) + *(float_u *)v36), 0, 32);
            }
        } else {
            if (v22 != 2) goto continue_b12;
            v38 = *(uint8_t *)(a1->f0x40_64 + 1664);
            v32 = (struct s_140e89f40_38 *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
            if (__builtin_expect(!!((v38 & 4) != 0), 0)) {
                v33 = 0;
                v34 = 0xc2c80000;
            } else {
                v39 = 0xc19711de;
                v40 = v16;
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(v39,   &v41);
                v33 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v34 = insert128(v41, as_u32(as_f32((uint32_t)v41) + *(float_u *)v40), 0, 32);
            }
        }
        v42 = *(uint32_u *)&g_14ab73a8c;
        v43 = *(ptr_u *)&g_14ab73aa0;
        sub_1451e3e10(((void *)(v32->f0xd4_16 * v42 + *(uint64_u *)(((char *)(v43)) + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0))), v33);
        sub_1451e3e40(((void *)(v32->f0xd4_16 * v42 + *(uint64_u *)(((char *)(v43)) + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0))), v34, 1);
    continue_b12:
        v21 = ((struct s_140837590_37 *)(((char *)((void *)v21)) + 128));
        v22 = v22 + 1;
        v23 = ((char *)(v23)) + 4;
    } while (v22 != 12);
    v44 = (struct s_140e89f40_32 *)a1->f0x40_64;
    if (v44->f0xa2_16 == 0xffff) {
        return;
    }
    sub_1450467d0(v44, 0x8ec7dac6, a1->f0xf84_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x4552076, a1->f0x143c_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x70b43a8f, a1->f0x147c_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xf698ceb, a1->f0x1484_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xf08743b6, a1->f0x148c_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x42c0c537, a1->f0x1494_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xf2a54716, a1->f0x149c_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x3dcaba48, a1->f0x115c_f32 * a1->f0x1160_f32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xcfeeef2e, a1->f0x115c_f32 * a1->f0x1164_f32); return;
}

uint64_t sub_140e8a420(void *a1, uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    v2 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    *(uint16_u *)(((char *)(a1)) + v2 + 946) = v1;
    return v2;
}

void sub_140e8a440(struct class_14662d250 *a1)
{
    void *v1, *v2, *v17, *v21, *v22, *v56, *v59, *v62;
    uint64_t v3, v4, v10, v20, v23;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51, v52, v54, v57,
        v58, v61;
    float v15, v16, v18, v48, v49, v50, v53;
    uint8_t v55;
    uint32_t v60;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (__builtin_expect(!!(!(a1->f0x14b8_32 < 2)), 1)) {
        v4 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v5 = a1->f0x900_32;
        v6 = *(uint128_t *)(v4 + 112);
        v7 = a1->f0x904_32;
        v8 = a1->f0x908_32;
        v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v4 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v4 + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v4 + 64), v6)));
        v10 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v11 = a1->f0x990_32;
        v12 = *(uint128_t *)(v10 + 112);
        v13 = a1->f0x994_32;
        v14 = a1->f0x998_32;
        v15 = a1->f0x924_f32;
        v16 = a1->f0x9b4_f32;
        v17 = ((char *)((void *)a1)) + 2384;
        v18 = 0.5f * a1->f0x1144_f32;
        v19 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v10 + 96), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(v10 + 80), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v10 + 64), v12)));
        sub_144ec37c0(&local_d8);
        local_c8 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_c8, &local_e8);
        v20 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        if (__builtin_expect(!!(a1->f0x939_8 == 1), 0)) {
            memcpy(((char *)((void *)a1)) + 3984, v17, 144);
            v21 = ((char *)((void *)a1)) + 2960;
            v22 = ((char *)((void *)a1)) + 4128;
            v23 = 144;
            memcpy(v22, v21, v23); return;
        }
        v2 = ((char *)((void *)a1)) + 2240;
        if (__builtin_expect(!!(a1->f0x9c9_8 != 1), 1)) {
            v24 = v_shuffle32x4(v9, v6, 0, 1, 2, 7);
            v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
            v27 = v_fround_rtz32x4(v_fmul32x4(v26, v24));
            v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v29 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v6, v_shuffle32x4(v28, v28, 0, 0, 0, 0)), 0, 1, 2, 7);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_shuffle32x4(v19, v12, 0, 1, 2, 7);
            v32 = v_fround_rtz32x4(v_fmul32x4(v31, v26));
            v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            v34 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v12, v_shuffle32x4(v33, v33, 0, 0, 0, 0)), 0, 1, 2, 7);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_shuffle32x4(0, *(uint128_u *)(v20 + 80), 4, 5, 2, 7);
            v37 = v_fsub32x4(v_shuffle32x4(0, local_d8, 4, 5, 2, 7), v_shuffle32x4(0, local_e8, 4, 5, 2, 7));
            local_a8 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29), 0, 0, 1, 6, 3);
            v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
            v46 = rcpps(v45);
            v47 = v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
            v49 = as_f32(rsqrtss(as_u32(v48)));
            v50 = f32_fma(-as_f32((uint32_t)v47), as_f32((uint32_t)v46), as_f32((uint32_t)v46)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v48) & as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48));
            v51 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v50 < 0.4f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3f000000, as_u32(f32_min_x86(v18, v50)), 0, 32));
            v52 = insert128(v51, (uint32_t)-(int32_t)!(as_f32((uint32_t)v51) <= 0.4f), 0, 32) & v51;
            v53 = v16 * as_f32((uint32_t)sub_14031fd40(&local_a8));
            local_b8 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v35, v35, 1, 3), v34), 0, 0, 1, 6, 3);
            v54 = sub_14031fd40(&local_b8);
            v55 = a1->f0x14e8_8;
            v56 = ((char *)((void *)a1)) + 4928;
            v57 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
            if (__builtin_expect(!!(as_f32((uint32_t)v54) * v15 >= v53), 0)) {
                if (__builtin_expect(!!(v55 == 0), 0)) {
                    v52 = v57;
                }
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v56, v52,   &v58);
                memcpy(((char *)((void *)a1)) + 3984, v2, 144);
                a1->f0xfd0_32 = v58;
                v22 = ((char *)((void *)a1)) + 4128;
                v59 = ((char *)((void *)a1)) + 2816;
                v60 = v58;
            } else {
                if (v55 == 0) {
                    v57 = v52;
                }
                ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v56, v57,   &v61);
                v62 = ((char *)((void *)a1)) + 3984;
                if (__builtin_expect(!!(a1->f0x14b8_32 < 2), 0)) {
                    memcpy(v62, v2, 144);
                } else {
                    memcpy(v62, v17, 144);
                    a1->f0xfd0_32 = v61;
                }
                v22 = ((char *)((void *)a1)) + 4128;
                if (__builtin_expect(!!(a1->f0x14bc_32 < 2), 0)) {
                    v21 = ((char *)((void *)a1)) + 2816;
                    v23 = 144;
                    memcpy(v22, v21, v23); return;
                }
                v59 = ((char *)((void *)a1)) + 2960;
                v60 = v61;
            }
            memcpy(v22, v59, 144);
            a1->f0x1060_32 = v60;
            return;
        }
        v1 = ((char *)((void *)a1)) + 3984;
        v3 = 144;
    } else {
        v1 = ((char *)((void *)a1)) + 3984;
        v2 = ((char *)((void *)a1)) + 2240;
        v3 = 144;
    }
    memcpy(v1, v2, v3);
    v21 = ((char *)((void *)a1)) + 2816;
    v22 = ((char *)((void *)a1)) + 4128;
    v23 = 144;
    memcpy(v22, v21, v23); return;
}

void sub_140e8a990(struct class_14662d250 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v15, v20, v21, v22, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v52,
        v53, v55, v59, v60, v61, v62, v63, v64, v65, v66, v70;
    uint64_t v2, v8, v19, v68;
    struct s_140e8a990_32 *v13, *v24;
    float v14, v17, v18, v49, v50, v51, v54, v71, v72, v73, v74;
    uint8_t v16, v56;
    bool v23, v25;
    void *v57, *v58, *v67;
    struct s_140e8a990_34 *v69;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!(a1->f0x14c0_32 < 2), 0)) {
        memcpy(((char *)((void *)a1)) + 4272, ((char *)((void *)a1)) + 3392, 144);
        v1 = 0;
    } else {
        v2 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v3 = a1->f0xd80_32;
        v4 = *(uint128_t *)(v2 + 112);
        v5 = a1->f0xd84_32;
        v6 = a1->f0xd88_32;
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v4)));
        v8 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v9 = a1->f0xe10_32;
        v10 = *(uint128_t *)(v8 + 112);
        v11 = a1->f0xe14_32;
        v12 = a1->f0xe18_32;
        v13 = ((struct s_1400f3720_50 *)(((char *)((void *)a1)) + 3536));
        v14 = 0.5f * a1->f0x114c_f32;
        v1 = insert128(0x3f000000, as_u32(v14), 0, 32);
        v15 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(v8 + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v8 + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v8 + 64), v10)));
        v16 = (uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
        v17 = *(float_u *)(v16 != 0 ? (uint64_t)a1 + 2340 : (uint64_t)a1 + 3492);
        v18 = *(float_u *)((v16 == 0 ? (uint64_t)v13 : (uint64_t)a1 + 2384) + 100);
        sub_144ec37c0(&local_108);
        local_f8 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_f8, &local_118);
        v19 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        if (a1->f0x939_8 == 0 && a1->f0xdb9_8 == 0) {
            v20 = v_shuffle32x4(0, local_108, 4, 5, 2, 7);
            v21 = v_shuffle32x4(0, *(uint128_u *)(v19 + 80), 4, 5, 2, 7);
            v22 = v_shuffle32x4(0, local_118, 4, 5, 2, 7);
            v23 = f32_unordered(v17, 0.0f);
            if (f32_lessgreater(v17, 0.0f) || v23 || !(v18 > 0.01f)) {
                v24 = ((struct s_1400f3720_50 *)(((char *)((void *)a1)) + 3392));
                if (a1->f0x9c9_8 == 0 && a1->f0xe49_8 == 0) {
                    v25 = f32_unordered(v18, 0.0f);
                    if (f32_lessgreater(v18, 0.0f) || v25 || !(v17 > 0.01f)) {
                        local_11c = as_u32(v17);
                        v26 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
                        v27 = v_fsub32x4(v20, v22);
                        v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v29 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28);
                        v30 = v_fround_rtz32x4(v_fmul32x4(v29, v26));
                        v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
                        v32 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v4), 0, 1, 2, 7);
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v34 = v_shuffle32x4(v15, v10, 0, 1, 2, 7);
                        v35 = v_fround_rtz32x4(v_fmul32x4(v29, v34));
                        v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                        v37 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v10, v_shuffle32x4(v36, v36, 0, 0, 0, 0)), 0, 1, 2, 7);
                        v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        local_d8 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32), 0, 0, 1, 6, 3);
                        v39 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v41 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v45 = rsqrtps(v44);
                        v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44);
                        v47 = rcpps(v46);
                        v48 = v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                        v50 = as_f32(rsqrtss(as_u32(v49)));
                        v51 = f32_fma(-as_f32((uint32_t)v48), as_f32((uint32_t)v47), as_f32((uint32_t)v47)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49));
                        v52 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v51 < 0.4f), 0, 32), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), insert128(0x3f000000, as_u32(f32_min_x86(v14, v51)), 0, 32));
                        v53 = insert128(v52, (uint32_t)-(int32_t)!(as_f32((uint32_t)v52) <= 0.4f), 0, 32) & v52;
                        v54 = v18 * as_f32((uint32_t)sub_14031fd40(&local_d8));
                        local_e8 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v37), 0, 0, 1, 6, 3);
                        v55 = sub_14031fd40(&local_e8);
                        v56 = a1->f0x14e8_8;
                        v57 = ((char *)((void *)a1)) + 4944;
                        v58 = ((char *)((void *)a1)) + 4272;
                        v59 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (__builtin_expect(!!(as_f32((uint32_t)v55) * as_f32(local_11c) >= v54), 0)) {
                            if (v56 != 0) {
                                v60 = v53;
                            } else {
                                v60 = v59;
                            }
                            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v57, v60,   &v61);
                            memcpy(v58, v24, 144);
                            a1->f0x10f0_32 = v61;
                            if (a1->f0x14e8_8 == 0) {
                                v53 = v59;
                            }
                            v62 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v63 = insert128(v62, as_u32(f32_max_x86(as_f32((uint32_t)v62), as_f32((uint32_t)v53))), 0, 32);
                            goto L_b17;
                        }
                        if (v56 != 0) {
                            v64 = v59;
                        } else {
                            v64 = v53;
                        }
                        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v57, v64,   &v65);
                        memcpy(v58, v13, 144);
                        a1->f0x10f0_32 = v65;
                        if (a1->f0x14e8_8 == 0) {
                            v59 = v53;
                        }
                        v66 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v63 = insert128(v66, as_u32(f32_max_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v59))), 0, 32);
                        goto L_b17;
                    }
                }
                v67 = ((char *)((void *)a1)) + 4272;
                v13 = v24;
                v68 = 144;
                goto L_b31;
            }
        }
        v67 = ((char *)((void *)a1)) + 4272;
        v68 = 144;
    L_b31:
        memcpy(v67, v13, v68);
    }
    v63 = 0;
L_b17:
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0) {
        return;
    }
    v69 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v69 == NULL) {
        v70 = 0x3f000000;
        v71 = -6.0f;
    } else {
        v70 = v69->f0x1c0_32;
        v71 = v69->f0x1c4_f32;
    }
    v72 = as_f32((uint32_t)v70) * as_f32((uint32_t)v1);
    v73 = f32_fma(-as_f32((uint32_t)v70), as_f32((uint32_t)v1), -0.0f);
    v74 = as_f32((uint32_t)v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32), insert128(v1, as_u32(v73), 0, 32), insert128(v70, as_u32(v72), 0, 32)));
    a1->f0x14ac_f32 = as_f32((uint32_t)(insert128(v70, (uint32_t)-(int32_t)(v72 != v73), 0, 32) & (insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) < v74), 0, 32) & insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v63) / v74), 0, 32)))) * v71;
    return;
}

void sub_140e8af60(struct class_14662d250 *a1)
{
    struct s_140e8af60_34 *v1;
    uint64_t v2, v45, v53, v68, v72;
    v256_t v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v14, v16, v17, v20, v21, v24, v26, v27, v28, v29, v30,
        v35, v36, v38, v39, v40, v41, v43, v46, v48, v50, v52, v58, v60, v61, v62, v63, v66, v70, v74,
        v75, v77;
    float v6, v15, v19, v23, v32, v33, v34, v54, v56, v64, v65, v69;
    struct s_140e8af60_33 *v13, *v31, *v51, *v71;
    uint32_t v18, v67;
    int16_t v22;
    int32_t v25, v55, v59;
    bool v37;
    void *v42, *v47, *v49, *v57;
    struct s_144d9ff70_0 *v44;
    struct s_144f5f270_0 *v73;
    struct s_140e8af60_36 *v76;
    uint8_t local_f8[64];

    v1 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v3 = *(v256_u *)(v2 + 64);
    *(v256_u *)&local_f8[16] = *(v256_u *)(v2 + 80);
    *(v256_u *)local_f8 = v3;
    v4 = *(uint128_t *)(v2 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v6 = a1->f0xf84_f32;
    v7 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    v8 = (uint32_t)-(int32_t)(v6 < 0.0f);
    v9 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 80), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v11) > -1.0f)), 0)) {
        v12 = 0x40490fdb;
    } else if (!(1.0f > as_f32((uint32_t)v11))) {
        v12 = 0;
    } else {
        v12 = acosf(v11);
    }
    v13 = (struct s_140e8af60_33 *)a1->f0x40_64;
    v14 = ~v8 & v7;
    v15 = f32_fma(f32_max_x86(90.0f, as_f32((uint32_t)v12) * 57.295776f), 0.011111111f, -1.0f);
    v16 = insert128(0x3c360b61, as_u32(v15), 0, 32);
    v17 = sub_140e8c6f0(v13);
    if (__builtin_expect(!!(!(0.2f > v15) || (!((float)(int32_t)(int16_t)v1->f0xd4_16 > as_f32((uint32_t)v17)) && !(v13->f0x178_f32 > (float)(int32_t)(int16_t)v1->f0xd6_16))), 0)) {
        v18 = a1->f0x6b8_32;
        if (__builtin_expect(!!((v18 != 3 && v18 != 0) || !(v1->f0x198_f32 > a1->f0xf80_f32)), 1)) {
            v19 = f32_fma(as_f32((uint32_t)v12), 0.63661975f, -1.0f) * a1->f0x1444_f32;
            v20 = insert128(v12, as_u32(v19), 0, 32);
            v21 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            a1->f0x1494_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)!(v19 < -1.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v19), 0, 32), ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.05f), 0, 32) & v20, u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0xbf800000bf800000, 0xbf800000bf800000));
            goto L_b7;
        }
    }
    a1->f0x1494_32 = 0;
    v16 = 0;
L_b7:
    v22 = v1->f0xc6_16;
    if (v22 > 100) {
        v23 = 1.0f;
    } else {
        v23 = (float)(int32_t)v22;
    }
    ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 4684, insert128(v16, as_u32(as_f32((uint32_t)v16) * v23 * (float)(int32_t)(int16_t)v1->f0xc8_16), 0, 32),   &v24);
    v25 = f32_to_i32_trunc(as_f32((uint32_t)v24));
    ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 4740, insert128(v16, as_u32(as_f32((uint32_t)v16) * (float)(int32_t)(int16_t)v1->f0xd0_16 * (float)(int32_t)(int16_t)v1->f0xd8_16), 0, 32),   &v26);
    a1->f0x146c_32 = f32_to_i32_trunc(as_f32((uint32_t)v26));
    ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 4712, insert128(v16, as_u32(as_f32((uint32_t)v16) * (float)(int32_t)(int16_t)v1->f0xd2_16), 0, 32),   &v27);
    a1->f0x1470_32 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v27)));
    ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(((char *)((void *)a1)) + 1728, local_f8, a1->f0x720_32,   &v28);
    a1->f0x1460_32 = v28;
    ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(((char *)((void *)a1)) + 1840, local_f8, a1->f0x790_32,   &v29);
    a1->f0x1464_32 = v29;
    ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(((char *)((void *)a1)) + 1952, local_f8, a1->f0x800_32,   &v30);
    a1->f0x1468_32 = v30;
    v31 = (struct s_140e8af60_33 *)a1->f0x40_64;
    v32 = a1->f0x142c_f32;
    v33 = v31->f0x5f0_f32;
    v34 = v33 * v33;
    v35 = (uint128_t)as_u32(f32_sqrt(v34));
    v36 = (uint32_t)-(int32_t)(0.0f < v34);
    v37 = v32 > 0.0f;
    if (v37) {
        v38 = insert128(0x3f000000, as_u32(f32_fma(-v32, 0.5f, 0.5f) * as_f32((uint32_t)v14)), 0, 32);
    } else {
        v38 = v14;
    }
    v39 = v36 & v35;
    a1->f0x854_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 224)), v38))) + v25;
    a1->f0x824_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 168)), v38);
    a1->f0xf88_32 = v38;
    a1->f0x884_32 = a1->f0x1460_32;
    if (v37) {
        v40 = insert128(0x3f000000, as_u32(f32_fma(-v32, 0.5f, 0.5f) * as_f32((uint32_t)v14)), 0, 32);
    } else {
        v40 = v14;
    }
    a1->f0x858_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 352)), v40))) + v25;
    a1->f0x828_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 296)), v40);
    a1->f0x888_32 = a1->f0x1464_32;
    if (v37) {
        v41 = insert128(0x3f000000, as_u32(f32_fma(-v32, 0.5f, 0.5f) * as_f32((uint32_t)v14)), 0, 32);
    } else {
        v41 = v14;
    }
    v42 = ((char *)((void *)a1)) + 152;
    a1->f0x85c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 480)), v41))) + v25;
    v43 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 424)), v41);
    a1->f0x88c_32 = v30;
    a1->f0x82c_f32 = as_f32((uint32_t)v43) + a1->f0x14d0_f32;
    v44 = ((struct s_140004c80_0 *)(((char *)((void *)a1)) + 552));
    v45 = 0;
    do {
        v46 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v44)) + 56)), v14);
        v47 = ((char *)((void *)a1)) + (v45 << 2);
        *(uint32_u *)(((char *)(v47)) + 2144) = f32_to_i32_trunc(as_f32((uint32_t)v46)) + v25;
        v48 = sub_144d9ff70(v44, v14);
        v49 = ((char *)(v47)) + 2096;
        *(uint32_u *)v49 = v48;
        if (v45 == 3 || ((uint32_t)(v45 + 3) & 0xb) == 1) {
            *(uint32_u *)(((char *)(v47)) + 2192) = a1->f0x1464_32;
        }
        if ((uint32_t)(v45 - 2) < 2) {
            *(uint32_u *)v49 = (uint32_t)sub_144d9ff70(v44, a1->f0x143c_32);
        } else if (v45 == 7 && (v31->f0x680_8 & 8) == 0) {
            a1->f0x87c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2f050)), v39)));
        }
        v44 = ((struct s_140004c80_0 *)(((char *)((void *)v44)) + 128));
        v45 = v45 + 1;
    } while (v45 != 9);
    if (v1->f0xda_8 == 0) {
        v50 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 4544)), a1->f0x1484_32);
        a1->f0x834_f32 = as_f32((uint32_t)v50) + a1->f0x834_f32;
    }
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
        if ((uint8_t)sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64))) == 0 && v1->f0xda_8 != 1) goto L_b27;
    }
    v51 = (struct s_140e8af60_33 *)a1->f0x40_64;
    v52 = v51->f0x17c_32;
    v53 = v51->f0x180_64;
    v54 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 4600)), insert128(0x3f800000, as_u32(1.0f - a1->f0x1490_f32), 0, 32)));
    v55 = f32_to_i32_trunc(v54);
    v56 = f32_round_trunc(v54) * v1->f0xdc_f32;
    v57 = ((char *)((void *)a1)) + 4544;
    v58 = v_shuffle32x4((uint128_t)(uint32_t)v55, (uint128_t)(uint32_t)v55, 0, 0, 0, 0);
    a1->f0x854_64 = v_add32x4((uint128_t)a1->f0x854_64, v58);
    a1->f0x85c_32 = a1->f0x85c_32 + v55;
    v59 = f32_to_i32_trunc(v56);
    a1->f0x864_64 = v_add32x4((uint128_t)a1->f0x864_64, insert128(v58, (uint32_t)v59, 32, 32));
    a1->f0x86c_32 = a1->f0x86c_32 + v59;
    if (__builtin_expect(!!(a1->f0x14e5_8 == 1), 1)) {
        v60 = a1->f0x1484_32;
    } else {
        v61 = v_shuffle32x4(insert128(v52, v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7);
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
        v65 = as_f32(rsqrtss(as_u32(v64)));
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 4880, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v64), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v65 * v65 * v64, -0.5f, 0.5f), v65, v65) * v64), 0, 32),   &v60);
    }
    v66 = sub_144d9ff70(((struct s_140004c80_0 *)(v57)), v60);
    a1->f0x834_f32 = as_f32((uint32_t)v66) + a1->f0x834_f32;
L_b27:
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
        v67 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v68 = sub_144eb3750(v67);
        if (__builtin_expect(!!((uint8_t)sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64))) == 0), 0)) {
            if (v68 == 0 || (*(uint8_t *)(a1->f0x40_64 + 1664) & 8) != 0 || a1->f0x6b8_32 != 2) {
                v69 = -100.0f;
                goto L_b32;
            }
        }
        v69 = a1->f0x82c_f32 + a1->f0x14ac_f32;
    L_b32:
        a1->f0x82c_f32 = v69;
    }
    v70 = sub_140e8b870(((void *)(a1->f0x40_64)));
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
        v71 = (struct s_140e8af60_33 *)a1->f0x40_64;
        if (__builtin_expect(!!((v71->f0x680_8 & 8) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_140e8b8c0(v71) == 0 || !(as_f32((uint32_t)v17) >= 15.0f)), 0)) {
                if (f32_lessgreater(as_f32((uint32_t)v17), 0.0f) || f32_unordered(as_f32((uint32_t)v17), 0.0f)) {
                    if (((uint8_t)(v_fcmp_olt32x4(0, v70) & v_fcmp_olt32x4(v70, 0x3e4ccccd)) & 1) == 0) goto L_140e8b52a;
                }
            }
            v72 = sub_140e8b8c0(((struct class_1465fb480 *)(a1->f0x40_64)));
            v73 = ((struct s_14007b770_0 *)(((char *)((void *)a1)) + 4656));
            if ((uint8_t)v72 != 0 && as_f32((uint32_t)v17) > 15.0f) goto L_b41;
            v74 = 0xc2c80000;
            goto L_b42;
        }
    }
L_140e8b52a:
    v73 = ((struct s_14007b770_0 *)(((char *)((void *)a1)) + 4656));
L_b41:
    v74 = 0;
L_b42:
    ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v73, v74,   &v75);
    a1->f0x84c_32 = v75;
    v76 = (struct s_140e8af60_36 *)sub_144da31b0(((struct s_140837590_37 *)(v42)));
    if (v76 == NULL) {
        v77 = 0xc2c80000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14526a630)(v76->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v76->f0x7e_8 * 0x8ad0 + 0x8ac0),   &v77);
    }
    sub_14018e380(((void *)(a1->f0x40_64)), v77);
    sub_140e8b910(a1); return;
}

int8_t sub_140e8b840(struct s_144da3250_0 *a1)
{
    struct s_140e8b840_33 *v1;
    uint8_t v2;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)(sub_144da3240(a1) + 32)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64 == 0xa10bb1f7eda7d841;
    }
    return v2;
}

float sub_140e8b870(void *a1)
{
    uint32_t v1;
    struct s_140e8b870_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140e8b870_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0xd0833e13);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v1 = v2->f0xa0_32;
        } else {
            v1 = 0;
        }
    }
    return as_f32(v1);
}

int8_t sub_140e8b8c0(struct s_140e8b8c0_0 *a1)
{
    struct s_140e8b8c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140e8b8c0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x975ac445);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x38cc_f32 > 0.0f;
    } else {
        v2 = (a1->f0x680_8 & 0x40) == 0;
    }
    return v2;
}

void sub_140e8b910(struct class_14662d250 *a1)
{
    struct s_140e8b910_32 *v1;
    struct s_140e8b910_34 *v2;
    uint32_t v3;
    struct s_140e8b910_37 *v4;
    uint128_t v5, v8, v10;
    struct s_140e8b910_38 *v6;
    uint64_t v7;
    void *v9;
    struct s_140e8b910_39 *v11;
    struct s_140e8b910_40 *v12;
    uint8_t local_f0[168];

    v1 = (struct s_140e8b910_32 *)a1->f0x78_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (a1->f0x80_64 == 0) {
        return;
    }
    v2 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_14018eea0(v1, v2->f0xe8_32, v2->f0xec_32);
    sub_14018eea0(((struct class_1465fb480 *)(a1->f0x80_64)), v2->f0xf0_32, v2->f0xf4_32);
    sub_14018eed0(((struct class_1465fb480 *)(a1->f0x78_64)));
    sub_14018eed0(((struct class_1465fb480 *)(a1->f0x80_64)));
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = (struct s_140e8b910_37 *)sub_1450572a0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v6 = (struct s_140e8b910_38 *)v4->f0xf0_64;
        v5 = sub_14519bf00(v6->f0x34_32, v6->f0x70_32);
    }
    *(v256_u *)&local_f0[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)local_f0 = 0xedb9571d04000000;
    *(uint32_u *)&local_f0[12] = 0;
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_f0)), 0xea0151dc, a1->f0x143c_32);
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_f0)), 0x5b924509, v5);
    sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0x78_64)), 0, ((struct s_1407ccb30_0 *)(local_f0)));
    sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0x80_64)), 0, ((struct s_1407ccb30_0 *)(local_f0)));
    v7 = sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
    v8 = a1->f0x888_32;
    v9 = ((char *)((void *)a1)) + 136;
    if (sub_144da31b0(((struct s_140837590_37 *)(v9))) != 0) {
        v10 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((uint8_t)v7 ^ 1) << 3) + 2180);
        v11 = (struct s_140e8b910_39 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
        sub_1453f6280(((void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0))), v10);
    }
    v12 = (struct s_140e8b910_40 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 144)));
    if (v12 != NULL) {
        sub_1453f6280(((void *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8);
    }
    return;
}

void sub_140e8bb40(struct class_14662d250 *a1)
{
    struct s_140e8bb40_32 *v1, *v6, *v30, *v70, *v78;
    struct s_140e8bb40_34 *v2;
    struct s_140e8bb40_35 *v3;
    uint32_t v4, v7, v8, v9, v12, v37, v60, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v76, v77,
        v79, v80, v81, v83, v84, v87;
    struct s_140e8bb40_37 *v5;
    uint8_t v10, v13, v15, v59;
    struct s_140e8bb40_38 *v11;
    uint64_t v14, v20;
    uint128_t v16, v31, v33, v35, v39, v42, v45, v46, v47, v49, v51, v55, v57, v58, v61, v74, v82, v86,
        v88;
    struct s_140e8bb40_39 *v17, *v24, *v27, *v29;
    int32_t v18, v19, v23, v25;
    float v21, v22, v26, v28, v32, v34, v36, v40, v41, v43, v44, v50, v53, v54, v56, v62, v75;
    void *v38, *v48, *v85;
    bool v52;
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = (struct s_140e8bb40_32 *)a1->f0x40_64;
    v2 = (struct s_140e8bb40_34 *)v1->f0x690_64;
    v3 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v4 = *(uint32_u *)(sub_144da3240(v1) + 156);
    v5 = (struct s_140e8bb40_37 *)sub_1450572a0(v4);
    v6 = (struct s_140e8bb40_32 *)a1->f0x40_64;
    local_9c = 5;
    if (__builtin_expect(!!((v6->f0x680_8 & 8) != 0), 0)) {
        v7 = 8;
        v8 = 5;
        local_a0 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_140e8bb40_38 *)sub_144ec3c00(((void *)(sub_144da3240(v6))));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v12 = v11->f0xc_32;
            if (v12 != 1) {
                local_a0 = 0;
                if (__builtin_expect(!!(v12 > 7), 1)) {
                    v7 = v12;
                    v9 = 0;
                    v8 = 5;
                    v10 = 0;
                    v13 = 0;
                    goto L_b5;
                }
                v14 = *(int32_u *)(g_146768f30 + ((uint64_t)v12 << 2)) + (uint64_t)g_146768f30;
                switch ((uint64_t)v12) {
                case 0:
                    local_a0 = 0;
                    v7 = v12;
                    v13 = 0;
                    v15 = 1;
                    v10 = 0;
                    v9 = 0;
                    v8 = 5;
                    goto L_b6;
                case 1:
                    v7 = v12;
                    v9 = 0;
                    v8 = 5;
                    v10 = 0;
                    v13 = 0;
                    goto L_b5;
                case 2:
                    v9 = (v14 & 0xffffffffffffff00) | 1;
                    local_a0 = v9;
                    v7 = v12;
                    v8 = 5;
                    v10 = 0;
                    v13 = 0;
                    goto L_b5;
                case 3:
                    local_a0 = 0;
                    v7 = v12;
                    v13 = 1;
                    v10 = 0;
                    v9 = 0;
                    v8 = 5;
                    v15 = 0;
                    goto L_b6;
                case 4:
                    v7 = v12;
                    v9 = 0;
                    v8 = 5;
                    v10 = 0;
                    v13 = 0;
                    goto L_b5;
                case 5:
                    v7 = v12;
                    v9 = 0;
                    v8 = 5;
                    v10 = 0;
                    v13 = 0;
                    goto L_b5;
                case 6:
                    local_9c = 6;
                    v7 = v12;
                    v8 = 6;
                    local_a0 = 0;
                    v9 = 0;
                    v10 = 0;
                    goto L_b4;
                case 7:
                    break;
                default:
                    __unreachable();
                }
            }
            local_a0 = 0;
            v7 = v12;
            v10 = 1;
            v9 = 0;
            v8 = 5;
            v13 = 0;
            v15 = 0;
            goto L_b6;
        }
        v7 = 8;
        v8 = 5;
        local_a0 = 0;
        v9 = 0;
        v10 = 0;
    }
L_b4:
    v13 = 0;
L_b5:
    v15 = 0;
L_b6:
    a1->f0x814_32 = v7;
    if (v5 == NULL) {
        v16 = 0;
    } else if ((int32_t)v5->f0xec_32 < 1) {
        v16 = 0;
    } else {
        v17 = (struct s_140e8bb40_39 *)v5->f0xf0_64;
        if (__builtin_expect(!!(v13 != 0), 1)) {
            if (v17 == NULL) {
                v16 = 0;
            } else {
                a1->f0x810_32 = 4;
                a1->f0x924_32 = 0x3f800000;
                a1->f0xb64_32 = 0x3f800000;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0) {
                    v16 = 0x3f800000;
                } else {
                    a1->f0xda4_32 = 0x3f800000;
                    v16 = 0x3f800000;
                }
            }
            v18 = v5->f0xec_32;
            if (v18 < 2) goto L_b26;
            if (v5->f0xf0_64 == 0) {
                v19 = v18;
            } else {
                a1->f0x810_32 = 4;
                a1->f0x9b4_32 = 0x3f800000;
                a1->f0xbf4_32 = 0x3f800000;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                    a1->f0xe34_32 = 0x3f800000;
                }
                v19 = v5->f0xec_32;
                v16 = 0x3f800000;
            }
            if (v19 < 3) goto L_b26;
            if (__builtin_expect(!!(v5->f0xf0_64 != 0), 0)) {
                a1->f0x810_32 = 4;
                a1->f0xa44_32 = 0x3f800000;
                a1->f0xc84_32 = 0x3f800000;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0) {
                    v16 = 0x3f800000;
                } else {
                    a1->f0xec4_32 = 0x3f800000;
                    v16 = 0x3f800000;
                }
            }
            if ((int32_t)v5->f0xec_32 < 4 || v5->f0xf0_64 == 0) goto L_b26;
            a1->f0x810_32 = 4;
            a1->f0xad4_32 = 0x3f800000;
            a1->f0xd14_32 = 0x3f800000;
            v20 = sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
            v21 = 1.0f;
            v16 = 0x3f800000;
        } else {
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v22 = as_f32((uint32_t)sub_14519bf00(v17->f0x34_32, v17->f0x70_32));
                a1->f0x924_f32 = v22;
                v16 = (uint128_t)as_u32(f32_max_x86(0.0f, v22));
                a1->f0xb64_f32 = v22;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                    a1->f0xda4_f32 = v22;
                }
            }
            v23 = v5->f0xec_32;
            if (v23 < 2) goto L_b26;
            v24 = (struct s_140e8bb40_39 *)v5->f0xf0_64;
            if (v24 == NULL) {
                v25 = v23;
            } else {
                v26 = as_f32((uint32_t)sub_14519bf00(v24->f0x154_32, v24->f0x190_32));
                a1->f0x9b4_f32 = v26;
                a1->f0xbf4_f32 = v26;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                    a1->f0xe34_f32 = v26;
                }
                v25 = v5->f0xec_32;
                v16 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v26)), 0, 32);
            }
            if (v25 < 3) goto L_b26;
            v27 = (struct s_140e8bb40_39 *)v5->f0xf0_64;
            if (v27 != NULL) {
                v28 = as_f32((uint32_t)sub_14519bf00(v27->f0x274_32, v27->f0x2b0_32));
                a1->f0xa44_f32 = v28;
                v16 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v28)), 0, 32);
                a1->f0xc84_f32 = v28;
                if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                    a1->f0xec4_f32 = v28;
                }
            }
            if ((int32_t)v5->f0xec_32 < 4) goto L_b26;
            v29 = (struct s_140e8bb40_39 *)v5->f0xf0_64;
            if (v29 == NULL) goto L_b26;
            v21 = as_f32((uint32_t)sub_14519bf00(v29->f0x394_32, v29->f0x3d0_32));
            a1->f0xad4_f32 = v21;
            v16 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v21)), 0, 32);
            a1->f0xd14_f32 = v21;
            v20 = sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
        }
        if ((uint8_t)v20 != 0) {
            a1->f0xf54_f32 = v21;
        }
    }
L_b26:
    a1->f0xf80_32 = v16;
    v30 = (struct s_140e8bb40_32 *)a1->f0x40_64;
    v31 = sub_140e8c6f0(v30);
    v32 = as_f32((uint32_t)v31) / f32_max_x86(1.0f, *(float_u *)(g_149e2ef40 + ((uint64_t)*(uint8_t *)&g_149e2ef4c << 2)));
    v33 = ~insert128(v31, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
    a1->f0x1444_32 = v33;
    v34 = f32_fma(-as_f32((uint32_t)v33), v2->f0x6c_f32, 1.0f);
    if (__builtin_expect(!!((v30->f0x680_8 & 0x40) == 0 || a1->f0x6b8_32 != 2 || !(as_f32((uint32_t)v31) > v3->f0x194_f32) || !(as_f32((uint32_t)v16) > v3->f0x198_f32)), 0)) {
        v35 = 0;
    } else {
        v35 = v3->f0x19c_32;
    }
    v36 = as_f32((uint32_t)v16) * v34;
    v37 = *(uint32_u *)&g_14abbef40;
    v38 = ((char *)((void *)a1)) + 4768;
    v39 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v36 < as_f32((uint32_t)v35)), 0, 32), v35, insert128(v33, as_u32(f32_min_x86(v34, v36)), 0, 32));
    v40 = v3->f0x124_f32;
    v41 = v3->f0x128_f32;
    if (__builtin_expect(!!(a1->f0x14e1_8 != 1), 0)) {
        sub_144ef0d70(((struct s_14007b770_0 *)(v38)), v40 * 0.0005f, v41 * 0.0005f);
        v42 = 0;
    } else {
        sub_144ef0d70(((struct s_14007b770_0 *)(v38)), v40 * 1e-5f, v41 * 1e-5f);
        v43 = v2->f0x74_f32;
        v44 = a1->f0x1494_f32;
        if (v43 != 1.0f) {
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)as_u32(v44)) & (uint32_t)v_fcmp_olt32x4(v39, (uint128_t)as_u32(v43))) & 1) != 0) {
                v42 = 0x3f800000;
            } else {
                v42 = 0;
            }
        } else {
            v42 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v44) & 0x3f800000;
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v38, v42, v37,   &v45);
    a1->f0x149c_32 = v45;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 4796, v2->f0x6c_f32 * a1->f0x1494_f32, v37,   &v46);
    a1->f0x1498_32 = v46;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 4824, v2->f0x7c_f32 * a1->f0x1490_f32, v37,   &v47);
    a1->f0x148c_32 = v47;
    a1->f0x1488_32 = 0;
    if (__builtin_expect(!!(a1->f0x14fd_8 != 0 || a1->f0x6b8_32 == 3 || v37 <= a1->f0x14b0_32 || v37 >= a1->f0x14b4_32), 1)) {
        v48 = ((char *)((void *)a1)) + 4980;
        if (__builtin_expect(!!(v37 < a1->f0x14d4_32), 0)) {
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(v48, v3->f0x168_32, v37,   &v49);
            v50 = as_f32((uint32_t)v49 ^ 0x80000000);
            a1->f0x1488_f32 = v50;
        } else {
            sub_145123bd0(((struct s_140223560_0 *)(v48)), 0.0, v37);
            v50 = a1->f0x1488_f32;
        }
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 4980, v3->f0x168_32, v37,   &v51);
        v50 = as_f32((uint32_t)v51);
        a1->f0x1488_f32 = v50;
    }
    v52 = v13 != 0;
    if (v52) {
        v53 = 0.15f;
    } else {
        v53 = 0.0f;
    }
    v54 = as_f32((uint32_t)v39) + v53 + a1->f0x149c_f32 + a1->f0x1498_f32 + v50;
    v55 = ~insert128(v39, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32);
    v56 = as_f32((uint32_t)v55) - a1->f0x148c_f32;
    a1->f0x147c_f32 = v56;
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 4852, insert128(v55, as_u32(v56), 0, 32), v37,   &v57);
    a1->f0x1480_32 = v57;
    v58 = a1->f0x147c_32;
    v59 = *(uint8_t *)(a1->f0x40_64 + 1664);
    if ((v59 & 8) != 0) {
        a1->f0x810_32 = 0;
    } else if ((v59 & 0x40) != 0 || a1->f0x814_32 != 8) {
        if (__builtin_expect(!!(a1->f0x14e2_8 != 0 || a1->f0x14fd_8 == 1), 0)) {
            sub_141b868a0(a1);
        }
        if (v52) {
            if (a1->f0x14e2_8 == 0 && a1->f0x14e1_8 == 1 && a1->f0x14fd_8 == 0) {
                sub_144541850(a1);
            }
        } else {
            a1->f0x14fc_8 = 0;
            if (a1->f0x14e1_8 == 0) {
                sub_141b868a0(a1);
            }
            if (v15 != 0) {
                v58 = v3->f0x19c_32;
                if (a1->f0x810_32 != 1) {
                    a1->f0x818_32 = v37;
                }
                a1->f0x810_32 = 1;
                if (a1->f0x81c_32 == 0) {
                    a1->f0x81c_32 = v37;
                    a1->f0x820_8 = 0;
                }
            } else {
                if (__builtin_expect(!!(v10 != 0), 1)) {
                    v60 = a1->f0x810_32;
                    if (v60 == 6) {
                        a1->f0x14ec_32 = 1;
                    }
                    v61 = v3->f0x19c_32;
                    v62 = a1->f0x1444_f32 * v3->f0x1b0_f32;
                    if (!(as_f32((uint32_t)v31) > 0.0f)) {
                        if (v60 == 1) {
                            v63 = 1;
                            a1->f0x810_32 = v63;
                            v58 = insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), v62)), 0, 32);
                            goto L_b168;
                        }
                        v64 = v37;
                        v65 = 1;
                        a1->f0x818_32 = v64;
                        a1->f0x810_32 = v65;
                    } else if (!(as_f32((uint32_t)v31) > v3->f0x1b8_f32)) {
                        if (__builtin_expect(!!(((v60 == 1) | !(1.0f > as_f32((uint32_t)v31))) != 0), 0)) {
                            v58 = insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), v62)), 0, 32);
                            goto L_b168;
                        }
                        v66 = v37;
                        v67 = 1;
                        a1->f0x818_32 = v66;
                        a1->f0x810_32 = v67;
                    } else {
                        v68 = 0;
                        v69 = 3;
                        a1->f0x810_32 = v69;
                        a1->f0x818_32 = v68;
                    }
                    v58 = insert128(v61, as_u32(f32_max_x86(as_f32((uint32_t)v61), v62)), 0, 32);
                } else {
                    if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                        v70 = (struct s_140e8bb40_32 *)a1->f0x40_64;
                        if (__builtin_expect(!!((v70->f0x680_8 & 0x40) != 0), 1)) {
                            v58 = (uint128_t)as_u32(a1->f0x1444_f32 * v3->f0x1b4_f32);
                            a1->f0x810_32 = v8;
                            a1->f0x818_32 = 0;
                            a1->f0x81c_32 = 0;
                            goto L_b58;
                        }
                        if (a1->f0x810_32 == 6) {
                            a1->f0x14ec_32 = 1;
                        }
                        v71 = *(uint32_u *)(sub_144da3240(v70) + 156);
                        if (sub_1450572a0(v71) != 0) {
                            v72 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                            if ((*(uint8_t *)(((char *)(sub_1450572a0(v72))) + 17) & 8) != 0) {
                                v58 = v3->f0x108_32;
                            }
                        }
                        if (!(as_f32((uint32_t)v31) > 0.0f)) {
                            if (a1->f0x810_32 != 1) {
                                a1->f0x818_32 = v37;
                                a1->f0x810_32 = 1;
                                a1->f0x81c_32 = 0;
                                goto L_b58;
                            }
                            a1->f0x810_32 = 1;
                        } else {
                            if (as_f32((uint32_t)v31) > v3->f0x1b8_f32) {
                                a1->f0x818_32 = 0;
                                a1->f0x810_32 = 2;
                                a1->f0x81c_32 = 0;
                                goto L_b58;
                            }
                            if (!(1.0f > as_f32((uint32_t)v31))) {
                                a1->f0x81c_32 = 0;
                                goto L_b58;
                            }
                            if (a1->f0x810_32 == 1) {
                                a1->f0x81c_32 = 0;
                                goto L_b58;
                            }
                            a1->f0x818_32 = v37;
                            a1->f0x810_32 = 1;
                        }
                        a1->f0x81c_32 = 0;
                        goto L_b58;
                    }
                    v73 = a1->f0x810_32;
                    if (v73 == 6) {
                        a1->f0x14ec_32 = 1;
                    }
                    v75 = a1->f0x1444_f32 * v3->f0x1b0_f32;
                    v74 = v3->f0x19c_32;
                    if (!(as_f32((uint32_t)v31) > 0.0f)) {
                        v76 = 0;
                        v77 = 1;
                    } else if (as_f32((uint32_t)v31) > v3->f0x1b8_f32) {
                        v76 = 0;
                        v77 = 3;
                    } else {
                        if (((v73 == 1) | !(1.0f > as_f32((uint32_t)v31))) != 0) {
                            v58 = insert128(v74, as_u32(f32_max_x86(as_f32((uint32_t)v74), v75)), 0, 32);
                            goto L_b168;
                        }
                        v76 = v37;
                        v77 = 1;
                    }
                    a1->f0x818_32 = v76;
                    a1->f0x810_32 = v77;
                    v58 = insert128(v74, as_u32(f32_max_x86(as_f32((uint32_t)v74), v75)), 0, 32);
                }
            L_b168:
                a1->f0x81c_32 = 0;
            L_b58:
                a1->f0x820_8 = 0;
            }
        }
    } else {
        a1->f0x810_32 = 0;
    }
    v78 = (struct s_140e8bb40_32 *)a1->f0x40_64;
    if ((v78->f0x680_8 & 8) == 0) {
        v79 = a1->f0x818_32;
        if (__builtin_expect(!!(v79 != 0), 0)) {
            v80 = a1->f0x814_32;
            if (v80 != 8) {
                if (v80 == 0) {
                    v81 = f32_to_i64_trunc(v3->f0x1a4_f32);
                    v82 = v3->f0x1a0_32;
                    v83 = a1->f0x81c_32;
                    if (v83 == 0) {
                        v84 = v79;
                    } else if (a1->f0x820_8 != 0) {
                        v84 = v79;
                    } else if (v37 - v83 <= v81) {
                        v84 = v79;
                    } else {
                        sub_144541250(a1, 0);
                        a1->f0x820_8 = 1;
                        v84 = a1->f0x818_32;
                        v78 = (struct s_140e8bb40_32 *)a1->f0x40_64;
                    }
                } else {
                    v84 = v79;
                    v81 = f32_to_i64_trunc(v3->f0x1ac_f32);
                    v82 = v3->f0x1a8_32;
                }
                if (__builtin_expect(!!(v37 - v84 <= v81), 0)) {
                    v82 = v58;
                }
                v58 = v82;
            }
        }
    }
    if ((uint8_t)sub_140e8c700(v78) != 0) {
        if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
            if ((uint8_t)sub_140e8b8c0(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
                if (__builtin_expect(!!(0.0f > a1->f0x143c_f32 || a1->f0x14ec_32 == 2), 0)) {
                    v58 = (uint128_t)as_u32(f32_max_x86(v3->f0x19c_f32, *(float_u *)(g_149e2efc0 + ((uint64_t)*(uint8_t *)&g_149e2efcc << 2))));
                }
            }
        }
    }
    if ((*(uint8_t *)(a1->f0x40_64 + 1664) & 8) != 0) {
        v85 = ((char *)((void *)a1)) + 4912;
        v86 = (uint128_t)as_u32(v3->f0x110_f32 * 0.001f);
    } else if (a1->f0x814_32 != 8) {
        if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0 || a1->f0x6b8_32 != 3) {
            v87 = a1->f0x814_32;
            if (v87 > 6 || !(((uint32_t)104 >> (v87 & 0x1f)) & 1)) {
                v85 = ((char *)((void *)a1)) + 4912;
                v86 = (uint128_t)as_u32(v3->f0xcc_f32 / f32_max_x86(1.0f, v3->f0x1bc_f32));
            } else {
                v85 = ((char *)((void *)a1)) + 4912;
                v86 = v3->f0xcc_32;
            }
        } else {
            v85 = ((char *)((void *)a1)) + 4912;
            v86 = (uint128_t)as_u32(v3->f0x110_f32 * 0.001f);
        }
    } else {
        v85 = ((char *)((void *)a1)) + 4912;
        v86 = (uint128_t)as_u32(v3->f0x110_f32 * 0.001f);
    }
    sub_144edcae0(v85, v86);
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 4912, v58,   &v88);
    a1->f0xf84_32 = v88;
    return;
}

float sub_140e8c6f0(struct s_140e8c6f0_0 *a1)
{
    return as_f32(a1->f0x5e8_32);
}

int8_t sub_140e8c700(struct s_144da3250_0 *a1)
{
    struct s_140e8c700_33 *v1;
    uint8_t v2;

    v1 = ((struct s_14000b830_32 *)(*(ptr_u *)(sub_144da3240(a1) + 32)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64 == 0x6c0088be0b1440a1;
    }
    return v2;
}

int8_t sub_140e8c730(struct s_140e8c730_0 *a1)
{
    uint32_t v1, v8, v11;
    struct s_140e8c730_32 *v2;
    uint64_t v3;
    uint8_t v4, v5, v6;
    void *v7, *v9;
    float v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e8c730_32 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb3780(v1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = a1->f0xfa_8;
        if (__builtin_expect(!!(v4 == 8), 0)) {
            return 1;
        }
        v5 = v4;
    } else {
        if ((*(uint8_t *)(v3 + 3956) & 2) != 0) {
            return 0;
        }
        v6 = a1->f0xfa_8;
        v5 = v6;
        if (__builtin_expect(!!(v6 == 8), 0)) {
            return 1;
        }
        if ((*(uint8_t *)(v3 + 20) & 0x40) != 0) {
            return 0;
        }
    }
    v7 = ((char *)((void *)a1)) + 250;
    if (__builtin_expect(!!((uint8_t)sub_140838160(v2->f0xec_32, ((struct s_140049ac0_35 *)(v2->f0xf0_64))) != 0), 1)) {
        return 0;
    }
    if (v5 == 1) {
        if ((uint8_t)sub_140602780(a1) != 0) {
            return 0;
        }
        v5 = *(uint8_t *)v7;
    }
    if (__builtin_expect(!!(v5 == 5), 0)) {
        if ((uint8_t)sub_140a82f90(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    v8 = v2->f0xc4_32;
    v9 = (void *)v2->f0xc8_64;
    if (as_f32((uint32_t)sub_144e686a0(v8, v9)) > 0.0f) {
        v10 = as_f32((uint32_t)sub_14004a6b0(v8, v9));
        if (v10 == 0.0f) {
            return 0;
        }
    }
    v11 = a1->f0x9c_32;
    if ((uint8_t)sub_144dd0a60(v11) == 0) {
        return sub_140e8c860(v11);
    }
    return 0;
}

int8_t sub_140e8c860(uint32_t a1)
{
    struct s_140e8c860_32 *v1;
    uint8_t v2;
    struct s_140e8c860_33 *v3;
    struct s_140e8c860_34 *v4;
    struct s_140e8c860_35 *v5;

    v1 = (struct s_140e8c860_32 *)sub_144dc3fe0(a1);
    v2 = 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_140e8c860_33 *)v1->f0x40_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_140e8c860_34 *)sub_144e4f2e0(v3->f0x9c_32);
    if (v4 == NULL) {
        v2 = 1;
    } else {
        v5 = (struct s_140e8c860_35 *)v4->f0xb0_64;
        if (((v5 != NULL) & (v4->f0x121_8 >> 4)) != 1) {
            v2 = 1;
        } else {
            v2 = v5->f0xaa3_8 ^ 1;
        }
    }
    return v2;
}

int8_t sub_140e8c8c0(struct class_14662d250 *a1)
{
    struct s_140e8c8c0_33 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5, v6;

    v1 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = sub_144e66270(v1->f0xe8_32);
    v3 = sub_144e66270(v1->f0xf0_32);
    if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
        if (a1->f0x78_64 != 0) {
            v4 = __clobbered_rcx;
        } else {
            v4 = sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
            a1->f0x78_64 = v4;
            v3 = (uint32_t)v3;
        }
    } else {
        v4 = __clobbered_rcx;
    }
    if (__builtin_expect(!!((uint32_t)v3 != 0), 0)) {
        if (a1->f0x80_64 != 0) {
            v5 = 1;
        } else {
            v3 = sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
            a1->f0x80_64 = v3;
            v5 = v3 != 0;
        }
        v6 = ((a1->f0x78_64 != 0) | ((uint32_t)v2 == 0)) & v5;
    } else {
        v6 = (a1->f0x78_64 != 0) | ((uint32_t)v2 == 0);
    }
    return v6;
}

void sub_140e8c970(struct class_14662d250 *a1)
{
    struct s_140e8c970_34 *v1;
    uint32_t v2, v7, v11, v13, v15, v21;
    struct s_140e8c970_36 *v3;
    float v4;
    uint128_t v5, v8, v9;
    uint8_t v6, v17;
    uint64_t v10, v19, v20;
    void *v12, *v14;
    struct s_140e8c970_37 *v16;
    struct s_140e8c970_38 *v18;
    uint8_t local_3f8[890];
    uint8_t local_7e[29];

    if (sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
        v1 = ((struct s_140e8c970_34 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v3 = (struct s_140e8c970_36 *)sub_1450572a0(v2);
        v4 = v1->f0x158_f32;
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f), u128(0x3951b7173951b717, 0x3951b7173951b717), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32));
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 4960)), v5, v5);
        if (__builtin_expect(!!((v3->f0x11_8 & 0x40) == 0), 0)) {
            if (a1->f0x14e4_8 != 0) {
                v6 = 0;
            } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 152))) != 0) {
                v6 = 0;
            } else {
                sub_14549ce10(a1->f0x13cc_64, 0x7585d45d);
                sub_14549ce10(a1->f0x13d4_64, 0x7585d45d);
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
                *(uint32_u *)&local_3f8[768] = 0;
                *(uint8_t *)&local_7e[22] = 0;
                v7 = (uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0 ? (uint32_t)0xf68ac413 : 0x6fcfef84;
                ((void (*)(FD_ANYARGS))sub_1451e3e90)(v7, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v8);
                *(uint32_u *)&local_7e[18] = v8;
                if (a1->f0x14e9_8 != 0) {
                    v9 = 0x3f800000;
                } else {
                    v9 = 0;
                }
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x6f7aba1e, v9, 1);
                if (__builtin_expect(!!((*(uint8_t *)(a1->f0x40_64 + 288) & 1) == 0), 0)) {
                    v10 = v1->f0x174_64;
                    v11 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)((uint32_t)v10, 30);
                    if (v11 == 0) {
                        v10 = v1->f0x100_64;
                    } else if (v11 == 0xe38fcf16) {
                        v10 = v1->f0x100_64;
                    }
                } else {
                    v10 = v1->f0x100_64;
                }
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v10, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 5068)), local_3f8, 1);
                sub_144de1380(local_7e);
                v6 = 1;
            }
        } else {
            v6 = 0;
        }
        v12 = ((char *)((void *)a1)) + 152;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v12))) == 0), 0)) {
            v13 = (uint32_t)sub_144e66270(a1->f0xa0_32);
            if (v13 != 0xe38fcf16 && v13 != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                if (a1->f0x78_64 != 0) {
                    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) {
                        *(uint8_t *)&local_7e[26] = *(uint8_t *)(a1->f0x78_64 + 16);
                        *(uint64_u *)&local_3f8[744] = 0;
                        *(uint8_t *)&local_3f8[889] = (*(uint8_t *)(a1->f0x40_64 + 288) & 1) << 1;
                        goto L_b8;
                    }
                }
                *(uint8_t *)&local_7e[22] = 0;
                *(uint8_t *)&local_7e[26] = 0;
            L_b8:
                *(uint32_u *)&local_3f8[760] = 1000;
                if (v6 == 0) {
                    *(uint32_u *)&local_3f8[760] = 2000;
                    if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27) != 0) {
                        *(uint32_u *)&local_3f8[760] = 5000;
                    }
                }
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
                *(uint32_u *)&local_3f8[768] = 0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), a1->f0xa0_64, ((struct s_140094bc0_1 *)(v12)), local_3f8, 1);
                sub_144de1380(local_7e);
            }
        }
        v14 = ((char *)((void *)a1)) + 280;
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v14))) == 0), 1)) {
            v15 = (uint32_t)sub_144e66270(a1->f0x120_32);
            if (v15 != 0xe38fcf16 && v15 != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                v16 = (struct s_140e8c970_37 *)a1->f0x80_64;
                if (__builtin_expect(!!(v16 != NULL), 0)) {
                    v17 = v16->f0x10_8;
                    *(uint64_u *)&local_3f8[744] = 0;
                } else {
                    *(uint8_t *)&local_7e[22] = 0;
                    v17 = 0;
                }
                *(uint8_t *)&local_7e[26] = v17;
                *(uint32_u *)&local_3f8[760] = 1000;
                if (v6 == 0) {
                    *(uint32_u *)&local_3f8[760] = 2000;
                    if (__builtin_expect(!!((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27) != 0), 0)) {
                        *(uint32_u *)&local_3f8[760] = 5000;
                    }
                }
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
                *(uint32_u *)&local_3f8[768] = 1;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), a1->f0x120_64, ((struct s_140094bc0_1 *)(v14)), local_3f8, 1);
                sub_144de1380(local_7e);
            }
        }
        v18 = ((struct s_1407cd3d0_32 *)(((char *)((void *)a1)) + 408));
        v19 = 0;
        do {
            if (sub_144da31b0(((struct s_140837590_37 *)(v18))) != 0) goto continue_b29;
            v20 = sub_144e66270(v18->f0x8_32);
            if ((uint32_t)(v19 - 5) > 0xfffffffd) goto continue_b29;
            if ((uint32_t)v20 == 0 || (uint32_t)v20 == 0xe38fcf16) goto continue_b29;
            v21 = v19 + 2;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
            if (__builtin_expect(!!(a1->f0x78_64 != 0), 0)) {
                if (v21 == 2) {
                    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) != 0) goto L_b25;
                } else {
                    if (v21 != 0) goto L_b25;
                    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(a1))) == 0) goto L_b25;
                }
                *(uint8_t *)&local_7e[26] = *(uint8_t *)(a1->f0x78_64 + 16);
                *(uint64_u *)&local_3f8[744] = 0;
                *(uint8_t *)&local_3f8[889] = (*(uint8_t *)(a1->f0x40_64 + 288) & 1) << 1;
                goto L_b26;
            }
        L_b25:
            *(uint8_t *)&local_7e[22] = 0;
            *(uint8_t *)&local_7e[26] = 0;
        L_b26:
            *(uint32_u *)&local_3f8[760] = 1000;
            if (v6 == 0) {
                *(uint32_u *)&local_3f8[760] = 2000;
                if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27) != 0) {
                    *(uint32_u *)&local_3f8[760] = 5000;
                }
            }
            *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
            *(uint32_u *)&local_3f8[768] = v21;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v18->f0x8_64, ((struct s_140094bc0_1 *)(v18)), local_3f8, 1);
            sub_144de1380(local_7e);
        continue_b29:
            v18 = ((struct s_1407cd3d0_32 *)(((char *)((void *)v18)) + 128));
            v19 = v19 + 1;
        } while (v19 != 10);
        sub_140e8cf10(a1);
        a1->f0x6b8_32 = 1;
        a1->f0x1454_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144ec35b0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27, 0);
    return;
}

void sub_140e8cf10(struct class_14662d250 *a1)
{
    void *v1, *v2, *v7, *v8;
    uint64_t v3, v5, v9, v11, v12;
    uint32_t v4, v6, v10, v13;
    uint32_t local_3fc;
    uint8_t local_3f8[24];
    uint8_t local_3e0[24];
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    if ((a1->f0x80_64 | a1->f0x78_64) == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    v1 = (void *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 136;
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
            *(uint32_u *)&local_3c8[768] = 0;
            *(uint16_u *)&local_4e[8] = *(uint16_u *)(*(uint64_u *)v1 + 2004);
            v3 = sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
            *(uint64_u *)&local_3e0[16] = 0xffffffffffffffff;
            if ((uint8_t)v3 == 0) {
                v4 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                sub_1453cee00(&local_3fc, 0x7b2005c6, v4);
                *(uint64_u *)local_3e0 = (uint64_t)local_3fc | 0xffffffff00000000;
                *(uint64_u *)&local_3e0[8] = 0xfffffffff0c73baf;
                v5 = (uint64_t)local_3e0;
            } else {
                v6 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                sub_1453cee00(&local_3fc, 0x7b2005c6, v6);
                *(uint64_u *)local_3e0 = (uint64_t)local_3fc | 0xffffffff00000000;
                *(uint64_u *)&local_3e0[8] = 0xffffffff2057605f;
                v5 = (uint64_t)local_3e0;
            }
            sub_1413280b0(((struct s_14077d5c0_0 *)(v5)));
            sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_3e0)), ((struct s_140094bc0_1 *)(v2)), ((uint64_t)(local_3c8)), 0);
        }
    }
    v7 = (void *)a1->f0x80_64;
    if (v7 != NULL) {
        v8 = ((char *)((void *)a1)) + 144;
        if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
            *(uint32_u *)&local_3c8[768] = 1;
            *(uint16_u *)&local_4e[8] = *(uint16_u *)(*(uint64_u *)v7 + 2004);
            v9 = sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
            *(uint64_u *)&local_3f8[16] = 0xffffffffffffffff;
            if ((uint8_t)v9 == 0) {
                v10 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                sub_1453cee00(&local_3fc, 0x7b2005c6, v10);
                *(uint64_u *)local_3f8 = (uint64_t)local_3fc | 0xffffffff00000000;
                v11 = 0xffffffff259b51bd;
                v12 = (uint64_t)local_3f8;
            } else {
                v13 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                sub_1453cee00(&local_3fc, 0x7b2005c6, v13);
                *(uint64_u *)local_3f8 = (uint64_t)local_3fc | 0xffffffff00000000;
                v11 = 0xffffffff5daf5f9e;
                v12 = (uint64_t)local_3f8;
            }
            *(uint64_u *)(v12 + 8) = v11;
            sub_1413280b0(((struct s_14077d5c0_0 *)(v12)));
            sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_3f8)), ((struct s_140094bc0_1 *)(v8)), ((uint64_t)(local_3c8)), 0);
        }
    }
    a1->f0x14f0_8 = 0;
    sub_144de1380(local_4e);
    return;
}
