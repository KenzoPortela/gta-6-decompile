#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3d60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde460.h"

int8_t sub_1452d3d60(struct s_1452d3d60_0 *a1)
{
    uint8_t v1, v2;
    void *v3;
    uint64_t v4;

    if (a1->f0x0_64 == -1) {
        v1 = 1;
    } else {
        v1 = a1->f0x8_32 == 682;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
    } else {
        if (a1->f0x10_16 == 0) {
            v3 = (void *)&g_14678d1bb;
        } else {
            v3 = (void *)a1 + 18;
        }
        v4 = strcmp(v3, "http://example.com/");
        v2 = (uint32_t)v4 != 0;
    }
    return v2;
}
