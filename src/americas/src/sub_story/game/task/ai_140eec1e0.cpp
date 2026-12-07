#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eec1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/peds/peds_141babda0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_14670f9f0::vf41(struct class_1463cd830 *a2)
{
    struct s_140eec1e0_33 *v1, *v3;
    struct s_144d9f880_0 *v2;
    struct s_140eec1e0_34 *v4;
    uint32_t v5, v6, v9, v10;
    void *v7;
    struct s_140eec1e0_35 *v8;
    uint64_t v11;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct s_140eec1e0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9a18))) == 0) {
        return;
    }
    v3 = ((struct s_140eec1e0_33 *)(*(ptr_u *)(this->f0x8_64 + 64)));
    sub_140240750(a2, &local_38, v3->f0x10_32, 1, 0);
    v4 = (struct s_140eec1e0_34 *)local_38;
    if (v4 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 40) {
        return;
    }
    local_3c = 0xffffffff;
    sub_140eec410(((struct class_1463cda20 *)(this->f0x48_64)), &local_2c, v3->f0x20_32);
    sub_140eec410(((struct class_1463cda20 *)(this->f0x48_64)), &local_30, v3->f0x30_32);
    v5 = local_2c;
    v6 = local_30;
    if (this->f0x98_32 != v5 || this->f0x9c_32 != v6) {
        if ((uint8_t)sub_141babfa0(((struct s_141babfa0_0 *)(v4)), &local_3c, v6, v5) != 0) {
            v7 = ((char *)((void *)this)) + 80;
            if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v7)), 18) != 0) {
                sub_145100600(((struct s_1403805c0_0 *)(v7)), &local_38);
                v8 = (struct s_140eec1e0_35 *)local_38;
                if (v8 != NULL) {
                    v9 = local_3c;
                    if (*(uint8_t *)(this->f0x8_64 + 56) == 1) {
                        v10 = v8->f0x108_32;
                        v11 = (((((v10 >> 24) * (v9 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v10 >> 16) & 0xff) * ((v9 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v10 & 0xff) * (v9 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v10 >> 8) & 0xff) * ((v9 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
                    } else {
                        v11 = v9;
                    }
                    sub_140249260(v8, v11, 1);
                }
            }
        }
    }
    this->f0x98_32 = v5;
    this->f0x9c_32 = v6;
    return;
}

int32_t sub_140eec3f0(void)
{
    return 40;
}

struct class_14659e650 *class_146693a88__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9a18));
}

void sub_140eec410(struct s_1453588a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_140eec410_32 *v1;
    uint32_t v2;
    uint64_t local_28;
    uint64_t local_20;

    sub_1453588a0(a1, &local_28);
    sub_140240750(((struct class_1463cd830 *)(local_28)), &local_20, a3, 1, 0);
    v1 = (struct s_140eec410_32 *)local_20;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 15) {
            v2 = v1->f0x108_32;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}
