#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141746b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66c60.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9830.h"

void class_146706290::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6;
    int8_t v3;
    uint32_t v4, v5, v7;
    struct s_141746b70_32 *v8;
    uint128_t v9, v10;
    float v11;
    uint64_t local_48;
    uint64_t local_40;

    if (__builtin_expect(!!(a3 != 1), 0)) {
        return;
    }
    if (this->f0xa8_32 == 3) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    sub_140cb5060(&local_48, a2, ((void *)(local_40)));
    v1 = sub_141746cf0(((struct s_140067d10_33 *)(this->f0xa0_64)), a2);
    v2 = sub_140cb50b0(a2);
    v3 = (uint8_t)v1 ^ 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0 || (uint8_t)v1 != 1), 0)) {
        this->sub_141a60b20(a2, ((struct s_140cb4cb0_32 *)(local_48)));
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v4 = 1;
            this->f0xa8_32 = v4;
            return;
        }
        v2 = (uint32_t)v2;
    }
    v5 = this->f0xa8_32;
    if (__builtin_expect(!!(((uint8_t)v2 | ((v5 != 1) | v3)) == 0), 0)) {
        v6 = this->sub_140cb4cb0(a2);
        if (__builtin_expect(!!((uint32_t)(v6 - 1) > 1), 0)) {
            if ((uint32_t)v6 != 0) {
                v4 = 3;
                this->f0xa8_32 = v4;
                return;
            }
            this->sub_145bb98c0(a2, ((struct s_140cb4cb0_32 *)(local_48)));
            this->f0xa8_32 = 0;
            v7 = 0;
        } else {
            v7 = this->f0xa8_32;
        }
    } else {
        v7 = v5;
    }
    if (v7 == 0) {
        v8 = (struct s_141746b70_32 *)this->f0xa0_64;
        if (v8 == NULL) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_141746d20(((struct s_140057960_0 *)(this->f0x8_64)), ((struct class_1463cda20 *)(this->f0x48_64)), a2) != 0), 0)) {
            v9 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v10);
            v11 = (as_f32((uint32_t)v9) - as_f32((uint32_t)v10)) * 1000.0f;
            v7 = this->f0xa8_32;
        } else {
            v11 = 0.0f;
            v7 = 0;
        }
        v8->f0x1f4_32 = as_u32(v11);
    }
    if (__builtin_expect(!!(v7 == 2), 0)) {
        v4 = 0;
        this->f0xa8_32 = v4;
    }
    return;
}

int8_t sub_141746cf0(struct s_144c66c60_0 *a1, struct s_141746cf0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140cb5110(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (a2->f0x495_8 & 2) == 0;
    }
    return v2;
}

int8_t sub_141746d20(struct s_141746d20_0 *a1, struct s_145100c20_0 *a2, struct s_141746d20_2 *a3)
{
    uint64_t v1, v2;
    uint64_t local_28;

    v1 = sub_144f609b0(a3->f0x80_64);
    if ((uint8_t)v1 == 0) {
        v2 = a3->f0x4b8_64;
        ((uint64_t (*)(FD_ANYARGS))sub_145100c20)(a2, &local_28,   &v1);
        if (v2 != local_28) {
            return 0;
        }
    }
    return a1->f0x34_8;
}
