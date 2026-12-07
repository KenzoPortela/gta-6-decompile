#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e87af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"

struct class_1466c2bf0 *class_1466c2bf0::ctor(struct s_1419087c0_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1e70 *)((struct class_1466c1e70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c2bf0_vtbl *)((void *)&g_1466c2bf0));
    this->f0x280_32 = 0;
    this->f0x284_32 = this->f0x254_32 == 0;
    this->f0x288_8 = 0;
    this->f0x1d4_32 = 0;
    this->f0x258_8 = this->f0x258_8 | 4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23c;
    if ((*(uint8_t *)&g_14a955057 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x1000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 0x1000000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
