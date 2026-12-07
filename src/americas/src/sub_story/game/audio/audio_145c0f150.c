#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0f150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0eb0.h"
#include "americas/src/sub_story/game/network/network_141dff300.h"

struct s_145c0f150_0 *sub_145c0f150(struct s_145c0f150_0 *a1)
{
    void *v1;

    a1->f0x0_8 = 254;
    v1 = (void *)a1 + 40;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    *(uint128_u *)((void *)a1 + 36) = 0;
    a1->f0x48_64 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 1024;
    a1->f0x2050_32 = 0;
    sub_141ad0eb0((void *)a1 + 8280);
    a1->f0x8060_8 = 0;
    a1->f0x8068_64 = 0;
    a1->f0x8070_32 = 0;
    sub_141dff300(v1);
    return a1;
}
