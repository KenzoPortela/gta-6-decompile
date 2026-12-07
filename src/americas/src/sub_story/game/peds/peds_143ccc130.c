#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccc130.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"

void sub_143ccc130(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v11, *v14;
    struct s_143ccc130_34 *v2;
    struct s_143ccc130_32 *v3;
    uint32_t v4, v5, v12, v13, v17, v20;
    uint16_t v6;
    struct s_143ccc130_33 *v7, *v9;
    uint64_t v8, v10, v15, v16, v18, v19;

    v1 = (void *)a5;
    v2 = (struct s_143ccc130_34 *)a6;
    v3 = (struct s_143ccc130_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        return;
    }
    do {
        v4 = *(uint32_u *)v1;
        if (v4 != 0) {
            v5 = v4;
        } else {
            v5 = v3->f0x18_32;
        }
        *(uint32_u *)v1 = v5;
        v6 = v3->f0x38_16;
        if (__builtin_expect(!!(v6 != 0), 1)) {
            v7 = (struct s_143ccc130_33 *)v3->f0x30_64;
            v8 = v6;
            v9 = v7;
            do {
                v10 = v8 >> 1;
                v11 = (void *)v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3);
                v12 = *(uint32_u *)v11;
                v8 = v12 > 0xe0e2074b ? v10 : ~v10 + v8;
                v9 = (struct s_143ccc130_33 *)(v12 < 0xe0e2074c ? (uint64_t)v11 + 24 : (uint64_t)v9);
            } while ((int64_t)v8 > 0);
            if ((uint64_t)v9 != (uint64_t)v7 + (uint64_t)v6 * 24 && v9->f0x0_32 == 0xe0e2074c) {
                v13 = v9->f0xc_32;
                if (v13 != 0) {
                    v14 = (void *)v9->f0x10_64;
                    v15 = (uint64_t)v13 << 2;
                    v16 = 0;
                    do {
                        v17 = *(uint32_u *)(v14 + v16);
                        if (v17 == 0xd7fa2e74) {
                            *(uint8_t *)a4 = 1;
                        } else {
                            if (__builtin_expect(!!(v17 == 0x90276800), 1)) {
                                *(uint8_t *)a3 = 1;
                                return;
                            }
                            v18 = v2->f0x0_64;
                            v19 = v2->f0x8_64;
                            if (v18 == 0) {
                                ((fn_t)v19)(v17);
                            } else {
                                ((fn_t)v19)(v18, v17);
                            }
                        }
                        v16 = v16 + 4;
                    } while (v15 != v16);
                }
            }
        }
        v20 = v3->f0x4_32;
        if (v20 == 0) {
            return;
        }
        v3 = (struct s_143ccc130_32 *)sub_140065fb0(a1, v20);
    } while (v3 != NULL);
    return;
}
