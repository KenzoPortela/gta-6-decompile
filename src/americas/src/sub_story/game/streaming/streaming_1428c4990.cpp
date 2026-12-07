#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c4990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fd9d8 *sub_1428c4990(void)
{
    struct class_1462fd9d8 *v1;

    v1 = (struct class_1462fd9d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462fd9d8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c49c0(uint64_t a1, struct class_1462fd9d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fd9d8 *)(a2))->ctor(); return;
}

struct class_1462fd9d8 *class_1462fd9d8::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1462fd9d8_vtbl *)((void *)&g_1462fd9d8));
    this->f0x10_8 = 0;
    return this;
}
