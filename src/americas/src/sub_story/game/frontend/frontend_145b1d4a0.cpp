#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14086c960.h"
#include "americas/src/sub_story/game/frontend/frontend_1416aba60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d580.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d5b0.h"

void sub_145b1d4a0(uint64_t a1, struct class_1465596e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465596e0 *)(a2))->ctor(); return;
}

struct class_1465596e0 *class_1465596e0::ctor()
{
    this->vt = ((struct class_1465596e0_vtbl *)((void *)&g_1465596e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3c23d70a3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003dcccccd;
    this->f0x28_64 = 0x3ecccccd3dcccccd;
    this->f0x30_16 = 0;
    this->f0x34_32 = 0x3e4ccccd;
    this->f0x38_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x3e99999a3dcccccd;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0x4000000040000000;
    this->f0x4c_32 = 0x41f00000;
    sub_145b1d580(((struct s_140030e90_1 *)(((char *)((void *)this)) + 80)));
    sub_145b1d5b0(((struct s_145b1d5b0_0 *)(((char *)((void *)this)) + 112)));
    sub_14086c960(((struct s_14086c960_0 *)(((char *)((void *)this)) + 208)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x118_32 = 0;
    }
    return this;
}
