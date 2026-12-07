#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f0920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_1407f0980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1407f0920(struct s_1407f0980_0 *a1)
{
    void *v1;
    uint8_t local_2c[4];

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    sub_1407f0970(a1, local_2c);
    sub_144d9dab0(v1);
    return;
}

void sub_1407f0970(struct s_1407f0980_0 *a1, void *a2)
{
    sub_1407f0980(a1, a2); return;
}
