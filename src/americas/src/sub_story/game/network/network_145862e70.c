#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145862e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"

int8_t sub_145862e70(struct s_145862e70_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    uint32_t v3;

    a1->f0x22f0_64 = 0;
    if (__builtin_expect(!!(a1->f0x22c4_32 != 0), 0)) {
        v1 = a1->f0x22f8_8;
        if (v1 >= 0) {
            v2 = *(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 8904);
            v3 = (int32_t)v1 - 1;
            a1->f0x22f0_64 = v2;
            a1->f0x22f8_8 = v3;
            if (v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
