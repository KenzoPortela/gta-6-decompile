#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e07c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe390.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/script/script_143e03150.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

struct s_140aeb590_16 *sub_143e07c00(struct s_143e07c00_0 *a1, struct s_143e06b50_0 *a2)
{
    struct s_143e07c00_32 *v1;
    struct s_143e07c00_33 *v2;
    struct s_143e07c00_34 *v3;
    uint32_t v4, v7, v9, v13, v17, v18, v22;
    void *v5, *v14, *v23;
    struct s_143e07c00_35 *v6;
    uint64_t v8, v10, v11, v12, v15, v16, v19, v20, v21, v24;
    uint32_t local_24;

    v1 = (struct s_143e07c00_32 *)a1->f0x20_64;
    v2 = (struct s_143e07c00_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        return sub_140aeb590(0, 0, &g_14abc3cb0);
    }
    v3 = (struct s_143e07c00_34 *)a1->f0x18_64;
    v4 = v1->f0x1c_32;
    v5 = (void *)((uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64);
    if ((v3->f0x17_8 & 4) != 0) {
        v6 = (struct s_143e07c00_35 *)sub_14549ce50(v4, v5 + (uint64_t)v2->f0xd0_32 * 20, v2->f0xd4_32, &local_24);
        v7 = local_24;
        if (v7 == 0) {
            v8 = 0;
            return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
        }
        v9 = v3->f0xc_32;
        v10 = 0xffffffff;
        v11 = 0;
        v12 = 0;
        for (;;) {
            if ((v6->f0x10_32 & 0xffffff) == v9) break;
            v6 = (void *)v6 + 20;
            v11 = v11 + 1;
            local_24 = v7 + v10;
            if (v7 == (uint32_t)v11) {
                v8 = 0;
                return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
            }
            v10 = v10 - 1;
            v12 = v12 - 1;
        }
        v13 = (uint32_t)v12 + v7;
        if (v13 < 2) {
            v8 = 1;
            return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
        }
        v14 = (void *)v6 + 36;
        v15 = 1;
        v16 = ~v11 + v7;
        while ((*(uint32_u *)v14 & 0xffffff) == v9) {
            if (v16 == 1) {
                v8 = v13;
                return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
            }
            v14 = v14 + 20;
            v15 = v15 + 1;
            v16 = v16 - 1;
        }
    } else {
        v6 = (struct s_143e07c00_35 *)sub_14549ce50(v4, v5, v2->f0xd0_32, &local_24);
        v17 = local_24;
        if (v17 == 0) {
            v8 = 0;
            return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
        }
        v18 = v3->f0xc_32;
        v19 = 0xffffffff;
        v20 = 0;
        v21 = 0;
        while (v18 != v6->f0x10_16) {
            v6 = (void *)v6 + 20;
            v20 = v20 + 1;
            local_24 = v17 + v19;
            if (v17 == (uint32_t)v20) {
                v8 = 0;
                return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
            }
            v19 = v19 - 1;
            v21 = v21 - 1;
        }
        v22 = (uint32_t)v21 + v17;
        if (v22 < 2) {
            v8 = 1;
            return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
        }
        v23 = (void *)v6 + 36;
        v15 = 1;
        v24 = ~v20 + v17;
        while (v18 == *(uint16_u *)v23) {
            if (v24 == 1) {
                v8 = v22;
                return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
            }
            v23 = v23 + 20;
            v15 = v15 + 1;
            v24 = v24 - 1;
        }
    }
    local_24 = v15;
    v8 = (uint32_t)v15;
    return (struct s_140aeb590_16 *)sub_143e06b50(a2, v6, v8, v2);
}
