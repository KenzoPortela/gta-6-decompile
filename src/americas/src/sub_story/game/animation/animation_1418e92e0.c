#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e92e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1417cb3c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1418e92e0(struct s_1417cb3c0_0 *a1)
{
    if (a1 != NULL) {
        sub_1418e92f0(a1); return;
    }
    return;
}

void sub_1418e92f0(struct s_1417cb3c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    sub_1417cb3c0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3);
    sub_144d9dab0(v1); return;
}
