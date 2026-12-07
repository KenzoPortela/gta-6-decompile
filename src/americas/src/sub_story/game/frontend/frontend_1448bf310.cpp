#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf310.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692300 *sub_1448bf310(void)
{
    struct class_146692300 *v1;

    v1 = (struct class_146692300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146692300 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bf340(uint64_t a1, struct class_146692300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692300 *)(a2))->ctor(); return;
}

struct class_146692300 *class_146692300::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692300_vtbl *)((void *)&g_146692300));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_146692300 *class_146692300::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146692300_vtbl *)((void *)&g_146692300));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
