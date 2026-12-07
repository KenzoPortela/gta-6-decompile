#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e2f60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_1455e2f60(struct s_1455e2f60_0 *a1)
{
    struct s_1455e2f60_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455e2f60_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}
