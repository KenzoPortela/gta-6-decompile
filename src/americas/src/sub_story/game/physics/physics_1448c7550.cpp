#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448c7550.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146690730 *sub_1448c7550(void)
{
    struct class_146690730 *v1;

    v1 = (struct class_146690730 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_146690730 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c7580(uint64_t a1, struct class_146690730 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690730 *)(a2))->ctor(); return;
}

struct class_146690730 *class_146690730::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690730_vtbl *)((void *)&g_146690730));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 143;
    this->f0x64_32 = 0x3b658c91;
    return this;
}

struct class_146690730 *class_146690730::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146690730_vtbl *)((void *)&g_146690730));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
