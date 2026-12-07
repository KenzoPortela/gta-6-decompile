#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141705790.h"
#include "americas/src/sub_story/game/streaming/streaming_1417057f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c9e40 *sub_141705790(void)
{
    struct class_1461c9e40 *v1;

    v1 = (struct class_1461c9e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461c9e40 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461c9e40 *class_1461c9e40::ctor()
{
    ((struct class_1461c9e10 *)((struct class_1461c9e10 *)this))->ctor();
    this->vt = ((struct class_1461c9e40_vtbl *)((void *)&g_1461c9e40));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
