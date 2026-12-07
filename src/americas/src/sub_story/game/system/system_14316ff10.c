#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14316ff10.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14316ff10(uint64_t a1, struct s_14316ff10_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6, *v8, *v10, *v12;
    uint64_t v3, v4, v7, v9, v11, v13;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 72;
    v4 = 0;
    do {
        v5 = v2 + v4;
        *(uint32_u *)(v5 + 60) = 0;
        v6 = v5 + 64;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 56) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v5 + 44) = 0;
        v8 = v5 + 48;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v5 + 40) = 0;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v5 + 28) = 0;
        v10 = v5 + 32;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v5 + 24) = 0;
        *(uint64_u *)v10 = 0;
        *(uint32_u *)(v5 + 12) = 0;
        v12 = v5 + 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(v5 + 8) = 0;
        *(uint64_u *)v12 = 0;
        v4 = v4 + 72;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
