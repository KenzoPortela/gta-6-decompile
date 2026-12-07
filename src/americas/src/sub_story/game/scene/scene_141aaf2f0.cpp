#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141aaf2f0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c410 *sub_141aaf2f0(void)
{
    struct class_14655c410 *v1;

    v1 = (struct class_14655c410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14655c410 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c410 *class_14655c410::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c410_vtbl *)((void *)&g_14655c410));
    this->f0x20_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f8000003f800000;
    this->f0x40_64 = 0x3f80000000000000;
    this->f0x48_8 = 0;
    this->f0x4c_64 = 0x3f80000000000000;
    this->f0x54_16 = 0;
    this->f0x56_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 116) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    return this;
}
