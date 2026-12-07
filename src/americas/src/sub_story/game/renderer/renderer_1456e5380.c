#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e5380.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456e5380(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v6, v10;
    void *v3, *v4, *v7, *v8, *v11;
    uint64_t v5, v9, v12;
    uint32_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)a2;
    if (v1 >= *(uint32_u *)a1) {
        v2 = v1;
    } else {
        v3 = a2 + 8;
        local_48 = v1;
        *(uint128_u *)local_40 = 0;
        sub_140c4eb90(local_40, v3);
        v4 = a1 + 8;
        *(uint32_u *)a2 = *(uint32_u *)a1;
        sub_141b774b0(v3, v4);
        *(uint32_u *)a1 = local_48;
        sub_141b774b0(v4, local_40);
        *(uint32_u *)&local_40[4] = 0;
        v5 = *(uint64_u *)&local_40[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2 = *(uint32_u *)a2;
    }
    v6 = *(uint32_u *)a3;
    if (v6 >= v2) {
        return;
    }
    v7 = a3 + 8;
    local_48 = v6;
    *(uint128_u *)local_40 = 0;
    sub_140c4eb90(local_40, v7);
    *(uint32_u *)a3 = *(uint32_u *)a2;
    v8 = a2 + 8;
    sub_141b774b0(v7, v8);
    *(uint32_u *)a2 = local_48;
    sub_141b774b0(v8, local_40);
    *(uint32_u *)&local_40[4] = 0;
    v9 = *(uint64_u *)&local_40[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v10 = *(uint32_u *)a2;
    if (v10 < *(uint32_u *)a1) {
        local_48 = v10;
        *(uint128_u *)local_40 = 0;
        sub_140c4eb90(local_40, v8);
        *(uint32_u *)a2 = *(uint32_u *)a1;
        v11 = a1 + 8;
        sub_141b774b0(v8, v11);
        *(uint32_u *)a1 = local_48;
        sub_141b774b0(v11, local_40);
        *(uint32_u *)&local_40[4] = 0;
        v12 = *(uint64_u *)&local_40[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}
