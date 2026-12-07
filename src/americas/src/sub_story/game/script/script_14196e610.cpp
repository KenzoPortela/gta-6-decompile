#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196e610.h"
#include "americas/src/sub_story/game/animation/RpNbW.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a21d0 *sub_14196e610(void)
{
    struct class_1463a21d0 *v1;

    v1 = (struct class_1463a21d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a21d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a21d0 *class_1463a21d0::ctor()
{
    this->vt = ((struct class_1463a21d0_vtbl *)((void *)&g_1463a21d0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    return this;
}
