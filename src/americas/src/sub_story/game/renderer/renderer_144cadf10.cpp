#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadf10.h"
#include "americas/src/sub_story/game/renderer/renderer_144cadd40.h"
#include "americas/src/sub_story/game/renderer/renderer_144caddf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467201f8 *sub_144cadf10(void)
{
    struct class_1467201f8 *v1;

    v1 = (struct class_1467201f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1467201f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cadf40(uint64_t a1, struct class_1467201f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467201f8 *)(a2))->ctor(); return;
}

struct class_1467201f8 *class_1467201f8::ctor()
{
    ((struct class_1467201e8 *)((struct class_1467201e8 *)this))->ctor();
    this->vt = ((struct class_1467201f8_vtbl *)((void *)&g_1467201f8));
    this->f0x18_32 = 0xbf800000;
    this->f0x1c_16 = 1;
    return this;
}
