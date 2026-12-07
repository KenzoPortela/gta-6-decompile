#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2cdc0.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcea90.h"
#include "americas/src/sub_story/game/renderer/renderer_142dceaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146380370 *sub_145b2cdc0(void)
{
    struct class_146380370 *v1;

    v1 = (struct class_146380370 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_146380370 *)(v1))->ctor();
    }
    return v1;
}

struct class_146380370 *class_146380370::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146380370_vtbl *)((void *)&g_146380370));
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    return this;
}
