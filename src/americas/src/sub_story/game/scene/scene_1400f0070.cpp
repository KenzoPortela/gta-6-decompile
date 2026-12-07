#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0070.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"

struct class_1465a4680 *class_1465a4680::ctor(struct s_14006be10_32 *a2)
{
    uint64_t v1, v2;

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    this->f0x10_8 = 1;
    this->vt = ((struct class_1465a4680_vtbl *)((void *)&g_1465a4680));
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 39) & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    this->f0x68_64 = a2->f0x50_64;
    this->f0x70_64 = v1;
    v2 = a2->f0x60_64;
    this->f0x78_64 = v2;
    this->f0x80_32 = 7;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return this;
}
