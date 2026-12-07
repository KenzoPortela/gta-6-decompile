#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419176d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633f010 *sub_1419176d0(void)
{
    struct class_14633f010 *v1;

    v1 = (struct class_14633f010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633f010 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f010 *class_14633f010::ctor()
{
    this->vt = ((struct class_14633f010_vtbl *)((void *)&g_14633f010));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
