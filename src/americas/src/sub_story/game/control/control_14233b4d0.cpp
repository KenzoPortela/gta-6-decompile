#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145870e60.h"

struct class_1461bde90 *sub_14233b4d0(void)
{
    struct class_1461bde90 *v1;

    v1 = (struct class_1461bde90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_1461bde90 *)(v1))->ctor();
    }
    return v1;
}

void sub_14233b500(uint64_t a1, struct class_1461bde90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bde90 *)(a2))->ctor(); return;
}

struct class_1461bde90 *class_1461bde90::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->ctor();
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x58_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461bde90_vtbl *)((void *)&g_1461bde90));
    this->f0x8_64 = (uint64_t)&g_1461bdf30;
    this->f0x10_64 = (uint64_t)&g_1461bdf40;
    this->f0x18_64 = (uint64_t)&g_1461bdf50;
    this->f0x20_64 = (uint64_t)&g_1461bdf60;
    this->f0x28_64 = (uint64_t)&g_1461bdf70;
    this->f0x70_8 = 1;
    return this;
}
