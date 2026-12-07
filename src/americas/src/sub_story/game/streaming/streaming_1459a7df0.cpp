#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7df0.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"
#include "americas/src/sub_story/game/streaming/streaming_142fcd640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458200d0.h"

struct class_1463b47c0 *sub_1459a7df0(void)
{
    struct class_1463b47c0 *v1;

    v1 = (struct class_1463b47c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463b47c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b47c0 *class_1463b47c0::ctor()
{
    ((struct class_1463b4760 *)((struct class_1463b4760 *)this))->ctor();
    this->vt = ((struct class_1463b47c0_vtbl *)((void *)&g_1463b47c0));
    this->f0x10_8 = 1;
    this->f0x14_32 = 0;
    return this;
}
