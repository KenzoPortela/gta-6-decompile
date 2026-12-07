#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ec200.h"
#include "americas/src/sub_story/game/audio/audio_140a57f70.h"
#include "americas/src/sub_story/game/system/system_14165fa80.h"
#include "americas/src/sub_story/game/network/network_141fb2600.h"
#include "americas/src/sub_story/game/network/network_141fb2780.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1462fd890::vf1(void *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct class_1462fd480 *v4;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = (struct class_1462fd480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v4 != NULL) {
        ((struct class_1462fd480 *)(v4))->ctor(this, a3, a4, v3, v2);
    }
    if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf116)(v4)   == 0) {
        *(uint64_u *)a2 = 0;
        v4->vt->vf0(v4, 1);
    } else {
        if (v1 != 0) {
            this->f0x58_64 = (uint64_t)v4;
        }
        *(ptr_u *)a2 = v4;
    }
    return a2;
}

int8_t sub_140fc2530(struct class_1465b10c0 *a1)
{
    return a1->f0x30_64 != 0;
}

struct class_1462fd480 *class_1462fd480::ctor(struct class_1462fd890 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    uint32_t v4;
    struct class_1462fd890 *v5, *v7;
    uint128_t local_a8;
    uint8_t local_80[72];

    v1 = a6;
    v2 = a5;
    ((struct class_1462fcaa0 *)((struct class_1462fcaa0 *)this))->ctor();
    this->vt = ((struct class_1462fd480_vtbl *)((void *)&g_1462fd480));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 2;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192);
    v4 = this->f0x7c_8 & 0xfe;
    this->f0x7d_16 = 0;
    this->f0x7f_8 = 0;
    this->f0x7c_8 = (uint8_t)(v3 == 0 ? 0 : v4) | v1;
    this->vf120();
    v5 = (struct class_1462fd890 *)this->f0x8_64;
    v6 = v5->f0x20_64;
    local_a8 = *(uint128_u *)(((char *)((void *)v5)) + 16);
    if ((uint8_t)sub_141fb2600(((char *)((void *)this)) + 24, ((char *)((void *)this)) + 32, a3, a4, __unset(stack_28), __unset(stack_30), v6, v2) != 0) {
        sub_141fb2780(((struct s_140038300_0 *)(local_80)), a3, ((struct s_140038300_32 *)(this->f0x18_64)), ((void *)(this->f0x20_64)));
        if ((uint8_t)sub_1408ec200(((struct s_140038300_0 *)(local_80)), ((struct class_1462fd890 *)(this->f0x8_64))) != 0) {
            sub_14087aec0(((struct s_140038300_0 *)(((char *)((void *)this)) + 40)), a3, ((struct s_140038300_32 *)(this->f0x18_64)), ((void *)(this->f0x20_64)));
            v7 = (struct class_1462fd890 *)this->f0x8_64;
            if ((v7->f0x8_8 & 1) != 0) {
                return this;
            }
            ((struct class_1462fd890 *)(v7))->sub_1428ce230(this);
            return this;
        }
    }
    this->f0x8_64 = 0;
    return this;
}
