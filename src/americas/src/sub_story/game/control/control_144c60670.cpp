#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c60670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/physics/physics_141289310.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/script/script_141b45f30.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"

int32_t class_1467068d0::vf15(struct s_144c60670_1 *a2)
{
    struct s_144c60670_32 *r12;
    uint8_t v1, v11, v12, v16;
    void *v2, *v13;
    uint128_t v3, v4, v8, v9;
    uint32_t v5, v15;
    uint64_t v6, v10;
    float v7;
    struct s_144c60670_34 *v14;
    uint8_t local_71;
    uint64_t local_70;

    local_71 = 0;
    if (*(uint8_t *)(this->f0x8_64 + 581) > 1) {
        local_71 = 1;
        v1 = 0;
    } else {
        v2 = ((char *)((void *)this)) + 152;
        if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(v2)), &local_71) == 0) {
            v1 = 0;
        } else if (*(uint8_t *)(this->f0xa0_64 + 16) != 0) {
            v1 = 1;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43b78)));
            sub_145100b40(((struct class_146707380 *)(this)));
            sub_145100b00(((struct class_146707380 *)(this)));
            v3 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
            r12 = (struct s_144c60670_32 *)this->f0x8_64;
            v5 = a2->f0x43c_32;
            v6 = a2->f0x4b8_64;
            v7 = as_f32((uint32_t)v3) - as_f32((uint32_t)v4) + r12->f0x58_f32;
            v8 = insert128(v3, as_u32(v7), 0, 32);
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_70);
            v9 = insert128(v3, as_u32(v7 + r12->f0x54_f32), 0, 32);
            v10 = local_70;
            sub_141b45f30(((struct s_140188290_0 *)(v2)), this->sub_140cfe800(this->f0x40_32), v8, v9, ((uint64_t)(((char *)((void *)a2)) + 2024)), v6 == v10, v5 - 6 < 4, 0);
            v1 = (uint8_t)sub_141b45cb0(((struct s_140188290_0 *)(v2)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab43b78)));
        }
    }
    v11 = *(uint8_t *)(this->f0x8_64 + 581);
    if (v11 != 2) {
        v12 = 0;
    } else {
        if (this->f0xf8_64 != 0) {
            if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 248))) == 0) {
                v12 = 0;
                goto L_b17;
            }
        }
        if (this->f0x108_64 != 0) {
            if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 264))) == 0) {
                v12 = 0;
                goto L_b17;
            }
        }
        if (this->f0x118_64 != 0) {
            if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 280))) == 0) {
                v12 = 0;
                goto L_b17;
            }
        }
        if (this->f0x128_64 == 0) {
            v12 = 1;
        } else if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 296))) == 0) {
            v12 = 0;
        } else {
            v12 = 1;
        }
    }
L_b17:
    v13 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v13)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v13)), &local_70);
    v14 = (struct s_144c60670_34 *)local_70;
    if (v14 == NULL) {
        return 5;
    }
    v15 = (uint32_t)sub_14023f610(v14, ((struct s_140069d60_32 *)(this)), 0);
    if (v15 != 0) {
        return v15;
    }
    sub_141289310(((struct s_140001440_32 *)(sub_144eae890(v14->f0x110_32))), ((char *)((void *)this)) + 316);
    if (this->f0x13c_8 < 2) {
        return 2;
    }
    if (v1 == 0) {
        if (((v11 == 2) & (v12 ^ 1)) != 0) {
            return 2;
        }
        if (local_71 == 0) {
            return 2;
        }
        v16 = 1;
    } else {
        if (((v11 == 2) & (v12 ^ 1)) != 0) {
            return 2;
        }
        v16 = local_71;
    }
    return v11 == 2 ? 0 : ((uint32_t)v16 & 1) * 5;
}
