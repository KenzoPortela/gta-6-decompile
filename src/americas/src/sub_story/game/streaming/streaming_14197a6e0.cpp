#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea390 *sub_14197a6e0(void)
{
    struct class_1462ea390 *v1;

    v1 = (struct class_1462ea390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1462ea390 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ea390 *class_1462ea390::ctor()
{
    this->vt = ((struct class_1462ea390_vtbl *)((void *)&g_1462ea390));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    return this;
}
