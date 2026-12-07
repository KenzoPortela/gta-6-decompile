#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aafee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"
#include "americas/src/sub_story/game/camera/camera_142f78c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4ec0 *sub_145aafee0(void)
{
    struct class_1463b4ec0 *v1;

    v1 = (struct class_1463b4ec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463b4ec0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4ec0 *class_1463b4ec0::ctor()
{
    ((struct class_1463b4d70 *)((struct class_1463b4d70 *)this))->ctor();
    this->vt = ((struct class_1463b4ec0_vtbl *)((void *)&g_1463b4ec0));
    this->f0x10_32 = 9;
    this->f0x14_8 = 1;
    return this;
}
