#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142551230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142551230(struct s_142551230_0 *a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_142551230_32 *v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1 + 120;
    v3 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
    do {
        *(uint32_u *)(v2 - 12) = 0;
        v4 = v2 - 8;
        v5 = *(ptr_u *)v4;
        if (v2 != v5 && v5 != NULL) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 16) = 8;
        *(uint64_u *)v4 = 0;
        v6 = *(ptr_u *)(v2 - 32);
        if (v6 == NULL) goto continue_b7;
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 != 1) goto continue_b7;
        VCALL(v6, 1)(v6);
        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 2)(v6);
        }
    continue_b7:
        v2 = v2 + 264;
        v3 = v3 - 264;
    } while (v3 != 0);
    a1->f0x4_32 = 0;
    return;
}
