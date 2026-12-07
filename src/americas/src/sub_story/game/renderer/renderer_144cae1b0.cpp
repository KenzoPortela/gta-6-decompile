#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467201b0 *sub_144cae1b0(void)
{
    struct class_1467201b0 *v1;

    v1 = (struct class_1467201b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1467201b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cae1e0(uint64_t a1, struct class_1467201b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467201b0 *)(a2))->ctor(); return;
}

struct class_1467201b0 *class_1467201b0::ctor()
{
    this->vt = ((struct class_1467201b0_vtbl *)((void *)&g_1467201b0));
    this->f0x8_64 = 0x3f40000042480000;
    this->f0x10_8 = 0;
    return this;
}
