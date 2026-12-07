#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141908710.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e10.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

struct class_1466c22f0 *class_1466c22f0::ctor(struct s_1419087c0_1 *a2, uint32_t a3, int8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1466c1e70 *)((struct class_1466c1e70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c22f0_vtbl *)((void *)&g_1466c22f0));
    this->f0x280_32 = a3;
    this->f0x284_8 = a4;
    this->f0x285_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x22d;
    if ((*(uint8_t *)&g_14a955055 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x200000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x200000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x258_8 = this->f0x258_8 | 0x40;
    if (a4 < 0) {
        sub_1453e5ef0(this, sub_1451b7e10(20.0f));
    }
    return this;
}
