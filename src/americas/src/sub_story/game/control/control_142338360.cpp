#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142338360.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461be1b0 *sub_142338360(void)
{
    struct class_1461be1b0 *v1;

    v1 = (struct class_1461be1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461be1b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142338390(uint64_t a1, struct class_1461be1b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461be1b0 *)(a2))->ctor(); return;
}

struct class_1461be1b0 *class_1461be1b0::ctor()
{
    ((struct class_1461b8150 *)((struct class_1461b8150 *)this))->ctor();
    this->f0x58_8 = 0;
    this->f0x50_64 = (uint64_t)&g_146318780;
    this->vt = ((struct class_1461be1b0_vtbl *)((void *)&g_1461be1b0));
    this->f0x8_64 = (uint64_t)&g_1461be250;
    this->f0x10_64 = (uint64_t)&g_1461be260;
    this->f0x18_64 = (uint64_t)&g_1461be270;
    this->f0x20_64 = (uint64_t)&g_1461be280;
    this->f0x28_64 = (uint64_t)&g_1461be290;
    return this;
}
