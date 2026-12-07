#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14554fad0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f860.h"

void *sub_14554fad0(struct s_14554fad0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14588f860)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 5);
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v5 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v5 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(v5 + 24) = 0xff7fffffff7fffff;
    }
    return v5;
}
