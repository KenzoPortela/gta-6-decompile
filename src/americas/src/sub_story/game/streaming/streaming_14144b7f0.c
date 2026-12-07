#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14144b7f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14144b7f0(struct s_14144b7f0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    sub_14144b860(a1);
    v1 = a1->f0x30_64;
    v2 = a1->f0x2c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            sub_14144b7f0(v1);
            v1 = v1 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}

void sub_14144b860(struct s_14144b860_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = a1->f0x30_64;
        v3 = (uint64_t)v1 * 56;
        for (;;) {
            sub_14144b7f0(v2);
            v2 = v2 + 56;
            v4 = v3 - 56;
            if (v3 == 56) break;
            v3 = v4;
        }
    }
    a1->f0x2c_32 = 0;
    return;
}
