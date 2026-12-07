#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85910.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afe80.h"

int8_t sub_143e85910(struct s_143e85910_0 *a1)
{
    struct s_143e85910_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint128_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9ce61954d5d63565;
    }
    v1 = (struct s_143e85910_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = (void *)v1->f0x10_64;
    local_18 = *(uint128_u *)v1;
    v4 = sub_1419afe80(&local_18, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return v4;
}
