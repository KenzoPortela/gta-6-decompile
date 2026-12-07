#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145811000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323130 *sub_145811000(void)
{
    struct class_146323130 *v1;

    v1 = (struct class_146323130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_146323130 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323130 *class_146323130::ctor()
{
    this->vt = ((struct class_146323130_vtbl *)((void *)&g_146323130));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
