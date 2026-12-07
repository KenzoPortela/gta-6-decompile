#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31800.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"

struct class_146313a40 *sub_142a31800(void)
{
    struct class_146313a40 *v1;

    v1 = (struct class_146313a40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(472, 8);
    if (v1 != NULL) {
        ((struct class_146313a40 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a31830(uint64_t a1, struct class_146313a40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146313a40 *)(a2))->ctor(); return;
}

struct class_146313a40 *class_146313a40::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146313a40_vtbl *)((void *)&g_146313a40));
    this->f0x8_64 = (uint64_t)&g_146313da0;
    this->f0x10_64 = (uint64_t)&g_146313db0;
    this->f0x18_64 = (uint64_t)&g_146313dc0;
    this->f0x20_64 = (uint64_t)&g_146313dd0;
    this->f0x28_64 = (uint64_t)&g_146313de0;
    this->f0x1c8_64 = 0xffffffff00000000;
    this->f0x1d0_64 = 0;
    return this;
}
