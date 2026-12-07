#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141957cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"

struct s_1406b19e0_16 *sub_141957cb0(struct s_141957cb0_0 *a1)
{
    struct s_141957cb0_32 *v1;
    struct s_1406b19e0_16 *v2;

    v1 = (struct s_141957cb0_32 *)a1->f0x0_64;
    v2 = (struct s_1406b19e0_16 *)sub_141957ce0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64, v1->f0x18_64);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_1406b19e0_16 *sub_141957ce0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_28[32];

    *(uint64_u *)local_28 = a1;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a3;
    *(uint64_u *)&local_28[24] = a4;
    return (struct s_1406b19e0_16 *)sub_140450a80(local_28, 4);
}
