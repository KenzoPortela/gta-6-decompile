#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3e80.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void sub_143df3e80(void *a1, double a2)
{
    (void)(atomic_xchg64((uint64_t)a1, as_u64(a2)));
    return;
}

void *sub_143df3e90(struct s_143df3e90_0 *a1)
{
    struct s_143df3e90_32 *v1;
    uint128_t v2;
    void *v3;

    v1 = (struct s_143df3e90_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143df3e80)(v1->f0x0_64, v1->f0x8_64,   &v2);
    v3 = (void *)a1->f0x8_64;
    *(uint64_u *)v3 = v2;
    return v3;
}
