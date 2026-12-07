#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a8970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/audio/audio_140a57f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2490.h"
#include "americas/src/sub_story/game/system/system_14165fa80.h"
#include "americas/src/sub_story/game/network/network_141fb22a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145305880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1462fd890::vf2(void *a2, struct s_140001550_33 *a3)
{
    struct class_1462fd480 *v1;

    v1 = (struct class_1462fd480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_1462fd480 *)(v1))->ctor_2(this, a3);
    }
    *(ptr_u *)a2 = v1;
    this->f0x58_64 = (uint64_t)v1;
    return a2;
}

struct class_1462fd480 *class_1462fd480::ctor_2(struct class_1462fd890 *a2, struct s_140001550_33 *a3)
{
    uint64_t v1, v2, v5, v7, v8, v9, v11;
    struct class_1462fd890 *v3, *v4;
    struct class_1462fd480 *v6;
    void *v10, *v12;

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
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x7c_8 = 0;
    }
    this->f0x7f_8 = 0;
    this->f0x7d_16 = 0;
    this->vf120();
    if ((uint8_t)((struct class_1462fd480 *)(*(uint64_u *)(this->f0x8_64 + 16)))->sub_141fb22a0() == 0) {
        v1 = a3->f0x4_32;
        v2 = sub_144f97130(v1);
        this->f0x18_64 = v2;
        v3 = (struct class_1462fd890 *)this->f0x8_64;
        sub_1401941b0(((struct s_140313fc0_0 *)(v3->f0x18_64)), v3->f0x20_64, ((void *)(v2)), 0, v1);
    } else {
        v4 = (struct class_1462fd890 *)this->f0x8_64;
        v5 = v4->f0x38_64;
        v6 = (struct class_1462fd480 *)v4->f0x10_64;
        v7 = ((struct class_1462fd480 *)(v6))->vf85(((void *)((int8_t)v4->f0x47_8 < 0 ? (uint64_t)&v4->f0x38_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb))));
        v8 = v6->vt->vf122(v6);
        v9 = v6->vt->vf127(v6, 0xc26722d233648ae7, (uint16_t)v7 | ((uint32_t)v8 << 16));
        v10 = (void *)(v9 + *(uint32_u *)v9);
        v11 = *(uint32_u *)(((char *)(v10)) + 4);
        v12 = (void *)sub_144f97130(v11);
        this->f0x18_64 = (uint64_t)v12;
        memcpy(v12, v10, v11);
    }
    return this;
}
