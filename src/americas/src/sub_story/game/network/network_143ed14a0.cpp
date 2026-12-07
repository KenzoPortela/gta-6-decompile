#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed14a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_143ed13f0.h"
#include "americas/src/sub_story/game/network/network_143ed1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655f3d0 *sub_143ed14a0(void)
{
    struct class_14655f3d0 *v1;

    v1 = (struct class_14655f3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14655f3d0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed14d0(uint64_t a1, struct class_14655f3d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f3d0 *)(a2))->ctor(); return;
}

struct class_14655f3d0 *class_14655f3d0::ctor()
{
    ((struct class_14655f3c0 *)((struct class_14655f3c0 *)this))->ctor();
    this->vt = ((struct class_14655f3d0_vtbl *)((void *)&g_14655f3d0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)), 0, 0);
    this->f0x20_32 = 0;
    return this;
}

struct class_14655f3d0 *class_14655f3d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655f3d0_vtbl *)((void *)&g_14655f3d0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
