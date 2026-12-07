#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85ab0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/text/text_141890420.h"

void *sub_143e85ab0(struct s_143e85ab0_0 *a1)
{
    struct s_143e85ab0_32 *v1;
    uint128_t v2;
    void *v3;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6d8e39dc72adfd0;
    }
    v1 = (struct s_143e85ab0_32 *)a1->f0x0_64;
    v2 = sub_1418909c0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v3 = (void *)a1->f0x8_64;
    *(uint32_u *)v3 = v2;
    return v3;
}
