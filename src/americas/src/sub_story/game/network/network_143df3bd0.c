#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3bd0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

uint64_t sub_143df3bd0(void *a1, uint64_t a2)
{
    return atomic_add64((uint64_t)a1, a2);
}

uint64_t sub_143df3be0(struct s_143df3be0_0 *a1)
{
    struct s_143df3be0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3be0_32 *)a1->f0x0_64;
    v2 = sub_143df3bd0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}
