#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145643f90.h"
#include "americas/src/sub_story/game/network/network_140090830.h"
#include "americas/src/sub_story/game/network/network_145640510.h"

uint64_t sub_145643f90(void *a1, void *a2)
{
    uint64_t v1, v5, v13, v15;
    uint128_t v2, v3;
    void *v4, *v7, *v11, *v12, *v14;
    int64_t v6;
    uint32_t v8, v9, v10, v16;

    v1 = sub_145643e40();
    if ((uint32_t)v1 != 0x3f1ba1a4) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x4d439805;
    }
    v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
    v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v4 = a1 + 4;
    if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x35853740) {
        if (a2 != NULL) {
            v5 = sub_140090830(4336);
            *(uint64_u *)a2 = v5;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = (void *)(v5 + (v6 << 2));
                    *(uint32_u *)v7 = 0;
                    v8 = *(uint8_t *)v4;
                    *(uint32_u *)v7 = v8;
                    v9 = ((uint32_t)*(uint8_t *)(v4 + 1) << 8) | v8;
                    *(uint32_u *)v7 = v9;
                    v10 = ((uint32_t)*(uint8_t *)(v4 + 2) << 16) | v9;
                    *(uint32_u *)v7 = v10;
                    v11 = v4 + 4;
                    *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v4 + 3) << 24) | v10;
                    v6 = v6 + 1;
                    v4 = v11;
                } while (v6 < 60);
                v12 = (void *)(v5 + 240);
                v13 = 16;
                for (;;) {
                    v14 = v11;
                    v15 = 256;
                    do {
                        *(uint8_t *)v12 = 0;
                        v11 = v14 + 1;
                        *(uint8_t *)v12 = *(uint8_t *)v14;
                        v12 = v12 + 1;
                        v14 = v11;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    if (v13 == 1) {
                        v16 = 0x3f1ba1a4;
                        return v16;
                    }
                    v13 = v13 - 1;
                }
            }
            v16 = 0x74c862a5;
        } else {
            v16 = 0x2f62196c;
        }
    } else {
        v16 = 0x2c3cbb02;
    }
    return v16;
}
