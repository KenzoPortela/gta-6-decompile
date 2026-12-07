#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b27c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void *sub_1455b27c0(struct s_1455b27c0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    int64_t v4;
    void *v6;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32 + (uint64_t)a1;
    if (v1 == 0) {
        return (void *)(*(uint16_u *)v2 == a2 ? v2 : 0);
    }
    v3 = v1;
    v4 = v1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v2 + ((v5 + (v3 & 0xfffffffffffffffe)) << 2));
        if (*(uint16_u *)v6 >= a2) {
            v3 = v5;
        } else {
            v3 = ~v5 + v4;
            v2 = (uint64_t)v6 + 12;
        }
        v4 = v3;
    } while (v4 > 0);
    return (void *)(*(uint16_u *)v2 == a2 ? v2 : 0);
}
