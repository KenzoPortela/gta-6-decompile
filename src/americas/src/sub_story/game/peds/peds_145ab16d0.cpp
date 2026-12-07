#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab16d0.h"
#include "americas/src/sub_story/game/audio/audio_1418ce890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142fcf550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4460 *sub_145ab16d0(void)
{
    struct class_1463b4460 *v1;

    v1 = (struct class_1463b4460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_1463b4460 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4460 *class_1463b4460::ctor()
{
    ((struct class_1463b43c0 *)((struct class_1463b43c0 *)this))->ctor();
    this->vt = ((struct class_1463b4460_vtbl *)((void *)&g_1463b4460));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
