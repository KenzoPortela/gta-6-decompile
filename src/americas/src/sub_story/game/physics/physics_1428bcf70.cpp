#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1428bcf70.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1428bd0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0270.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"

int8_t class_146194e30::vf1()
{
    uint32_t v1;

    v1 = this->f0x244_32;
    if (v1 == 2) {
        this->sub_1428bd080();
    } else {
        if (v1 == 1) {
            this->sub_1428bd040();
            return 0;
        }
        if (v1 == 0) {
            return this->sub_1428bcfb0();
        }
        this->f0x8_32 = 2;
    }
    return 1;
}

int8_t class_146194e30::sub_1428bcfb0()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_188[368];

    sub_142893d20(1);
    sub_1428d0270(((struct s_140003340_34 *)(local_188)), this->f0x3c_32, ((char *)((void *)this)) + 322, ((char *)((void *)this)) + 64);
    v1 = this->f0x2c_32;
    v2 = ((uint64_t)(sub_140c01760(this->f0x10_64, v1)));
    v3 = sub_1428d4790(this->f0x38_32, local_188, v2, v1);
    if ((uint8_t)v3 == 0) {
        sub_1428d47d0(this->f0x38_32);
        sub_142894180();
        this->f0x8_32 = 2;
        v3 = (uint32_t)v3;
    } else {
        this->f0x244_32 = 1;
    }
    return (uint8_t)v3 ^ 1;
}

void class_146194e30::sub_1428bd040()
{
    uint8_t local_9[1];

    if ((uint8_t)sub_1428d47b0(this->f0x38_32, local_9) != 0) {
        sub_1428d47d0(this->f0x38_32);
        sub_142894180();
        this->f0x244_32 = 2;
    }
    return;
}

void class_146194e30::sub_1428bd080()
{
    sub_1428bd0a0(this);
    this->f0x8_32 = 0;
    return;
}
