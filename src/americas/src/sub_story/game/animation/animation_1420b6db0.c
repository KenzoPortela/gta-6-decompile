#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b6db0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420b6db0(struct s_1420b6db0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    struct s_1420b6db0_32 *v2;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = (struct s_1420b6db0_32 *)a1->f0x40_64;
    while (v2 != NULL) {
        VCALL(v2, 3)(v2, a2, a3, a4);
        v2 = (struct s_1420b6db0_32 *)v2->f0x8_64;
    }
    sub_144d9dab0(v1); return;
}
