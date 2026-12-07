#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145886660.h"
#include "americas/src/sub_story/game/script/script_142ac3820.h"
#include "americas/src/sub_story/game/script/script_142ac3830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146327bb0 *sub_145886660(void)
{
    struct class_146327bb0 *v1;

    v1 = (struct class_146327bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146327bb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146327bb0 *class_146327bb0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327bb0_vtbl *)((void *)&g_146327bb0));
    this->f0x18_32 = 0;
    this->f0x20_16 = 0;
    return this;
}
