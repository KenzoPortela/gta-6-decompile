#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4cfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/scene/scene_144952410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_14669ffc0 *sub_145b4cfa0(void)
{
    struct class_14669ffc0 *v1;

    v1 = (struct class_14669ffc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 16);
    if (v1 != NULL) {
        ((struct class_14669ffc0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14669ffc0 *class_14669ffc0::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_14669ffc0_vtbl *)((void *)&g_14669ffc0));
    this->f0xc0_64 = (uint64_t)&g_14669b968;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0x3f800000;
    sub_1457f6d10(((struct class_14662f2f0 *)(this)));
    return this;
}
