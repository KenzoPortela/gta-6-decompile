#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12a80.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"
#include "americas/src/sub_story/game/task/ai_144b80c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e1570 *sub_145b12a80(void)
{
    struct class_1466e1570 *v1;

    v1 = (struct class_1466e1570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466e1570 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466e1570 *class_1466e1570::ctor()
{
    ((struct class_1466e1470 *)((struct class_1466e1470 *)this))->ctor();
    this->vt = ((struct class_1466e1570_vtbl *)((void *)&g_1466e1570));
    this->f0x30_64 = 0;
    this->f0x38_64 = 0x3f8000003f800000;
    this->f0x40_32 = 0x3f800000;
    return this;
}
