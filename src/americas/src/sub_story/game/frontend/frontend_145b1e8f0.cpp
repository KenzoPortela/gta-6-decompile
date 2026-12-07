#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142bea660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f1c0 *sub_145b1e8f0(void)
{
    struct class_14633f1c0 *v1;

    v1 = (struct class_14633f1c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14633f1c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f1c0 *class_14633f1c0::ctor()
{
    this->vt = ((struct class_14633f1c0_vtbl *)((void *)&g_14633f1c0));
    this->f0x8_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3f800000;
    this->f0x1c_32 = 0;
    this->f0x20_64 = 0x461c4000461c4000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xffffffff461c4000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0xffffffffffffffff;
    this->f0x38_8 = 0;
    return this;
}
