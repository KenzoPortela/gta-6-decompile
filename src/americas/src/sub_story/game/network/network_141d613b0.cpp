#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d613b0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_14599c1c0.h"

struct class_1465470f0 *class_1465470f0::ctor()
{
    uint64_t v1;
    void *v2;

    ((struct class_146547000 *)((struct class_146547000 *)this))->ctor();
    this->vt = ((struct class_1465470f0_vtbl *)((void *)&g_1465470f0));
    v1 = 48;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint64_u *)(((char *)(v2)) - 16) = 0xffffffff;
        *(uint64_u *)(((char *)(v2)) - 8) = 0;
        *(uint8_t *)v2 = 0;
        v1 = v1 + 24;
    } while (v1 != 6192);
    this->f0x1820_64 = 0;
    return this;
}
