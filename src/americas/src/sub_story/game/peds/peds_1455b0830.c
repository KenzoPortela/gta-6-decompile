#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0830.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"

int8_t sub_1455b0830(uint64_t a1, struct s_1455b0830_1 *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 < v1) {
        v3 = (void *)a2->f0x10_64;
        if (v3 != NULL) {
            *(uint64_u *)(v3 + ((uint64_t)v2 << 3)) = a1;
        }
        a2->f0x4_32 = v2 + 1;
    }
    return v2 < v1;
}
