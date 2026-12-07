#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412aa6f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

struct s_1406b19e0_16 *sub_1412aa6f0(struct s_1412aa6f0_0 *a1)
{
    struct s_1406b19e0_16 *v1;

    v1 = (struct s_1406b19e0_16 *)sub_1412aa720(*(uint64_u *)(*(uint64_u *)*(uint64_u *)a1->f0x0_64 + 16));
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_1406b19e0_16 *sub_1412aa720(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_28[32];

    sub_145373ee0(local_28, "0x%016I64x", a1);
    v1 = strlen(local_28);
    return (struct s_1406b19e0_16 *)sub_1406b19e0(local_28, (uint32_t)v1, 0);
}
