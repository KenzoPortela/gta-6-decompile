#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9eb00.h"
#include "americas/src/sub_story/game/network/network_140a000b0.h"
#include "americas/src/sub_story/game/scene/scene_142e7f600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463935d0 *sub_145a9eb00(void)
{
    struct class_1463935d0 *v1;

    v1 = (struct class_1463935d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463935d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463935d0 *class_1463935d0::ctor()
{
    this->vt = ((struct class_1463935d0_vtbl *)((void *)&g_1463935d0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0x40000000;
    return this;
}
