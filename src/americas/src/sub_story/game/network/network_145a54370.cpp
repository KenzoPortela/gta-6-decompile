#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a54370.h"
#include "americas/src/sub_story/game/weapons/weapons_1432c8670.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_1463e4468 *class_1463e4468::ctor()
{
    this->vt = ((struct class_1463e4468_vtbl *)((void *)&g_1463e4468));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_8 = 1;
    return this;
}
