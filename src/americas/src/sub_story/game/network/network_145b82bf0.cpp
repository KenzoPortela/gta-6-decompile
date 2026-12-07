#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b82bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/frontend/frontend_1423517f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"
#include "americas/src/sub_story/game/network/network_145b82ca0.h"

struct class_1461bcad0 *sub_145b82bf0(void)
{
    struct class_1461bcad0 *v1;

    v1 = (struct class_1461bcad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(832, 8);
    if (v1 != NULL) {
        ((struct class_1461bcad0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461bcad0 *class_1461bcad0::ctor()
{
    struct class_1461bcad0 *self = this;
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->vt = ((struct class_1461bcad0_vtbl *)((void *)&g_1461bcad0));
    memset(((char *)((void *)self)) + 24, 0, 808);
    ((struct class_1461b2890 *)((struct class_1461b2890 *)&self->f0x18_64))->ctor();
    self->f0x18_64 = (uint64_t)&g_1461bc9d0;
    sub_145b82ca0(((struct s_142397270_0 *)(((char *)((void *)self)) + 152)));
    self->f0x338_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 792) = v256(0, 0, 0, 0);
    return self;
}
