#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145829b60.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ecc0 *sub_145829b60(void)
{
    struct class_14633ecc0 *v1;

    v1 = (struct class_14633ecc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14633ecc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ecc0 *class_14633ecc0::ctor()
{
    this->vt = ((struct class_14633ecc0_vtbl *)((void *)&g_14633ecc0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return this;
}
