#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe4b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_1437fe4b0(struct s_1437fe4b0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    return VCALL(v1, 20)(v1, a1);
}
