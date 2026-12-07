#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1af10.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/renderer/renderer_1417551a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417551b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146326ea0 *sub_141a1af10(void)
{
    struct class_146326ea0 *v1;

    v1 = (struct class_146326ea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_146326ea0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146326ea0 *class_146326ea0::ctor()
{
    ((struct class_146326cf0 *)((struct class_146326cf0 *)this))->ctor();
    this->vt = ((struct class_146326ea0_vtbl *)((void *)&g_146326ea0));
    this->f0x10_32 = 0;
    ((struct class_146326ce0 *)((struct class_146326ce0 *)((uint64_t)this + 32)))->ctor();
    return this;
}
