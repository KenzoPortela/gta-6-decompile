#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e74c70.h"
#include "americas/src/sub_story/game/streaming/streaming_141421630.h"

struct s_141e74c70_0 *sub_141e74c70(struct s_141e74c70_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0xe0_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 160) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)((void *)a1 + 192) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return a1;
}
