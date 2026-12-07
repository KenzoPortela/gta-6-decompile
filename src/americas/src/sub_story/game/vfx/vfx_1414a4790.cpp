#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414a4790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ee30 *sub_1414a4790(void)
{
    struct class_14633ee30 *v1;

    v1 = (struct class_14633ee30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ee30 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ee30 *class_14633ee30::ctor()
{
    this->vt = ((struct class_14633ee30_vtbl *)((void *)&g_14633ee30));
    this->f0x8_64 = 0;
    return this;
}
