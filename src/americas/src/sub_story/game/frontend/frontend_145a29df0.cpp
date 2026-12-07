#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29df0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461fe2f0 *class_1461fe2f0::ctor_3()
{
    struct s_145a29df0_32 *v1;
    struct s_145a29df0_33 *v2;

    this->vt = ((struct class_1461fe2f0_vtbl *)((void *)&g_1461fe2f0));
    this->f0x8_32 = 0x3000;
    this->f0x20_32 = 2;
    v1 = (struct s_145a29df0_32 *)sub_144f97130(8);
    this->f0x18_64 = (uint64_t)v1;
    v2 = (struct s_145a29df0_33 *)sub_144f97130(32);
    this->f0x10_64 = (uint64_t)v2;
    v1->f0x0_32 = 0;
    v2->f0x0_64 = sub_144f97130(0x4000);
    v2->f0x8_32 = 8192;
    v1->f0x4_32 = 8192;
    v2->f0x10_64 = sub_144f97130(8192);
    v2->f0x18_32 = 4096;
    return this;
}
