#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463cd620 *class_1463cd620::ctor()
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1463cd620_vtbl *)((void *)&g_1463cd620));
    this->f0x2c_16 = 257;
    this->f0x28_32 = 0;
    this->f0x20_64 = (uint64_t)&g_1466c3510;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)this)) + 48)));
    sub_140cf2560(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 32)));
    sub_140e51380(((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 208)));
    *(v256_u *)(((char *)((void *)this)) + 592) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 576) = v256(0, 0, 0, 0);
    this->f0x268_64 = 0xffffffffffffffff;
    this->f0x270_8 = 0;
    this->f0x274_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x27c_32 = 0;
    }
    this->f0x280_32 = 0xffffffff;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0x1ffff00000000;
    this->f0x2a0_16 = 0xffff;
    this->f0x2a3_16 = 0xff00;
    this->f0x2a5_8 = 0;
    this->f0x2a6_8 = this->f0x2a6_8 & 0x80;
    return this;
}
