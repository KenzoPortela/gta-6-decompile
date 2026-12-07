#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393330 *sub_14198d580(void)
{
    struct class_146393330 *v1;

    v1 = (struct class_146393330 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146393330 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393330 *class_146393330::ctor()
{
    this->vt = ((struct class_146393330_vtbl *)((void *)&g_146393330));
    this->f0x8_32 = 0x3f800000;
    return this;
}
