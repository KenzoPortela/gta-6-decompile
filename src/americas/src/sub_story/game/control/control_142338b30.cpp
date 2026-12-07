#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338b30.h"
#include "americas/src/sub_story/game/control/control_1423344e0.h"
#include "americas/src/sub_story/game/control/control_142334520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b7f40 *sub_142338b30(void)
{
    struct class_1461b7f40 *v1;

    v1 = (struct class_1461b7f40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1461b7f40 *)(v1))->ctor();
    }
    return v1;
}

void sub_142338b60(uint64_t a1, struct class_1461b7f40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b7f40 *)(a2))->ctor(); return;
}

struct class_1461b7f40 *class_1461b7f40::ctor()
{
    ((struct class_1461b9000 *)((struct class_1461b9000 *)this))->ctor();
    this->vt = ((struct class_1461b7f40_vtbl *)((void *)&g_1461b7f40));
    this->f0x8_64 = (uint64_t)&g_1461b7fd8;
    this->f0x10_64 = (uint64_t)&g_1461b7fe8;
    this->f0x18_64 = (uint64_t)&g_1461b7ff8;
    this->f0x20_64 = (uint64_t)&g_1461b8008;
    this->f0x28_64 = (uint64_t)&g_1461b8018;
    this->f0x70_32 = 0xffffffff;
    return this;
}
