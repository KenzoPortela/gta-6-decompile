#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8e530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9a770.h"

void *sub_143e8e530(struct s_143e8e530_0 *a1)
{
    uint128_t v1;
    void *v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9e8c7ce1c021404f;
    }
    v1 = sub_143e9a770(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}
