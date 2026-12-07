#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145997530.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_142be80b0.h"
#include "americas/src/sub_story/game/network/network_142be80c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145810630.h"

struct class_14633fb20 *sub_145997530(void)
{
    struct class_14633fb20 *v1;

    v1 = (struct class_14633fb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14633fb20 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633fb20 *class_14633fb20::ctor()
{
    ((struct class_14633fb00 *)((struct class_14633fb00 *)this))->ctor();
    this->vt = ((struct class_14633fb20_vtbl *)((void *)&g_14633fb20));
    this->f0x20_64 = 0;
    return this;
}
