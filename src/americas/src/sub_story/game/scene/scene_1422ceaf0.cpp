#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ceaf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619cc30 *sub_1422ceaf0(void)
{
    struct class_14619cc30 *v1;

    v1 = (struct class_14619cc30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619cc30 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422ceb20(uint64_t a1, struct class_14619cc30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cc30 *)(a2))->ctor(); return;
}

struct class_14619cc30 *class_14619cc30::ctor()
{
    this->vt = ((struct class_14619cc30_vtbl *)((void *)&g_14619cc30));
    this->f0x8_32 = 3;
    return this;
}
