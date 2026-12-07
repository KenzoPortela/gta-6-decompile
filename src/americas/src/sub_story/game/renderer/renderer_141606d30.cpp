#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484890 *sub_141606d30(void)
{
    struct class_146484890 *v1;

    v1 = (struct class_146484890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146484890 *)(v1))->ctor();
    }
    return v1;
}

struct class_146484890 *class_146484890::ctor()
{
    this->vt = ((struct class_146484890_vtbl *)((void *)&g_146484890));
    this->f0x8_32 = 0;
    return this;
}
