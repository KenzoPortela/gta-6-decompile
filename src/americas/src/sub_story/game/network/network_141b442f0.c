#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b442f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b442f0(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v6, *v9;
    uint32_t v4, v7, v8;
    uint64_t v5, v10;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 8;
    v3 = v1 + 12;
    v4 = *(uint32_u *)v3;
    if (v4 != *(uint32_u *)v2) {
        v5 = v4;
        v6 = *(ptr_u *)(v1 + 16);
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = *(uint32_u *)v3;
        if (v8 != 0) {
            memcpy(v6, *(uint64_u *)(v1 + 16), (uint64_t)v8 << 3);
        }
        v9 = v1 + 16;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)v9 = v6;
        *(uint32_u *)v2 = v7;
        v5 = *(uint32_u *)v3;
    }
    *(uint32_u *)v3 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    return;
}
