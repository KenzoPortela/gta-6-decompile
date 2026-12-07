#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c60ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_140688a10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/animation/animation_140cfe780.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/peds/peds_140e9cdc0.h"
#include "americas/src/sub_story/game/animation/animation_14136ba10.h"
#include "americas/src/sub_story/game/control/control_141421dc0.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7500.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/control/control_144c60670.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

void class_1467068d0::vf41(struct s_144c60670_1 *a2, uint32_t a3)
{
    struct s_144c60ec0_32 *v1;
    void *v2;
    struct s_144c60ec0_33 *v3;
    uint128_t v4, v5, v11, v21, v22, v23, v27, v28, v33, v34, v36, v39;
    struct s_144c60ec0_34 *v6;
    struct s_144c60ec0_35 *v7;
    struct s_144d9e2f0_0 *v8, *v9;
    float v10, v32;
    struct s_144c60ec0_36 *v12, *v19, *v24, *v29;
    struct s_144c60ec0_37 *v13;
    uint32_t v14, v18, v20, v30, v37;
    struct s_14098c210_0 *v15;
    uint8_t v16, v38;
    struct s_140434eb0_1 *v17;
    uint64_t v25, v31, v35;
    struct s_14136ba10_1 *v26;
    uint64_t local_a8;
    uint8_t local_a0[37];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c60ec0_32 *)sub_140bbcd70(this);
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x13d_8 & 1) == 0 && (this->f0x88_8 & 0x20) == 0) {
        if ((uint8_t)sub_140688a10(v1->f0x9c_32, ((struct s_1401b17f0_34 *)(a2))) != 0) {
            this->sub_141421dc0(-1.0f); return;
        }
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
            v3 = NULL;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), local_a0);
            v3 = ((struct s_144b30c00_1 *)(*(ptr_u *)local_a0));
        }
        this->sub_140cfe780(__noarg, __noarg, __noarg, (uint64_t)(&v4));
        v5 = this->sub_140cfe800(this->f0x40_32);
        if (v3 != NULL) {
            if (v3->f0x50c_f32 > 0.0f) {
                this->sub_141421dc0(-1.0f); return;
            }
        }
        sub_143154980(((struct class_1463cd890 *)(this)), local_a0, 0x41cdde6d, 0);
        v6 = ((struct s_144c60ec0_34 *)(*(ptr_u *)local_a0));
        if (v6 == NULL) {
            v7 = (struct s_144c60ec0_35 *)sub_144f12500(v1->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(v7->f0x30_64)), 0x41cdde6d, 1, 1);
                if (v8 != NULL) goto L_b14;
            }
            goto L_b18;
        }
        v9 = (struct s_144d9e2f0_0 *)v6->f0x98_64;
        v8 = (struct s_144d9e2f0_0 *)(v9 == NULL ? (uint64_t)v9 : (uint64_t)v9 + 56);
    L_b14:
        v10 = f32_max_x86(0.0f, as_f32((uint32_t)v4) - as_f32((uint32_t)v5));
        ((void (*)(FD_ANYARGS))sub_1431a7500)(v8,   &v11);
        this->sub_141421dc0(f32_min_x86(v10, as_f32((uint32_t)v11)));
        return;
    }
L_b18:
    v12 = (struct s_144c60ec0_36 *)this->f0x8_64;
    if (v12->f0x247_8 == 1) {
        v13 = (struct s_144c60ec0_37 *)sub_144f12500(v1->f0x9c_32);
        if (v13 != NULL) {
            v13->f0x216_8 = v13->f0x216_8 | 0x80;
        }
    }
    if ((this->f0x13d_8 & 1) != 0) {
        return;
    }
    v14 = v1->f0x9c_32;
    v15 = (struct s_14098c210_0 *)sub_1450bcca0(v14);
    if (v15 == NULL) {
        return;
    }
    if (sub_1451dc370(v14) != 0) {
        v16 = v12->f0x245_8;
        if (v16 == 1) {
            v17 = (struct s_140434eb0_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v17 == NULL || this->f0x138_32 != 0) {
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v18 = this->f0x138_32;
                if (v18 == 0) {
                    return;
                }
                sub_14098c210(v15, v18, 0); return;
            }
            v19 = (struct s_144c60ec0_36 *)this->f0x8_64;
            v20 = v19->f0x240_32;
            *(uint32_u *)&local_a0[16] = 0x3f800000;
            *(uint32_u *)&local_a0[24] = 0x3f800000;
            *(uint8_t *)&local_a0[36] = 0;
            *(uint32_u *)&local_a0[20] = v19->f0x5c_32;
            *(uint32_u *)&local_a0[32] = v20;
            *(uint32_u *)local_a0 = v19->f0x50_32;
            *(uint64_u *)&local_a0[4] = 0;
            v21 = this->sub_140cfe800(this->f0x40_32);
            v22 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v23);
            v24 = (struct s_144c60ec0_36 *)this->f0x8_64;
            *(float_u *)&local_a0[12] = as_f32((uint32_t)v21) / (as_f32((uint32_t)v22) - as_f32((uint32_t)v23) + v24->f0x58_f32);
            *(uint8_t *)&local_a0[28] = v24->f0x246_8;
            v25 = sub_145d9aa60(v15, v17, ((struct s_140434eb0_2 *)(local_a0)), (__clobbered_r9 & 0xffffffffffffff00) | (*(uint8_t *)(this->f0xa0_64 + 16) ^ 1), 10);
        } else {
            if (v16 != 0) {
                if (v16 == 2 && this->f0x138_32 == 0) {
                    this->sub_140e9cdc0(v15);
                }
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v18 = this->f0x138_32;
                if (v18 == 0) {
                    return;
                }
                sub_14098c210(v15, v18, 0); return;
            }
            v26 = (struct s_14136ba10_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v26 == NULL) {
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v18 = this->f0x138_32;
                if (v18 == 0) {
                    return;
                }
                sub_14098c210(v15, v18, 0); return;
            }
            if (a2->f0x43c_32 == 8) {
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v18 = this->f0x138_32;
                if (v18 == 0) {
                    return;
                }
                sub_14098c210(v15, v18, 0); return;
            }
            if (*(uint8_t *)(this->f0xa0_64 + 16) == 0) {
                local_a8 = (uint64_t)this + 152;
                sub_145100b40(((struct class_146707380 *)(this)));
                sub_145100b00(((struct class_146707380 *)(this)));
                v27 = sub_145100b40(((struct class_146707380 *)(this)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v28);
                v29 = (struct s_144c60ec0_36 *)this->f0x8_64;
                v30 = a2->f0x43c_32;
                v31 = a2->f0x4b8_64;
                v32 = as_f32((uint32_t)v27) - as_f32((uint32_t)v28) + v29->f0x58_f32;
                v33 = insert128(v27, as_u32(v32), 0, 32);
                sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), local_a0);
                v34 = insert128(v27, as_u32(v32 + v29->f0x54_f32), 0, 32);
                v35 = *(uint64_u *)local_a0;
                v36 = this->sub_140cfe800(this->f0x40_32);
                sub_141b45f30(((struct s_140188290_0 *)(local_a8)), v36, v33, v34, ((uint64_t)(((char *)((void *)a2)) + 2024)), v31 == v35, v30 - 6 < 4, 0);
            }
            v37 = this->f0x138_32;
            v38 = (this->f0x13d_8 >> 1) & 1;
            v39 = this->sub_140cfe800(this->f0x40_32);
            v25 = sub_14136ba10(v15, v26, insert128(v39, as_u32(f32_max_x86(as_f32((uint32_t)v39), 0.0f)), 0, 32), v37, v38);
        }
        this->f0x138_32 = v25;
        if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
            return;
        }
        v18 = this->f0x138_32;
        if (v18 == 0) {
            return;
        }
        sub_14098c210(v15, v18, 0); return;
    }
    this->f0x138_32 = 0;
    return;
}
