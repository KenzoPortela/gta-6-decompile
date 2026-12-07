#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7bb0 *sub_1431c5660(void)
{
    struct class_1463d7bb0 *v1;

    v1 = (struct class_1463d7bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d7bb0_vtbl *)((void *)&g_1463d7bb0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1431c5690(uint64_t a1, struct class_1463d7bb0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463d7bb0_vtbl *)((void *)&g_1463d7bb0));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1463d7bb0 *class_1463d7bb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d7bb0_vtbl *)((void *)&g_1463d7bb0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
