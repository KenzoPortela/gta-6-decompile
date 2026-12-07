#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c4610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fda58 *sub_1428c4610(void)
{
    struct class_1462fda58 *v1;

    v1 = (struct class_1462fda58 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1462fda58 *)(v1))->ctor();
    }
    return v1;
}

void sub_1428c4640(uint64_t a1, struct class_1462fda58 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fda58 *)(a2))->ctor(); return;
}

struct class_1462fda58 *class_1462fda58::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1462fda58_vtbl *)((void *)&g_1462fda58));
    this->f0x10_32 = 0;
    return this;
}
