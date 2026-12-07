#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ee70.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448d11e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668dde0 *sub_145a9ee70(void)
{
    struct class_14668dde0 *v1;

    v1 = (struct class_14668dde0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668dde0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14668dde0 *class_14668dde0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668dde0_vtbl *)((void *)&g_14668dde0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    return this;
}
