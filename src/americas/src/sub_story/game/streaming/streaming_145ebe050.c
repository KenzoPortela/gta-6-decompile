#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebe050.h"

void sub_145ebe050(struct s_145ebe050_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461631c0;
    a1->f0x90_16 = 0;
    *(v256_u *)((void *)a1 + 84) = v1;
    *(uint64_u *)((void *)a1 + 116) = 0x3f333333;
    *(uint64_u *)((void *)a1 + 124) = 0x3e4ccccd3f800000;
    a1->f0x84_64 = 0x3f80000000000000;
    a1->f0x8c_32 = 0x3e99999a;
    a1->f0x92_8 = 0;
    return;
}
