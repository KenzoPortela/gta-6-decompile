#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

int32_t sub_14087f1f0(uint32_t a1)
{
    return sub_14087f200(a1);
}

int32_t sub_14087f200(uint32_t a1)
{
    uint32_t v1, v2, v5, v9;
    bool v3;
    uint64_t v4, v6, v11, v12, v17, v19;
    void *v7, *v8, *v13, *v14, *v15, *v16, *v18;
    struct s_144faf600_0 *v10;

    v1 = *(uint32_u *)&g_148d3b7d4;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = 32;
    v5 = v1;
    v6 = 0;
    do {
        v7 = *(ptr_u *)&g_148d3b7d8;
        v8 = v7 + v4;
        v9 = *(uint32_u *)(v8 + 16) & 0x3fffff;
        if ((uint8_t)(v9 != 0x3fffff ? (uint32_t)((v2 == v9) & v3) : (uint32_t)(v2 == 0x3fffff)) != 1) goto continue_b10;
        v10 = *(ptr_u *)(v8 - 24);
        if (v10 != NULL) {
            sub_144faf600(v10);
            v5 = *(uint32_u *)&g_148d3b7d4;
            v7 = *(ptr_u *)&g_148d3b7d8;
        }
        v11 = v5 - 1;
        if (v6 == v11) {
            v12 = v6;
        } else {
            v13 = v7 + v4;
            v14 = v7 + v11 * 56;
            *(uint128_u *)(v13 - 32) = *(uint128_u *)v14;
            sub_140641050(v13 - 16, v14 + 16);
            sub_140641050(v13, v14 + 32);
            *(uint32_u *)(v13 + 16) = *(uint32_u *)(v14 + 48);
            v12 = *(uint32_u *)&g_148d3b7d4 - 1;
            v11 = v12;
            v7 = *(ptr_u *)&g_148d3b7d8;
        }
        *(uint32_u *)&g_148d3b7d4 = v11;
        v15 = v7 + v12 * 56;
        *(uint32_u *)(v15 + 36) = 0;
        v16 = v15 + 40;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)(v15 + 32) = 0;
        *(uint64_u *)v16 = 0;
        *(uint32_u *)(v15 + 20) = 0;
        v18 = v15 + 24;
        v19 = *(uint64_u *)v18;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)(v15 + 16) = 0;
        *(uint64_u *)v18 = 0;
        v5 = *(uint32_u *)&g_148d3b7d4;
    continue_b10:
        v6 = v6 + 1;
        v4 = v4 + 56;
    } while (v6 < v5);
    return v5;
}
