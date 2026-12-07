#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587e210.h"
#include "americas/src/sub_story/game/renderer/renderer_141750920.h"
#include "americas/src/sub_story/game/renderer/renderer_141750980.h"
#include "americas/src/sub_story/game/camera/camera_142c237d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347a40 *sub_14587e210(void)
{
    struct class_146347a40 *v1;

    v1 = (struct class_146347a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146347a40 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347a40 *class_146347a40::ctor()
{
    ((struct class_146347980 *)((struct class_146347980 *)this))->ctor();
    this->vt = ((struct class_146347a40_vtbl *)((void *)&g_146347a40));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
