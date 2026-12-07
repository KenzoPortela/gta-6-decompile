#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618b80.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"
#include "americas/src/sub_story/game/camera/camera_14419cbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145873b10.h"

struct class_146648b90 *sub_144618b80(void)
{
    struct class_146648b90 *v1;

    v1 = (struct class_146648b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146640800 *)((struct class_146640800 *)v1))->ctor();
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->vt = ((struct class_146648b90_vtbl *)((void *)&g_146648b90));
        *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
    }
    return v1;
}

void sub_144618bd0(uint64_t a1, struct class_146648b90 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146640800 *)((struct class_146640800 *)a2))->ctor();
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->vt = ((struct class_146648b90_vtbl *)((void *)&g_146648b90));
        *(uint128_u *)(((char *)((void *)a2)) + 72) = 0;
    }
    return;
}

struct class_146648b90 *class_146648b90::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146648b90_vtbl *)((void *)&g_146648b90));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_146648b90_vtbl *)((void *)&g_1466481a0));
    if (this->f0x42_16 != 0) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
