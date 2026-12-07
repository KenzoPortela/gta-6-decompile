#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aca060(uint64_t a1, struct s_142aca060_1 *a2)
{
    uint64_t v1, v4, v5, v8, v10;
    uint16_t v2;
    void *v3, *v6, *v7, *v9;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v2 = a2->f0x1a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x10_64;
    v4 = (uint64_t)v2 * 40;
    v5 = 0;
    do {
        v6 = v3 + v5;
        *(uint32_u *)(v6 + 28) = 0;
        v7 = v6 + 32;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v6 + 24) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v6 + 12) = 0;
        v9 = v6 + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v6 + 8) = 0;
        *(uint64_u *)v9 = 0;
        v5 = v5 + 40;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
