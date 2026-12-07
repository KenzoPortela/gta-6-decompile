#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327bf0 *sub_1419ab120(void)
{
    struct class_146327bf0 *v1;

    v1 = (struct class_146327bf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146327bf0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327bf0 *class_146327bf0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327bf0_vtbl *)((void *)&g_146327bf0));
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}
