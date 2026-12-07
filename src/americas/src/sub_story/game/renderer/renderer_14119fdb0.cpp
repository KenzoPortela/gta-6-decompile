#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484990 *sub_14119fdb0(void)
{
    struct class_146484990 *v1;

    v1 = (struct class_146484990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146484990 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484990 *class_146484990::ctor()
{
    this->vt = ((struct class_146484990_vtbl *)((void *)&g_146484990));
    this->f0x8_64 = 0;
    return this;
}
