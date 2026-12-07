#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab430.h"
#include "americas/src/sub_story/game/peds/peds_1419351c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd0e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142dd0e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383be0 *sub_1459ab430(void)
{
    struct class_146383be0 *v1;

    v1 = (struct class_146383be0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146383be0 *)(v1))->ctor();
    }
    return v1;
}

struct class_146383be0 *class_146383be0::ctor()
{
    ((struct class_146380190 *)((struct class_146380190 *)this))->ctor();
    this->vt = ((struct class_146383be0_vtbl *)((void *)&g_146383be0));
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return this;
}
