#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146325b70 *sub_141606fd0(void)
{
    struct class_146325b70 *v1;

    v1 = (struct class_146325b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146325b70 *)(v1))->ctor();
    }
    return v1;
}

struct class_146325b70 *class_146325b70::ctor()
{
    this->vt = ((struct class_146325b70_vtbl *)((void *)&g_146325b70));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return this;
}
