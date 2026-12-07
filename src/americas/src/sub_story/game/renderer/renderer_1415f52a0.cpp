#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f52a0.h"
#include "americas/src/sub_story/game/stats/stats_14034cfa0.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b44bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ccc10 *sub_1415f52a0(void)
{
    struct class_1463ccc10 *v1;

    v1 = (struct class_1463ccc10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1463ccc10 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463ccc10 *class_1463ccc10::ctor()
{
    ((struct class_1463ccb30 *)((struct class_1463ccb30 *)this))->ctor();
    this->vt = ((struct class_1463ccc10_vtbl *)((void *)&g_1463ccc10));
    this->f0x84_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
