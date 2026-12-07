#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146477f80 *sub_14360d4f0(void)
{
    struct class_146477f80 *v1;

    v1 = (struct class_146477f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146477f80 *)(v1))->ctor();
    }
    return v1;
}

void sub_14360d520(uint64_t a1, struct class_146477f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477f80 *)(a2))->ctor(); return;
}

struct class_146477f80 *class_146477f80::ctor()
{
    this->vt = ((struct class_146477f80_vtbl *)((void *)&g_146477f80));
    this->f0x8_32 = 0xffffffff;
    this->f0xc_8 = 0;
    this->f0x10_32 = 0xffffffff;
    this->f0x14_16 = 0;
    this->f0x16_8 = 0;
    this->f0x18_32 = 0xbf800000;
    return this;
}
