#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d2c60.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668d810 *sub_1448d2c60(void)
{
    struct class_14668d810 *v1;

    v1 = (struct class_14668d810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14668d810 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d2c90(uint64_t a1, struct class_14668d810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668d810 *)(a2))->ctor(); return;
}

struct class_14668d810 *class_14668d810::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668d810_vtbl *)((void *)&g_14668d810));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_16 = 0;
    return this;
}

struct class_14668d810 *class_14668d810::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14668d810_vtbl *)((void *)&g_14668d810));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
