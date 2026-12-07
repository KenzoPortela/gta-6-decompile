#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e87b90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449a2aa0.h"

struct class_1466c3070 *class_1466c3070::ctor_2(struct s_1419087c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    ((struct class_1466c1e70 *)((struct class_1466c1e70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c3070_vtbl *)((void *)&g_1466c3070));
    this->f0x280_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 708) = v256(0, 0, 0, 0);
    this->f0x2e4_64 = 0xbf800000;
    this->f0x2ec_16 = 1;
    this->f0x2ee_8 = 3;
    this->f0x2ef_8 = a3;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23b;
    if ((*(uint8_t *)&g_14a955057 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x800000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x800000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
