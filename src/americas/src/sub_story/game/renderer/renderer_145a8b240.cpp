#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b240.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1418e6db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443971b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ecbe0 *sub_145a8b240(void)
{
    struct class_1465ecbe0 *v1;

    v1 = (struct class_1465ecbe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1465ecbe0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465ecbe0 *class_1465ecbe0::ctor()
{
    ((struct class_1465ecbb0 *)((struct class_1465ecbb0 *)this))->ctor();
    this->vt = ((struct class_1465ecbe0_vtbl *)((void *)&g_1465ecbe0));
    return this;
}
