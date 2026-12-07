#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20450.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b8eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1446049b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465b79b0 *class_14664fb30::vf2()
{
    struct class_1465b79b0 *v1;

    v1 = (struct class_1465b79b0 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b79b0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b79b0 *class_1465b79b0::ctor(struct class_14664fb30 *a2)
{
    this->vt = ((struct class_1465b79b0_vtbl *)((void *)&g_1465b79b0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0x3f800000;
    this->f0x58_16 = 0;
    return this;
}
