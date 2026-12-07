#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e1560 *sub_1432df390(void)
{
    struct class_1463e1560 *v1;

    v1 = (struct class_1463e1560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e1560 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432df3c0(uint64_t a1, struct class_1463e1560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1560 *)(a2))->ctor(); return;
}

struct class_1463e1560 *class_1463e1560::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1560_vtbl *)((void *)&g_1463e1560));
    this->f0x10_8 = 0;
    this->f0x14_64 = 0;
    this->f0x1c_32 = 0;
    return this;
}
