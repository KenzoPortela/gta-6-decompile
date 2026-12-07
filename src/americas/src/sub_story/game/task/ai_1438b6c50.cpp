#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b6c50.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

struct class_14651ba00 *class_14651ba00::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651ba00_vtbl *)((void *)&g_14651ba00));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0xbf800000;
    this->f0x134_8 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 312)))->ctor_5();
    this->f0x1c8_8 = this->f0x1c8_8 & 0xfe;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd4;
    if ((*(uint8_t *)&g_14a95502a & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955028, 0x100000);
    }
    if ((*(uint8_t *)&g_14a9550aa & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a8, 0x100000);
    }
    return this;
}
