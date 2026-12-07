#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f85e0.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/streaming/streaming_14107c280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4660 *sub_1419f85e0(void)
{
    struct class_1463b4660 *v1;

    v1 = (struct class_1463b4660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(768, 8);
    if (v1 != NULL) {
        ((struct class_1463b4660 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4660 *class_1463b4660::ctor()
{
    ((struct class_1463b4560 *)((struct class_1463b4560 *)this))->ctor();
    this->vt = ((struct class_1463b4660_vtbl *)((void *)&g_1463b4660));
    *(uint128_u *)(((char *)((void *)this)) + 752) = 0;
    return this;
}
