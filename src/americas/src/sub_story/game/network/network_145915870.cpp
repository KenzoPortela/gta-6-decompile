#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145915870.h"
#include "americas/src/sub_story/game/network/network_144ca3690.h"
#include "americas/src/sub_story/game/network/network_144ca45d0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/network/network_1459158a0.h"

struct class_14671d4c0 *class_14671d4c0::ctor()
{
    ((struct class_14671d490 *)((struct class_14671d490 *)this))->ctor();
    this->vt = ((struct class_14671d4c0_vtbl *)((void *)&g_14671d4c0));
    sub_145741480(((char *)((void *)this)) + 48);
    this->f0x40_8 = 0;
    return this;
}
