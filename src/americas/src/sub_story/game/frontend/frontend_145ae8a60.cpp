#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8a60.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd0b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd0ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383c10 *sub_145ae8a60(void)
{
    struct class_146383c10 *v1;

    v1 = (struct class_146383c10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146383c10 *)(v1))->ctor();
    }
    return v1;
}

struct class_146383c10 *class_146383c10::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146383c10_vtbl *)((void *)&g_146383c10));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}
