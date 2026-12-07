#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/network/network_1404c9010.h"
#include "americas/src/sub_story/game/network/network_1404c91c0.h"
#include "americas/src/sub_story/game/network/network_1404c92e0.h"
#include "americas/src/sub_story/game/network/network_1404c9a20.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/camera/camera_144a4fa10.h"
#include "americas/src/sub_story/game/camera/camera_144a4ff30.h"
#include "americas/src/sub_story/game/network/network_144c71b20.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/network_1452cb7a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146703e10::sub_1452cb110(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v8, v10, v12, v21, v22, v27, v28;
    struct s_1452cb110_33 *v4, *v11, *v24;
    uint128_t v5, v6, v16, v18, v32, v34;
    float v7, v17, v20, v33;
    struct s_1452cb110_36 *v9;
    uint8_t v13;
    struct class_14655f2f0 *v14;
    uint64_t v15, v19, v23, v25;
    struct s_1452cb110_39 *v26;
    struct s_1452cb110_40 *v29, *v30;
    void *v31;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = this->f0x1d4_32;
        if (((uint8_t)v1 & 0x10) != 0) {
            this->sub_144c72680(a2); return;
        }
        if (__builtin_expect(!!(this->f0x278_32 != 0), 0)) {
            v2 = this->f0x274_32;
            if (*(uint8_t *)(((char *)((void *)this)) + (int64_t)(int32_t)(v2 != 1 ? v2 + 1 : 0) * 24 + 592) == 1) {
                this->sub_144c72680(a2); return;
            }
        }
        v3 = a2->f0x43c_32;
        if (__builtin_expect(!!(v3 != 7 && v3 - 6 <= 3), 1)) {
            v4 = (struct s_1452cb110_33 *)this->f0x160_64;
            if (v4 != NULL) {
                if ((uint8_t)sub_1452cb670(v1, v4) != 0) {
                    this->sub_1452cb730(v4, (uint64_t)(&v5));
                    this->f0x1e8_32 = v5;
                    v6 = sub_14503fb60((uint8_t)this->f0x150_32, ((struct class_1466cb1e0 *)(this->f0x160_64)), a2, 0);
                    v7 = as_f32((uint32_t)v6) + this->f0x1f0_f32;
                    this->f0x1f0_f32 = v7;
                    if (v7 >= *(float_u *)(this->f0x8_64 + 384)) {
                        this->f0x1f0_32 = 0;
                        if (__builtin_expect(!!((uint8_t)sub_1404c9010(this) != 0), 0)) {
                            this->sub_1404c92e0(v4, __noarg, __noarg);
                            this->sub_1404c9a20(__noarg, __noarg, __noarg); return;
                        }
                    }
                }
            }
        }
        v8 = *(uint32_u *)(sub_14503fa20(this) + 156);
        v9 = (struct s_1452cb110_36 *)sub_144f12500(v8);
        if (v9 != NULL) {
            v9->f0x217_8 = v9->f0x217_8 | 1;
        }
        v10 = a2->f0x43c_32;
        if (v10 == 7) {
            return;
        }
        if (v10 - 6 > 3) {
            return;
        }
        v11 = (struct s_1452cb110_33 *)this->f0x160_64;
        if (v11 == NULL) {
            return;
        }
        if ((uint8_t)sub_1452cb670(this->f0x1d4_32, v11) == 0) {
            return;
        }
        v12 = this->f0x1f4_32;
        if (v12 >= (uint32_t)sub_145228e90(a2->f0x497_8)) {
            return;
        }
        v13 = v11->f0xb2e_8;
        if (__builtin_expect(!!(((v13 > 191) | ((v13 & 0x40) == 0)) == 0), 0)) {
            if ((uint8_t)sub_144a3c640(v11) == 0) {
                return;
            }
            this->sub_1404c92e0(v11, __noarg, __noarg); return;
        }
        v14 = (struct class_14655f2f0 *)v11->f0x4c0_64;
        if (v14 == NULL) {
            return;
        }
        v15 = (uint64_t)v14->vt->vf4__purecall;
        if (__builtin_expect(!!(v15 != (uint64_t)class_14655f2f0__vf4), 0)) {
            v16 = ((fn_t)v15)(v14);
            v14 = (struct class_14655f2f0 *)v11->f0x4c0_64;
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                v17 = 0.0f;
                goto L_b24;
            }
        } else {
            v16 = class_14655f2f0__vf4(v14);
        }
        v18 = sub_1452cb6a0(v11);
        v19 = (uint64_t)v14->vt->vf4__purecall;
        if (__builtin_expect(!!(v19 != (uint64_t)class_14655f2f0__vf4), 0)) {
            v20 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v19))(v14));
        } else {
            v20 = as_f32((uint32_t)class_14655f2f0__vf4(v14));
        }
        v17 = v20 * as_f32((uint32_t)v18);
    L_b24:
        v21 = this->f0x274_32;
        if (!(*(float_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v21 != 1 ? v21 + 1 : 0) * 24 + 584) + 8) + 40) >= as_f32((uint32_t)v16) - v17)) {
            return;
        }
        this->sub_1404c92e0(v11, __noarg, __noarg);
        this->sub_1404c91c0(a2, __noarg); return;
    }
    if ((this->f0x151_8 & 4) == 0) {
        return;
    }
    if (this->f0x278_32 == 0) {
        return;
    }
    v22 = this->f0x274_32;
    if (*(uint8_t *)(((char *)((void *)this)) + (int64_t)(int32_t)(v22 != 1 ? v22 + 1 : 0) * 24 + 592) != 0) {
        return;
    }
    v23 = sub_14503fa20(this);
    v24 = (struct s_1452cb110_33 *)this->f0x160_64;
    if (v24 == NULL || (int32_t)(v24->f0xd0_32 << 7) < 33554432) {
        return;
    }
    v25 = (int32_t)this->f0x2a4_32;
    if (this->f0x278_32 == 0) {
        v26 = NULL;
    } else {
        v27 = this->f0x274_32;
        v26 = ((struct s_1452cb110_39 *)(*(ptr_u *)(((char *)((void *)this)) + 576 + (int64_t)(int32_t)(v27 == 1 ? 0 : v27 + 1) * 24 + 8)));
    }
    v28 = *(uint32_u *)(((char *)((void *)this)) + (v25 << 3) + 664);
    if ((this->f0x1d4_8 & 1) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v29 = (struct s_1452cb110_40 *)v26->f0x8_64;
        sub_141398950(v24, v29->f0x8_32, v28, 0.0, v29->f0x28_32, 2, 0, 1, 0, 1);
        sub_1417f1a90(v24, this->f0x1e8_32); return;
    }
    v30 = (struct s_1452cb110_40 *)v26->f0x8_64;
    sub_144a4fab0(v24, ((struct s_1400016d0_33 *)(v23)), v30->f0x8_32, v28, v30->f0x1c_32, 0, 0, v30->f0x28_32, 0, v30->f0x2c_8 & 1, 1);
    v31 = (void *)sub_141398d70(*(uint32_u *)(v26->f0x8_64 + 8), v28);
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v33 = this->f0x1e8_f32;
        v34 = VCALL(v31, 4)(v31);
        v32 = (uint128_t)as_u32(f32_fma(v33, as_f32((uint32_t)v34), v24->f0x544_f32 * this->f0x1e4_f32 / *(float_u *)(this->f0x8_64 + 92)));
    }
    sub_144a4ff30(v24, v32); return;
}

int8_t sub_1452cb670(uint64_t a1, struct s_1452cb670_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((int32_t)(a2->f0xd0_32 << 7) < 33554432), 0)) {
        v1 = 0;
    } else if ((a2->f0xb2e_8 & 0x40) != 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)a1 & 1;
    }
    return v1;
}

uint128_t sub_1452cb6a0(struct s_1452cb6a0_0 *a1)
{
    struct s_1452cb6a0_32 *v1;
    float v2;
    uint32_t local_c;

    local_c = 0;
    v1 = (struct s_1452cb6a0_32 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x82d32a3c, &local_c, 0) == 0), 0)) {
            if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x900ad3b2, &local_c, 0) == 0) {
                return a1->f0xaa8_32;
            }
        }
        v2 = as_f32(local_c);
        return ~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    return a1->f0xaa8_32;
}

void class_146703e10::sub_1452cb730(struct class_1466cb1e0 *a2, uint64_t x1)
{
    uint32_t v1;
    uint64_t local_20;

    if (__builtin_expect(!!((this->f0x1d4_8 & 1) == 0), 0)) {
        sub_144a3bdf0(a2); return;
    }
    v1 = this->f0x1f4_32;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    if (v1 == (uint32_t)sub_145228e90(*(uint8_t *)(local_20 + 1175))) {
        return;
    }
    sub_1452cb7a0(a2); return;
}
