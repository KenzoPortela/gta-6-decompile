#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b384b0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/peds/peds_1448d11e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668ddb0 *sub_145b384b0(void)
{
    struct class_14668ddb0 *v1;

    v1 = (struct class_14668ddb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_14668ddb0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14668ddb0 *class_14668ddb0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_14668ddb0_vtbl *)((void *)&g_14668ddb0));
    (*(uint64_u *)((char *)(this) + 0x38)) = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0xbf80000000000000;
    this->f0x68_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return this;
}
