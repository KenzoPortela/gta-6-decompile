#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec2a0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448bf3d0.h"

void sub_1459ec2a0(uint64_t a1, struct class_146692240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692240 *)(a2))->ctor(); return;
}

struct class_146692240 *class_146692240::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692240_vtbl *)((void *)&g_146692240));
    (*(uint8_t *)((char *)(this) + 0x38)) = 1;
    return this;
}
