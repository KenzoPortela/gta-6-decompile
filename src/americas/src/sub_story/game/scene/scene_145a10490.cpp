#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a10490.h"
#include "americas/src/sub_story/game/task/ai_140e4f9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143761c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146505710 *sub_145a10490(void)
{
    struct class_146505710 *v1;

    v1 = (struct class_146505710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146505710 *)(v1))->ctor();
    }
    return v1;
}

struct class_146505710 *class_146505710::ctor()
{
    sub_140e4f9e0(((char *)((void *)this)) + 16);
    sub_140e4f9e0(((char *)((void *)this)) + 24);
    sub_140e4f9e0(((char *)((void *)this)) + 32);
    this->f0x8_64 = 0;
    this->vt = ((struct class_146505710_vtbl *)((void *)&g_146505710));
    return this;
}
