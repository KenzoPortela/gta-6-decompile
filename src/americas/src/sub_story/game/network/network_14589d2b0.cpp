#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589d2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408b2ff0.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14638e2b0 *sub_14589d2b0(void)
{
    struct class_14638e2b0 *v1;

    v1 = (struct class_14638e2b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14638e2b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14638e2b0 *class_14638e2b0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638e2b0_vtbl *)((void *)&g_14638e2b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
