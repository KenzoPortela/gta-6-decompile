#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454ccc0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/scene/scene_14454c250.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

uint64_t class_14662af30::vf24()
{
    uint32_t v1;
    struct s_144ec2da0_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_143d1f3a0(v2) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (f32_lessgreater(0.0f, this->f0x74_f32) && f32_lessgreater(this->f0x7c_f32, 0.0f)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 140))) != 0 || (f32_lessgreater(0.0f, this->f0x98_f32) && f32_lessgreater(this->f0xa0_f32, 0.0f))) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 176))) != 0 || (f32_lessgreater(0.0f, this->f0xbc_f32) && f32_lessgreater(this->f0xc4_f32, 0.0f))) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 212))) != 0 || (f32_lessgreater(0.0f, this->f0xe0_f32) && f32_lessgreater(this->f0xe8_f32, 0.0f))) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = (uint32_t)(v_fcmp_uge32x4(0, (uint128_t)this->f0x100_32) & v_fcmp_uge32x4(0, (uint128_t)this->f0x114_32));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
