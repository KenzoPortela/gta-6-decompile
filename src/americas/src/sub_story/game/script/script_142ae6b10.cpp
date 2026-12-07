#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ae6b10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_142ae6a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323950 *class_146323950::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146323950_vtbl *)((void *)&g_146329400));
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

int8_t class_146323950__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == -1) | (a2 == 21);
}

struct class_14659e650 *class_146323950__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146987ca0));
}

struct class_146329400 *class_146329400::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146329400_vtbl *)((void *)&g_146329400));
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
