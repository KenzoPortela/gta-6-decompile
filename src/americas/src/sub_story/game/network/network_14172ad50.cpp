#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172ad50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ee00 *sub_14172ad50(void)
{
    struct class_14633ee00 *v1;

    v1 = (struct class_14633ee00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633ee00 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ee00 *class_14633ee00::ctor()
{
    this->vt = ((struct class_14633ee00_vtbl *)((void *)&g_14633ee00));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
