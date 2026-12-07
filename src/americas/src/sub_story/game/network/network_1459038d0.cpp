#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459038d0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457998d0.h"

struct class_1466927a0 *sub_1459038d0(void)
{
    struct class_1466927a0 *v1;

    v1 = (struct class_1466927a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466927a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1466927a0 *class_1466927a0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466927a0_vtbl *)((void *)&g_1466927a0));
    (*(uint32_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0;
    return this;
}
