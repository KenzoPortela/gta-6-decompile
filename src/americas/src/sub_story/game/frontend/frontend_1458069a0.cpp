#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458069a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141500aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ee60 *sub_1458069a0(void)
{
    struct class_14633ee60 *v1;

    v1 = (struct class_14633ee60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ee60 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ee60 *class_14633ee60::ctor()
{
    this->vt = ((struct class_14633ee60_vtbl *)((void *)&g_14633ee60));
    this->f0x8_32 = 0;
    this->f0xc_16 = 1;
    return this;
}
