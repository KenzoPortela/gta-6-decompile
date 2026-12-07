#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfdb30.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f00.h"

int8_t sub_143dfdb30(struct s_141406f30_0 *a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)sub_141406f30(a1, a2) != -1;
    return v1;
}

int8_t sub_143dfdb50(struct s_143dfdb50_0 *a1)
{
    struct s_143dfdb50_32 *v1;
    uint64_t v2;

    v1 = (struct s_143dfdb50_32 *)a1->f0x0_64;
    v2 = sub_143dfdb30(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}
