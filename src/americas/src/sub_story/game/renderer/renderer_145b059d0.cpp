#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b059d0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf540.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b05a20.h"

void sub_145b059d0(uint64_t a1, struct class_14671f640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f640 *)(a2))->ctor(); return;
}

struct class_14671f640 *class_14671f640::ctor()
{
    ((struct class_14671f610 *)((struct class_14671f610 *)this))->ctor();
    this->vt = ((struct class_14671f640_vtbl *)((void *)&g_14671f640));
    this->f0x38_32 = 0;
    this->f0x40_64 = (uint64_t)&g_146720420;
    this->f0x48_32 = 0;
    this->f0x50_32 = 0x3f800000;
    return this;
}
