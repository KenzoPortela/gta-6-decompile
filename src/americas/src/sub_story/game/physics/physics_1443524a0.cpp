#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443524a0.h"
#include "americas/src/sub_story/game/physics/physics_1400546c0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5a50 *sub_1443524a0(void)
{
    struct class_1465e5a50 *v1;

    v1 = (struct class_1465e5a50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465e5a50 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1443524d0(uint64_t a1, struct class_1465e5a50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e5a50 *)(a2))->ctor_2(); return;
}

struct class_1465e5a50 *class_1465e5a50::ctor_2()
{
    ((struct class_1465e5a20 *)((struct class_1465e5a20 *)this))->ctor();
    this->vt = ((struct class_1465e5a50_vtbl *)((void *)&g_1465e5a50));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xbf800000;
    return this;
}
