#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfff40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

struct s_1406b19e0_16 *sub_143dfff40(int8_t a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "%d", (uint32_t)a1);
    v1 = strlen(local_28);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_28, (uint32_t)v1, 0);
}

struct s_1406b19e0_16 *sub_143dfff80(struct s_143dfff80_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_143dfff40(*(uint8_t *)*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}
