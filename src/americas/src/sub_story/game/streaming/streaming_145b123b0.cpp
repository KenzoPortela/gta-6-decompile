#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b123b0.h"
#include "americas/src/sub_story/game/camera/camera_14178a4d0.h"
#include "americas/src/sub_story/game/script/script_1419fdcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b390.h"
#include "americas/src/sub_story/game/streaming/streaming_14333b3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f8c50 *sub_145b123b0(void)
{
    struct class_1463f8c50 *v1;

    v1 = (struct class_1463f8c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1463f8c50 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463f8c50 *class_1463f8c50::ctor()
{
    ((struct class_14650f5e0 *)((struct class_14650f5e0 *)this))->ctor();
    this->vt = ((struct class_1463f8c50_vtbl *)((void *)&g_1463f8c50));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x5d_64 = 0;
    return this;
}
