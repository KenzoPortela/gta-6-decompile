#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586dc70.h"
#include "americas/src/sub_story/game/vfx/vfx_142c28e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146345bb8 *sub_14586dc70(void)
{
    struct class_146345bb8 *v1;

    v1 = (struct class_146345bb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146345bb8 *)(v1))->ctor();
    }
    return v1;
}

struct class_146345bb8 *class_146345bb8::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146345bb8_vtbl *)((void *)&g_146345bb8));
    this->f0x10_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0xbf800000;
    return this;
}
