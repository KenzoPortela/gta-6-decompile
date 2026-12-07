#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419bf330.h"
#include "americas/src/sub_story/game/camera/camera_140a52cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3e60 *sub_1419bf330(void)
{
    struct class_1463a3e60 *v1;

    v1 = (struct class_1463a3e60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3e60 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3e60 *class_1463a3e60::ctor()
{
    this->vt = ((struct class_1463a3e60_vtbl *)((void *)&g_1463a3e60));
    this->f0x8_64 = 0;
    return this;
}
