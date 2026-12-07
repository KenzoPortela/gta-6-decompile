#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bd1d0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466926a0 *sub_1448bd1d0(void)
{
    struct class_1466926a0 *v1;

    v1 = (struct class_1466926a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1466926a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bd200(uint64_t a1, struct class_1466926a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466926a0 *)(a2))->ctor(); return;
}

struct class_1466926a0 *class_1466926a0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466926a0_vtbl *)((void *)&g_1466926a0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x3b_32 = 0;
    this->f0x40_32 = 0x43160000;
    this->f0x44_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    return this;
}

struct class_1466926a0 *class_1466926a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466926a0_vtbl *)((void *)&g_1466926a0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 96)));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 80)));
    v2 = this->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x58_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
