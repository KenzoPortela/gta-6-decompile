#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592e920.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c9dd0 *sub_14592e920(void)
{
    struct class_1461c9dd0 *v1;

    v1 = (struct class_1461c9dd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461c9dd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461c9dd0 *class_1461c9dd0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1461c9dd0_vtbl *)((void *)&g_1461c9dd0));
    return this;
}
