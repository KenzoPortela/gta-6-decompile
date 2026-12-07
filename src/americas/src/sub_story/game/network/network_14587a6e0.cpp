#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a6e0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/weapons/weapons_141b7e080.h"
#include "americas/src/sub_story/game/weapons/weapons_144238710.h"

struct class_1465b95d0 *class_146646b00::vf1()
{
    struct class_1465b95d0 *v1;

    v1 = (struct class_1465b95d0 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b95d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b95d0 *class_1465b95d0::ctor(struct class_146646b00 *a2)
{
    ((struct class_1465c0020 *)((struct class_1465c0020 *)this))->ctor(a2);
    this->vt = ((struct class_1465b95d0_vtbl *)((void *)&g_1465b95d0));
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    return this;
}
