#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141392610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1464770c0 *class_1464770c0::ctor(uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_1464770c0_vtbl *)((void *)&g_1464770c0));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 96)));
    this->f0x98_8 = 0;
    this->f0xb0_8 = 0;
    this->f0xa8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 129) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xf0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xf4_8 = 0;
    }
    if (a4 == 0) {
        if (a2 != 0) {
            this->f0xdc_32 = 2;
        } else {
            this->f0xdc_32 = 1;
        }
    } else {
        this->f0xdc_32 = a4;
    }
    return this;
}
