#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458105b0.h"
#include "americas/src/sub_story/game/network/network_141b39860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633efe0 *sub_1458105b0(void)
{
    struct class_14633efe0 *v1;

    v1 = (struct class_14633efe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633efe0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633efe0 *class_14633efe0::ctor()
{
    this->vt = ((struct class_14633efe0_vtbl *)((void *)&g_14633efe0));
    this->f0x8_64 = 2;
    return this;
}
