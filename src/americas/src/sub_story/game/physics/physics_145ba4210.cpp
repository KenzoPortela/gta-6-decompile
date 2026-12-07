#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba4210.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/physics/physics_1448bc370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145ba4210(uint64_t a1, struct class_146692870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692870 *)(a2))->ctor(); return;
}

struct class_146692870 *class_146692870::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692870_vtbl *)((void *)&g_146692870));
    (*(uint16_u *)((char *)(this) + 0x38)) = 0;
    (*(uint8_t *)((char *)(this) + 0x3a)) = 0;
    this->f0x3c_32 = 0x3f000000;
    this->f0x40_16 = 0;
    this->f0x42_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_8 = 0;
    this->f0x5c_32 = 0x41a80000;
    this->f0x60_8 = 0;
    this->f0x64_32 = 0;
    this->f0x68_8 = 0;
    this->f0x6c_64 = 0x41000000;
    this->f0x74_64 = 0x600000000;
    this->f0x7c_32 = 6;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 144)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 152)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 160)));
    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)((void *)this)) + 168)));
    sub_1406c3bd0(((struct s_1406c3bd0_0 *)(((char *)((void *)this)) + 176)));
    return this;
}
