#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14101beb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/scene/scene_14101bf20.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

int8_t sub_14101beb0(void)
{
    struct s_14101beb0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint32_t v5, v6;

    v1 = *(ptr_u *)&g_147bc7e68;
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v3);
    }
    v5 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    sub_14101bf20(v1);
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        v7 = sub_144de8620();
        v8 = atomic_cas64((uint64_t)&v1->f0x8_64, v7, 0xffffffffffffffff);
        VCALL(v1, 8)(v1);
    }
    return 1;
}
