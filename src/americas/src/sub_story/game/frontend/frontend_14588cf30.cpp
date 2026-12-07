#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588cf30.h"
#include "americas/src/sub_story/game/network/network_144351750.h"
#include "americas/src/sub_story/game/frontend/frontend_144351830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458123a0.h"

struct class_1465e5dd0 *sub_14588cf30(void)
{
    struct class_1465e5dd0 *v1;

    v1 = (struct class_1465e5dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465e5dd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465e5dd0 *class_1465e5dd0::ctor()
{
    ((struct class_1465e5dc0 *)((struct class_1465e5dc0 *)this))->ctor();
    this->vt = ((struct class_1465e5dd0_vtbl *)((void *)&g_1465e5dd0));
    this->f0x28_64 = 0;
    return this;
}
