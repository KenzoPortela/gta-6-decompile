#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141852dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619ccd0 *sub_141852dd0(void)
{
    struct class_14619ccd0 *v1;

    v1 = (struct class_14619ccd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14619ccd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14619ccd0 *class_14619ccd0::ctor()
{
    this->vt = ((struct class_14619ccd0_vtbl *)((void *)&g_14619ccd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
