#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5370.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cef70.h"
#include "americas/src/sub_story/game/scene/scene_1432d5140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e8ab0 *class_1463e8ab0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e8ab0_vtbl *)((void *)&g_1463e8ab0));
    sub_1432cef70(((struct class_1463e63a0 *)(this)));
    if (*(uint64_u *)&g_148568220 == (uint64_t)this) {
        *(uint64_u *)&g_148568220 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
