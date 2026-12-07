#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f9490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3c80 *sub_1418f9490(void)
{
    struct class_1463a3c80 *v1;

    v1 = (struct class_1463a3c80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a3c80 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3c80 *class_1463a3c80::ctor()
{
    this->vt = ((struct class_1463a3c80_vtbl *)((void *)&g_1463a3c80));
    this->f0x8_32 = 0;
    return this;
}
