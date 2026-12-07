#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144792140.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_144792140(struct s_144792140_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;

    v1 = a1->f0x28_16;
    v2 = (void *)a1->f0x20_64;
    a1->f0x28_16 = v1 + 1;
    *(uint64_u *)(v2 + ((uint64_t)v1 << 3)) = *(uint64_u *)a2;
    return;
}
