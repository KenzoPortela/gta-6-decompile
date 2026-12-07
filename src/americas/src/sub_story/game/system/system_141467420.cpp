#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141467420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ef80 *sub_141467420(void)
{
    struct class_14633ef80 *v1;

    v1 = (struct class_14633ef80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ef80 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ef80 *class_14633ef80::ctor()
{
    this->vt = ((struct class_14633ef80_vtbl *)((void *)&g_14633ef80));
    this->f0x8_8 = 0;
    return this;
}
