#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419f8640.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/network/network_1416e72f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b6f80 *sub_1419f8640(void)
{
    struct class_1461b6f80 *v1;

    v1 = (struct class_1461b6f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1461b6f80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b6f80 *class_1461b6f80::ctor()
{
    ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)this))->ctor();
    this->vt = ((struct class_1461b6f80_vtbl *)((void *)&g_1461b6f80));
    this->f0x8_64 = (uint64_t)&g_1461b7020;
    this->f0x10_64 = (uint64_t)&g_1461b7030;
    this->f0x18_64 = (uint64_t)&g_1461b7040;
    this->f0x20_64 = (uint64_t)&g_1461b7050;
    this->f0x28_64 = (uint64_t)&g_1461b7060;
    this->f0x70_8 = 1;
    return this;
}
