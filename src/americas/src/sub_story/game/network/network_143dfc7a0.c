#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfc7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

void *sub_143dfc7a0(void *a1)
{
    struct s_143dfc7a0_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x0_64;
    *(uint64_u *)v2 = ((int64_t)(int32_t)v1->f0x18_32 * 60 + (int32_t)v1->f0x20_32 + ((int64_t)(int32_t)v1->f0x10_32 * 3600 + (int64_t)(int32_t)v1->f0x8_32 * 86400)) * 1000;
    return v2;
}
