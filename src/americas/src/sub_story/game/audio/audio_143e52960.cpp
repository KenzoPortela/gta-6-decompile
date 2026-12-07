#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e52960.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655c470 *sub_143e52960(void)
{
    struct class_14655c470 *v1;

    v1 = (struct class_14655c470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14655c470 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e52990(uint64_t a1, struct class_14655c470 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c470 *)(a2))->ctor(); return;
}

struct class_14655c470 *class_14655c470::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c470_vtbl *)((void *)&g_14655c470));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    return this;
}
