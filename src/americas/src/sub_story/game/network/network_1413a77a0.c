#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1413a77a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

uint64_t sub_1413a77a0(struct s_1413a77a0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1413a77c0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_1413a77c0(void *a1)
{
    struct s_1413a77c0_32 *v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(ptr_u *)a1;
    if ((void *)v1 != &g_14abc3fe0) {
        sub_145373ee0(local_28, "0x%016I64x", v1->f0x10_64);
        v2 = strlen(local_28);
        a1 = (void *)sub_1406b19e0(local_28, (uint32_t)v2, 0);
    }
    return (uint64_t)a1;
}
