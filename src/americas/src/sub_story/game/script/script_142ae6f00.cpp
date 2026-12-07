#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae6f00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_142ae6e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463238f0 *class_1463238f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463238f0_vtbl *)((void *)&g_1463293a0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1463238f0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 18);
}

struct class_14659e650 *class_1463238f0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469874a8));
}

struct class_1463293a0 *class_1463293a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463293a0_vtbl *)((void *)&g_1463293a0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
