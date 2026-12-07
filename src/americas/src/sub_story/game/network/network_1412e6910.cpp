#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e6910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ef50 *sub_1412e6910(void)
{
    struct class_14633ef50 *v1;

    v1 = (struct class_14633ef50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ef50 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ef50 *class_14633ef50::ctor()
{
    this->vt = ((struct class_14633ef50_vtbl *)((void *)&g_14633ef50));
    this->f0x8_16 = 0;
    return this;
}
