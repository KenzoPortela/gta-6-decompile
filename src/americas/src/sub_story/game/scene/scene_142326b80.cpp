#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142326b80.h"
#include "americas/src/sub_story/game/scene/scene_142326050.h"
#include "americas/src/sub_story/game/scene/scene_142326140.h"
#include "americas/src/sub_story/game/scene/scene_1423261f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461bf5e0 *sub_142326b80(void)
{
    struct class_1461bf5e0 *v1;

    v1 = (struct class_1461bf5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        ((struct class_1461bf5e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142326bb0(uint64_t a1, struct class_1461bf5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bf5e0 *)(a2))->ctor(); return;
}

struct class_1461bf5e0 *class_1461bf5e0::ctor()
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x54_16 = 256;
    this->vt = ((struct class_1461bf5e0_vtbl *)((void *)&g_1461bf5e0));
    this->f0x8_64 = (uint64_t)&g_1461bf678;
    this->f0x10_64 = (uint64_t)&g_1461bf688;
    this->f0x18_64 = (uint64_t)&g_1461bf698;
    this->f0x20_64 = (uint64_t)&g_1461bf6a8;
    this->f0x28_64 = (uint64_t)&g_1461bf6b8;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    return this;
}
