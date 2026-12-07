#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cefc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e3590 *sub_1432cefc0(void)
{
    struct class_1463e3590 *v1;

    v1 = (struct class_1463e3590 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463e3590 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432ceff0(uint64_t a1, struct class_1463e3590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3590 *)(a2))->ctor(); return;
}

struct class_1463e3590 *class_1463e3590::ctor()
{
    this->vt = ((struct class_1463e3590_vtbl *)((void *)&g_1463e3590));
    this->f0x8_64 = 0;
    return this;
}
