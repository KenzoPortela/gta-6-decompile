#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428873f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fadb0 *sub_1428873f0(void)
{
    struct class_1462fadb0 *v1;

    v1 = (struct class_1462fadb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462fadb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142887420(uint64_t a1, struct class_1462fadb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fadb0 *)(a2))->ctor(); return;
}

struct class_1462fadb0 *class_1462fadb0::ctor()
{
    this->vt = ((struct class_1462fadb0_vtbl *)((void *)&g_1462fadb0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
