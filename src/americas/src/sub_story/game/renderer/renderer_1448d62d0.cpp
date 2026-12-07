#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d62d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668c5e8 *sub_1448d62d0(void)
{
    struct class_14668c5e8 *v1;

    v1 = (struct class_14668c5e8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668c5e8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d6300(uint64_t a1, struct class_14668c5e8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668c5e8 *)(a2))->ctor(); return;
}

struct class_14668c5e8 *class_14668c5e8::ctor()
{
    this->vt = ((struct class_14668c5e8_vtbl *)((void *)&g_14668c5e8));
    this->f0x8_64 = 0;
    return this;
}
