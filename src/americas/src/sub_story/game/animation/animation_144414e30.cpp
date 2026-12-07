#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144414e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660c890 *sub_144414e30(void)
{
    struct class_14660c890 *v1;

    v1 = (struct class_14660c890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_14660c890_vtbl *)((void *)&g_14660c890));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_144414e70(uint64_t a1, struct class_14660c890 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_14660c890_vtbl *)((void *)&g_14660c890));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_14660c890 *class_14660c890::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14660c890_vtbl *)((void *)&g_14660c890));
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
