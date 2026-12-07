#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebd00.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_1401ebae0_34 *class_1461b1a00::dtor()
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_18;

    this->vt = ((struct class_1461b1a00_vtbl *)((void *)&g_1461b1a00));
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_18);
    this->f0x20_64 = 0;
    return v2;
}
