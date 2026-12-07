#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141199390.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"

struct s_1406b19e0_16 *sub_141199390(struct s_141199390_0 *a1)
{
    struct s_141199390_32 *v1;
    struct s_1406b19e0_16 *v2;

    v1 = (struct s_141199390_32 *)a1->f0x0_64;
    v2 = (struct s_1406b19e0_16 *)sub_1411993c0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64);
    *(ptr_u *)a1->f0x8_64 = v2;
    return v2;
}

struct s_1406b19e0_16 *sub_1411993c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a1;
    *(uint64_u *)&local_18[8] = a2;
    *(uint64_u *)&local_18[16] = a3;
    return (struct s_1406b19e0_16 *)sub_140450a80(local_18, 3);
}
