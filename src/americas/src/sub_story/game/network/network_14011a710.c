#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011a710.h"
#include "americas/src/sub_story/game/network/network_14011a080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14011a710(struct s_14011a710_0 *a1)
{
    struct s_14011a080_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t local_20;

    v1 = (struct s_14011a080_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + (uint64_t)v2 * 40;
        do {
            sub_14011a080(v1);
            sub_144fefc30((void *)v1 + 4);
            v1 = (void *)v1 + 40;
        } while (v1 != v3);
        v1 = (struct s_14011a080_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return;
}
