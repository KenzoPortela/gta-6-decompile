#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cbf50.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668f230 *sub_1448cbf50(void)
{
    struct class_14668f230 *v1;

    v1 = (struct class_14668f230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14668f230 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448cbf80(uint64_t a1, struct class_14668f230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668f230 *)(a2))->ctor(); return;
}

struct class_14668f230 *class_14668f230::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668f230_vtbl *)((void *)&g_14668f230));
    (*(uint8_t *)((char *)(this) + 0x38)) = 0;
    this->f0x50_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}

struct class_14668f230 *class_14668f230::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14668f230_vtbl *)((void *)&g_14668f230));
    this->f0x44_32 = 0;
    v1 = this->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
