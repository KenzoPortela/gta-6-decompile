#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e07dc0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/script/script_143e03150.h"
#include "americas/src/sub_story/game/network/network_143e07c00.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"

int32_t sub_143e07dc0(struct s_143e07dc0_0 *a1, struct s_1453d3ce0_1 *a2)
{
    struct s_143e07dc0_32 *v1;
    struct s_143e07dc0_33 *v2;
    struct s_143e07dc0_34 *v3;
    uint32_t v4, v7, v10, v14, v18, v19, v23;
    void *v5, *v15, *v24;
    struct s_143e07dc0_35 *v6;
    uint64_t v8, v9, v11, v12, v13, v16, v17, v20, v21, v22, v25;
    uint32_t local_24;

    v1 = (struct s_143e07dc0_32 *)a1->f0x20_64;
    v2 = (struct s_143e07dc0_33 *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (struct s_143e07dc0_34 *)a1->f0x18_64;
        v4 = v1->f0x1c_32;
        v5 = (void *)((uint64_t)v2->f0xcc_32 * 20 + v2->f0xa0_64);
        if ((v3->f0x17_8 & 4) != 0) {
            v6 = (struct s_143e07dc0_35 *)sub_14549ce50(v4, v5 + (uint64_t)v2->f0xd0_32 * 20, v2->f0xd4_32, &local_24);
            v7 = local_24;
            if (v7 == 0) {
                v8 = 0;
                v9 = sub_143e069c0(a2, v6, v8, v2);
                return v9;
            }
            v10 = v3->f0xc_32;
            v11 = 0xffffffff;
            v12 = 0;
            v13 = 0;
            for (;;) {
                if ((v6->f0x10_32 & 0xffffff) == v10) break;
                v6 = (void *)v6 + 20;
                v12 = v12 + 1;
                local_24 = v7 + v11;
                if (v7 == (uint32_t)v12) {
                    v8 = 0;
                    v9 = sub_143e069c0(a2, v6, v8, v2);
                    return v9;
                }
                v11 = v11 - 1;
                v13 = v13 - 1;
            }
            v14 = (uint32_t)v13 + v7;
            if (v14 < 2) {
                v8 = 1;
                v9 = sub_143e069c0(a2, v6, v8, v2);
                return v9;
            }
            v15 = (void *)v6 + 36;
            v16 = 1;
            v17 = ~v12 + v7;
            while ((*(uint32_u *)v15 & 0xffffff) == v10) {
                if (v17 == 1) {
                    v8 = v14;
                    v9 = sub_143e069c0(a2, v6, v8, v2);
                    return v9;
                }
                v15 = v15 + 20;
                v16 = v16 + 1;
                v17 = v17 - 1;
            }
        } else {
            v6 = (struct s_143e07dc0_35 *)sub_14549ce50(v4, v5, v2->f0xd0_32, &local_24);
            v18 = local_24;
            if (v18 == 0) {
                v8 = 0;
                v9 = sub_143e069c0(a2, v6, v8, v2);
                return v9;
            }
            v19 = v3->f0xc_32;
            v20 = 0xffffffff;
            v21 = 0;
            v22 = 0;
            while (v19 != v6->f0x10_16) {
                v6 = (void *)v6 + 20;
                v21 = v21 + 1;
                local_24 = v18 + v20;
                if (v18 == (uint32_t)v21) {
                    v8 = 0;
                    v9 = sub_143e069c0(a2, v6, v8, v2);
                    return v9;
                }
                v20 = v20 - 1;
                v22 = v22 - 1;
            }
            v23 = (uint32_t)v22 + v18;
            if (v23 < 2) {
                v8 = 1;
                v9 = sub_143e069c0(a2, v6, v8, v2);
                return v9;
            }
            v24 = (void *)v6 + 36;
            v16 = 1;
            v25 = ~v21 + v18;
            while (v19 == *(uint16_u *)v24) {
                if (v25 == 1) {
                    v8 = v23;
                    v9 = sub_143e069c0(a2, v6, v8, v2);
                    return v9;
                }
                v24 = v24 + 20;
                v16 = v16 + 1;
                v25 = v25 - 1;
            }
        }
        local_24 = v16;
        v8 = (uint32_t)v16;
        v9 = sub_143e069c0(a2, v6, v8, v2);
        return v9;
    }
    return 0;
}
