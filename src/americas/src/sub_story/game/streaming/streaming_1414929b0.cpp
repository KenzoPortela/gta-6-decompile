#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414929b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/network/network_141a93760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461ca0a0 *sub_1414929b0(void)
{
    struct class_1461ca0a0 *v1;

    v1 = (struct class_1461ca0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461ca0a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461ca0a0 *class_1461ca0a0::ctor()
{
    ((struct class_1461aef30 *)((struct class_1461aef30 *)this))->ctor_2();
    this->vt = ((struct class_1461ca0a0_vtbl *)((void *)&g_1461ca0a0));
    return this;
}

struct class_1461aef30 *class_1461aef30::ctor_2()
{
    ((struct class_1461ade40 *)((struct class_1461ade40 *)this))->ctor_2();
    this->vt = ((struct class_1461aef30_vtbl *)((void *)&g_1461aef30));
    this->f0x18_32 = 0;
    this->f0x1c_8 = 0;
    this->f0x20_32 = 0xfffffff;
    this->f0x24_8 = 0;
    return this;
}
