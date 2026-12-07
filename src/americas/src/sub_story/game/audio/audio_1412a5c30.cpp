#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412a5c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a3d70 *sub_1412a5c30(void)
{
    struct class_1463a3d70 *v1;

    v1 = (struct class_1463a3d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463a3d70 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a3d70 *class_1463a3d70::ctor()
{
    ((struct class_1463a3d10 *)((struct class_1463a3d10 *)this))->ctor();
    this->vt = ((struct class_1463a3d70_vtbl *)((void *)&g_1463a3d70));
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return this;
}

struct class_1463a3d10 *class_1463a3d10::ctor()
{
    this->vt = ((struct class_1463a3d10_vtbl *)((void *)&g_1463a3d10));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x20_8 = 0;
    return this;
}
