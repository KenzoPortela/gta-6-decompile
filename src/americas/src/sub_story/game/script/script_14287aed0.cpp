#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14287aed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb250 *sub_14287aed0(void)
{
    struct class_1462fb250 *v1;

    v1 = (struct class_1462fb250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x1d4d0, 8);
    if (v1 != NULL) {
        ((struct class_1462fb250 *)(v1))->ctor();
    }
    return v1;
}

void sub_14287af00(uint64_t a1, struct class_1462fb250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fb250 *)(a2))->ctor(); return;
}

struct class_1462fb250 *class_1462fb250::ctor()
{
    this->vt = ((struct class_1462fb250_vtbl *)((void *)&g_1462fb250));
    this->f0x1d4c8_32 = 0;
    this->f0x1d4cc_16 = 255;
    return this;
}
