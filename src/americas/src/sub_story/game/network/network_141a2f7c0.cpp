#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2f7c0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"

struct class_14655c400 *sub_141a2f7c0(void)
{
    struct class_14655c400 *v1;

    v1 = (struct class_14655c400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c400 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c400 *class_14655c400::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c400_vtbl *)((void *)&g_14655c400));
    sub_1453c8090(((struct s_14031bc70_0 *)(((char *)((void *)this)) + 32)));
    this->f0x28_32 = 0;
    return this;
}
