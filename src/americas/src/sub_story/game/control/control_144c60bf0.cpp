#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c60bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_140688a10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/peds/peds_140e9cdc0.h"
#include "americas/src/sub_story/game/animation/animation_14136ba10.h"
#include "americas/src/sub_story/game/peds/peds_1439c14a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

void class_1467068d0::vf40(struct s_1401b17f0_34 *a2, uint32_t a3)
{
    struct s_144c60bf0_32 *v1;
    uint32_t v2, v6, v8;
    struct s_144c60bf0_33 *v3;
    uint8_t v4, v9, v19, v21;
    struct s_144c60bf0_38 *v5;
    struct s_144c60bf0_34 *v7, *v14, *v17;
    float v10, v13, v18, v20, v22;
    uint128_t v11, v12, v23;
    uint64_t v15;
    struct s_144c60bf0_36 *v16;
    uint8_t local_80[37];

    if (a3 != 0) {
        return;
    }
    this->f0x13d_8 = this->f0x13d_8 & 0xfe;
    v1 = (struct s_144c60bf0_32 *)sub_140bbcd70(this);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144c60bf0_33 *)sub_1450bcca0(v2);
    if (v3 == NULL) {
        return;
    }
    if (sub_1451dc370(v2) == 0) {
        this->f0x138_32 = 0;
    } else {
        if ((uint8_t)sub_140688a10(v2, a2) != 0) {
            return;
        }
        v4 = *(uint8_t *)(this->f0x8_64 + 581);
        if (v4 == 2) {
            this->sub_140e9cdc0(v3);
        } else {
            if (v4 == 1) {
                v5 = (struct s_144c60bf0_38 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
                if (v5 == NULL) {
                    if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                        return;
                    }
                    v6 = this->f0x138_32;
                    if (v6 == 0) {
                        return;
                    }
                    sub_14098c210(v3, v6, 1); return;
                }
                v7 = (struct s_144c60bf0_34 *)this->f0x8_64;
                v8 = v7->f0x240_32;
                v9 = v7->f0x244_8;
                *(uint64_u *)&local_80[8] = 0;
                *(uint32_u *)&local_80[16] = 0x3f800000;
                *(uint32_u *)&local_80[24] = 0x3f800000;
                *(uint8_t *)&local_80[36] = 0;
                v10 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5));
                if (v10 > 0.0f) {
                    if ((v9 & 4) != 0) {
                        v11 = sub_145100b40(((struct class_146707380 *)(this)));
                        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v12);
                        v13 = f32_round_ceil((as_f32((uint32_t)v11) - as_f32((uint32_t)v12)) / v10);
                    } else {
                        v13 = 1.0f;
                    }
                    *(float_u *)&local_80[8] = v13 * v10;
                }
                v14 = (struct s_144c60bf0_34 *)this->f0x8_64;
                *(uint32_u *)&local_80[20] = v14->f0x5c_32;
                *(uint32_u *)&local_80[32] = v8;
                *(uint32_u *)local_80 = v14->f0x50_32;
                *(uint32_u *)&local_80[4] = 0;
                *(uint8_t *)&local_80[28] = v14->f0x246_8;
                v15 = sub_145d9aa60(v3, v5, ((struct s_140434eb0_2 *)(local_80)), (__clobbered_r9 & 0xffffffffffffff00) | (*(uint8_t *)(this->f0xa0_64 + 16) ^ 1), 10);
            } else {
                if (v4 != 0) {
                    if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                        return;
                    }
                    v6 = this->f0x138_32;
                    if (v6 == 0) {
                        return;
                    }
                    sub_14098c210(v3, v6, 1); return;
                }
                v16 = (struct s_144c60bf0_36 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
                if (v16 == NULL) {
                    if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                        return;
                    }
                    v6 = this->f0x138_32;
                    if (v6 == 0) {
                        return;
                    }
                    sub_14098c210(v3, v6, 1); return;
                }
                v17 = (struct s_144c60bf0_34 *)this->f0x8_64;
                v18 = v17->f0x58_f32;
                if ((a2->f0x82_8 & 2) == 0) {
                    v19 = 0;
                } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
                    v19 = ~v17->f0x244_8 & 2;
                } else {
                    v19 = 0;
                }
                v20 = f32_max_x86(v18, 0.0f);
                v21 = v19 >> 1;
                this->f0x13d_8 = (this->f0x13d_8 & 0xfd) | v19;
                v22 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v16, 4))(v16));
                v23 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v22) & (uint128_t)as_u32(v20 / v22);
                v15 = sub_1439c14a0(v3->f0x8_64, v16, *(uint32_u *)(this->f0x8_64 + 80), ~insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v23))), 0, 32), v21);
            }
            this->f0x138_32 = v15;
        }
        if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) != 0) {
            v6 = this->f0x138_32;
            if (v6 != 0) {
                sub_14098c210(v3, v6, 1); return;
            }
        }
    }
    return;
}
