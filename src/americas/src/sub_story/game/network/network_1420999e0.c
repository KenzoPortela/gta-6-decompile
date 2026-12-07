#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420999e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1420999e0(struct s_1420999e0_0 *a1)
{
    void *v1, *v7;
    uint32_t v2, v4, v6, v8, v9;
    uint64_t v3, v5;
    uint64_t local_20;

    sub_144fc9930(&local_20, 0);
    v1 = (void *)a1 + 8240;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint64_u *)(a1->f0x8_64 + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 8);
                v4 = a1->f0x4_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    a1->f0x4_32 = 0;
    v6 = a1->f0x24_32;
    v7 = (void *)a1->f0x28_64;
    v8 = v6;
    while (v8 != 0) {
        if (*(uint64_u *)v7 != 0) {
            v9 = v8 - 1;
            *(uint64_u *)v7 = 0;
            a1->f0x24_32 = v9;
            v8 = v9;
        }
        v7 = v7 + 16;
    }
    sub_144d9dab0(v1);
    sub_144fd9d80(local_20);
    return;
}
