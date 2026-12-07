#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ea8540.h"
#include "americas/src/sub_story/game/scene/scene_14101bf20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

void class_1461a4e30::vf1()
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5, v9, v10;
    uint32_t v7, v8;

    v1 = ((char *)((void *)this)) - 520;
    v2 = *(uint64_u *)v1;
    v3 = ((char *)((void *)this)) - 528;
    if (sub_144de8620() != v2) {
        VCALL(v3, 7)(v3);
        v4 = sub_144de8620();
        v5 = atomic_cas64((uint64_t)v1, 0xffffffffffffffff, v4);
    }
    v6 = ((char *)((void *)this)) - 512;
    v7 = atomic_add32((uint64_t)v6, 1);
    sub_14101bf20(((struct s_14101beb0_32 *)(v3)));
    v8 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v8 != 1) {
        return;
    }
    v9 = sub_144de8620();
    v10 = atomic_cas64((uint64_t)v1, v9, 0xffffffffffffffff);
    VCALL(v3, 8)(v3); return;
}
