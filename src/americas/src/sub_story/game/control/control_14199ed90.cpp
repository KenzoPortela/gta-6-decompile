#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199ed90.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393480 *sub_14199ed90(void)
{
    struct class_146393480 *v1;

    v1 = (struct class_146393480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146393480 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393480 *class_146393480::ctor()
{
    this->vt = ((struct class_146393480_vtbl *)((void *)&g_146393480));
    this->f0x8_64 = 0x3f80000000000000;
    return this;
}
