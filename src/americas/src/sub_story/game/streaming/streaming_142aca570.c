#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca570.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aca570(uint64_t a1, struct s_142aca570_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v8;
    uint64_t v3, v4, v7, v9;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 40;
    v4 = 0;
    do {
        v5 = v2 + v4;
        *(uint32_u *)(v5 + 28) = 0;
        v6 = v5 + 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 24) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v5 + 12) = 0;
        v8 = v5 + 16;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v5 + 8) = 0;
        *(uint64_u *)v8 = 0;
        v4 = v4 + 40;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
