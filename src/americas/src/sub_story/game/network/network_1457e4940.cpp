#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457e4940.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/text/text_14195c280.h"
#include "americas/src/sub_story/game/scene/scene_142e80390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393400 *sub_1457e4940(void)
{
    struct class_146393400 *v1;

    v1 = (struct class_146393400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146393400 *)(v1))->ctor();
    }
    return v1;
}

struct class_146393400 *class_146393400::ctor()
{
    ((struct class_1463933c0 *)((struct class_1463933c0 *)this))->ctor();
    this->vt = ((struct class_146393400_vtbl *)((void *)&g_146393400));
    this->f0x18_32 = 0x3f800000;
    return this;
}
