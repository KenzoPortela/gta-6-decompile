#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e97020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_1427c64b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_143e97020(void *a1, uint32_t a2, struct s_143e97020_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v5, v6, v9, v10, v12, v17, v18, v19, v20, v21;
    struct s_1427c65e0_1 *v3;
    uint64_t v4, v7, v13, v15, v16;
    void *v8, *v11;
    bool v14;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v3 = (struct s_1427c65e0_1 *)sub_14526e340(local_68);
    if (v3 == NULL) {
        return 0;
    }
    *(uint128_t *)local_68 = 0;
    if (a3 == NULL) {
        v4 = 0;
    } else {
        v5 = a3->f0x8_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            *(ptr_u *)&local_68[24] = v3;
            *(uint32_u *)&local_68[20] = a2;
            v6 = 0;
            v7 = 0;
            v8 = NULL;
            v9 = 0;
            v10 = v5;
            v11 = NULL;
            do {
                v12 = *(uint32_u *)((void *)a3 + a3->f0x10_32 * v6 + 40);
                if (v12 == 0) goto continue_b19;
                v13 = (uint32_t)v7;
                v14 = (uint32_t)v7 == 0;
                if (!v14) {
                    v15 = v13 << 2;
                    v16 = 0;
                    do {
                        if (*(uint32_u *)(v8 + v16) == v12) goto continue_b19;
                        v16 = v16 + 4;
                    } while (v15 != v16);
                }
                if ((uint32_t)v7 != v9) {
                    v17 = v9;
                } else {
                    v18 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                    if (!v14) {
                        memcpy(v11, v8, v13 << 2);
                    }
                    if (v8 != NULL) {
                        sub_144d9c130(v8);
                    }
                    *(ptr_u *)&local_68[8] = v11;
                    *(uint32_u *)local_68 = v18;
                    v7 = *(uint32_u *)&local_68[4];
                    v17 = v18;
                    v13 = v7;
                }
                v19 = (uint32_t)v7 + 1;
                *(uint32_u *)&local_68[4] = v19;
                *(uint32_u *)(v11 + (v13 << 2)) = v12;
                v10 = a3->f0x8_32;
                v7 = v19;
                v8 = v11;
                v9 = v17;
            continue_b19:
                v20 = v6 + 1;
                v6 = v20;
            } while (v6 < v10);
            v2 = *(uint32_u *)&local_68[20];
            v3 = *(ptr_u *)&local_68[24];
            v4 = *(uint64_u *)&local_68[8];
        }
    }
    sub_1427c65e0(&local_44, v3, v2, local_68);
    v21 = local_44;
    *(uint32_u *)&local_68[4] = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return v21;
}
