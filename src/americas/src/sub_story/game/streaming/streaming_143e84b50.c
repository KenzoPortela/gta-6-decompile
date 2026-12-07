#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e84b50.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb31c0.h"

void *sub_143e84b50(struct s_143e84b50_0 *a1)
{
    struct s_143e84b50_32 *v1;
    uint128_t v2;
    void *v3;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x79f684442f201e3b;
    }
    v1 = (struct s_143e84b50_32 *)a1->f0x0_64;
    v2 = sub_143eb31c0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v3 = (void *)a1->f0x8_64;
    *(uint32_u *)v3 = v2;
    return v3;
}
