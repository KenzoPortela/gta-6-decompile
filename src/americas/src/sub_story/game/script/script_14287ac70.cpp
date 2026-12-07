#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14287ac70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb2a0 *sub_14287ac70(void)
{
    struct class_1462fb2a0 *v1;

    v1 = (struct class_1462fb2a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x12510, 8);
    if (v1 != NULL) {
        ((struct class_1462fb2a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14287aca0(uint64_t a1, struct class_1462fb2a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb2a0 *)(a2))->ctor(); return;
}

struct class_1462fb2a0 *class_1462fb2a0::ctor()
{
    this->vt = ((struct class_1462fb2a0_vtbl *)((void *)&g_1462fb2a0));
    this->f0xea68_32 = 0;
    this->f0x12504_32 = 0;
    this->f0x12508_16 = 255;
    return this;
}
