#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02500.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9650.h"

void sub_145b02500(uint64_t a1, struct class_14668cba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668cba0 *)(a2))->ctor(); return;
}

struct class_14668cba0 *class_14668cba0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668cba0_vtbl *)((void *)&g_14668cba0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x54_64 = 0x100010000000000;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 0;
    this->f0x5c_8 = 1;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_8 = 0;
    this->f0x5d_64 = 0;
    this->f0x64_64 = 0;
    return this;
}
