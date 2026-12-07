#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14360cde0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478070 *sub_14360cde0(void)
{
    struct class_146478070 *v1;

    v1 = (struct class_146478070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146478070 *)(v1))->ctor();
    }
    return v1;
}

void sub_14360ce10(uint64_t a1, struct class_146478070 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146478070 *)(a2))->ctor(); return;
}

struct class_146478070 *class_146478070::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146478070_vtbl *)((void *)&g_146478070));
    this->f0x10_64 = 0xa00000000;
    this->f0x18_32 = 100;
    return this;
}
