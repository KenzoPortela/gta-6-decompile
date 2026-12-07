#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae430.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/weapons/weapons_144253960.h"
#include "americas/src/sub_story/game/task/ai_1446009b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/network/network_14587a0a0.h"

void sub_145aae430(uint64_t a1, struct class_146647480 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647480 *)(a2))->ctor(); return;
}

struct class_146647480 *class_146647480::ctor()
{
    ((struct class_146647460 *)((struct class_146647460 *)this))->ctor();
    this->vt = ((struct class_146647480_vtbl *)((void *)&g_146647480));
    this->f0x70_32 = 0xffffffff;
    this->f0x78_64 = (uint64_t)&g_14671a010;
    this->f0x80_64 = 0;
    this->f0x88_64 = (uint64_t)&g_14671a010;
    this->f0x90_64 = 0;
    return this;
}
