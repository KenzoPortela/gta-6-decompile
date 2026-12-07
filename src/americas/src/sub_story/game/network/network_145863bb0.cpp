#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142beb9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142beb9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ec60 *sub_145863bb0(void)
{
    struct class_14633ec60 *v1;

    v1 = (struct class_14633ec60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633ec60 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ec60 *class_14633ec60::ctor()
{
    this->vt = ((struct class_14633ec60_vtbl *)((void *)&g_14633ec60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
