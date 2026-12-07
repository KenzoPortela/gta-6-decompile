#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c1af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d6210 *sub_1431c1af0(void)
{
    struct class_1463d6210 *v1;

    v1 = (struct class_1463d6210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d6210 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431c1b20(uint64_t a1, struct class_1463d6210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d6210 *)(a2))->ctor(); return;
}

struct class_1463d6210 *class_1463d6210::ctor()
{
    this->vt = ((struct class_1463d6210_vtbl *)((void *)&g_1463d6210));
    this->f0x8_64 = 0x40c0000040200000;
    return this;
}
