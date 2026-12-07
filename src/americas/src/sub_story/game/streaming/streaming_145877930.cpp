#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877930.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"
#include "americas/src/sub_story/game/camera/camera_142fcc120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4e50 *sub_145877930(void)
{
    struct class_1463b4e50 *v1;

    v1 = (struct class_1463b4e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463b4e50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4e50 *class_1463b4e50::ctor()
{
    ((struct class_1463b4d70 *)((struct class_1463b4d70 *)this))->ctor();
    this->vt = ((struct class_1463b4e50_vtbl *)((void *)&g_1463b4e50));
    this->f0x10_64 = 0;
    this->f0x16_64 = 0;
    return this;
}
