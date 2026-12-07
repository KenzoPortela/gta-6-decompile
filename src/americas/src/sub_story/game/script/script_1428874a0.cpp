#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428874a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fad40 *sub_1428874a0(void)
{
    struct class_1462fad40 *v1;

    v1 = (struct class_1462fad40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0x5a08, 8);
    if (v1 != NULL) {
        ((struct class_1462fad40 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428874d0(uint64_t a1, struct class_1462fad40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fad40 *)(a2))->ctor(); return;
}

struct class_1462fad40 *class_1462fad40::ctor()
{
    this->vt = ((struct class_1462fad40_vtbl *)((void *)&g_1462fad40));
    this->f0x8_64 = 21;
    this->f0x59f8_32 = 1;
    return this;
}
