#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145853210.h"
#include "americas/src/sub_story/game/peds/peds_1417ab020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a20f0 *sub_145853210(void)
{
    struct class_1463a20f0 *v1;

    v1 = (struct class_1463a20f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a20f0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a20f0 *class_1463a20f0::ctor()
{
    this->vt = ((struct class_1463a20f0_vtbl *)((void *)&g_1463a20f0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
