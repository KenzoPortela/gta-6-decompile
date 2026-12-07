#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/vfx/vfx_141985040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463257b0 *sub_141a3a0f0(void)
{
    struct class_1463257b0 *v1;

    v1 = (struct class_1463257b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463257b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463257b0 *class_1463257b0::ctor()
{
    ((struct class_146325730 *)((struct class_146325730 *)this))->ctor();
    this->vt = ((struct class_1463257b0_vtbl *)((void *)&g_1463257b0));
    this->f0x28_64 = 0x300000000;
    this->f0x30_32 = 0x3d4ccccd;
    this->f0x34_8 = 1;
    return this;
}
