#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288bf60.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fc010 *sub_14288bf60(void)
{
    struct class_1462fc010 *v1;

    v1 = (struct class_1462fc010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1462fc010 *)(v1))->ctor();
    }
    return v1;
}

void sub_14288bf90(uint64_t a1, struct class_1462fc010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fc010 *)(a2))->ctor(); return;
}

struct class_1462fc010 *class_1462fc010::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->vt = ((struct class_1462fc010_vtbl *)((void *)&g_1462fc010));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    return this;
}
