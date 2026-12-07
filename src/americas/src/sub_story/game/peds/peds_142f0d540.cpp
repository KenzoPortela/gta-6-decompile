#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f0d540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463abee0 *class_1463abee0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463abee0_vtbl *)((void *)&g_1463abee0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_1463abee0__vf19(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a63f08));
}

struct class_1463abee0 *sub_142f0d5a0(void)
{
    struct class_1463abee0 *v1;

    v1 = (struct class_1463abee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0xc_8 = 0;
        v1->vt = ((struct class_1463abee0_vtbl *)((void *)&g_1463abee0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_142f0d5e0(uint64_t a1, struct class_1463abee0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0xc_8 = 0;
        a2->vt = ((struct class_1463abee0_vtbl *)((void *)&g_1463abee0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
