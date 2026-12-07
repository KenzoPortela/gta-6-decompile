#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed0060.h"
#include "americas/src/sub_story/game/network/network_143ecffb0.h"
#include "americas/src/sub_story/game/network/network_143ed0020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655f5b8 *sub_143ed0060(void)
{
    struct class_14655f5b8 *v1;

    v1 = (struct class_14655f5b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14655f5b8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143ed0090(uint64_t a1, struct class_14655f5b8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655f5b8 *)(a2))->ctor(); return;
}

struct class_14655f5b8 *class_14655f5b8::ctor()
{
    ((struct class_14655f598 *)((struct class_14655f598 *)this))->ctor();
    this->vt = ((struct class_14655f5b8_vtbl *)((void *)&g_14655f5b8));
    this->f0x10_32 = 0x3fc90fdb;
    return this;
}
