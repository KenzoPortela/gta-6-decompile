#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b57320.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_1426ee470.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_1466da7e0 *class_1466da7e0::ctor(float a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466da7e0_vtbl *)((void *)&g_1466da7e0));
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 256)))->ctor_5();
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 400)));
    *(uint64_u *)(((char *)((void *)this)) + 416) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)this)) + 424) = 0x7f8000007f800000;
    this->f0x1b0_32 = 0;
    this->f0x1b4_32 = as_u32(a2);
    this->f0x1b8_32 = as_u32(a3);
    this->f0x1bc_32 = as_u32(a4);
    this->f0x1c0_64 = 0xbf800000;
    this->f0x1c8_32 = 0;
    this->f0x1cc_8 = v1;
    this->f0x1cd_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xfa;
    if ((*(uint8_t *)&g_14a95502f & 4) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955028, 0x400000000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x400000000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550a8, 0x400000000000000);
    }
    return this;
}
