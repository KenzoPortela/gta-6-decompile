#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14557b900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

int8_t sub_14557b900(struct s_14557b900_0 *a1, struct s_14557b900_1 *a2)
{
    uint64_t r11;
    uint64_t r10;
    void *v1, *v2, *v5, *v6, *v15, *v21, *v22, *v30;
    uint32_t v3, v4, v7, v8, v10, v12, v16, v18, v19, v20, v23, v24, v26, v28, v31, v33;
    uint64_t v9, v11, v25, v27;
    uint8_t v13, v14, v17, v29, v32, v34;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (void *)a2->f0x10_64;
    v2 = (void *)a2->f0x28_64;
    v3 = a1->f0x8_32;
    if (v3 != 0 && *(uint32_u *)(v2 + 4) != v3) {
        return 0;
    }
    v4 = a1->f0x14_32;
    if (v4 != 0) {
        if (*(uint32_u *)(v2 + 24) == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x18_64;
        v6 = v5 + ((uint64_t)v4 << 2);
        do {
            v7 = *(uint32_u *)v5;
            v8 = *(uint32_u *)&g_149fefaf8;
            local_5c = v7;
            if (v8 == 0 || v7 == 0) {
                return 0;
            }
            v9 = *(uint64_u *)&g_149fefb00;
            v10 = v8 - 1;
            v11 = v10 & v7;
            v12 = *(uint32_u *)(v9 + (v11 << 3));
            v13 = v12 != 0;
            v14 = v13;
            if (((v12 != v7) & v13) == 1) {
                v15 = (void *)(v9 + 8);
                for (;;) {
                    v11 = (uint32_t)(((uint64_t)v15 + (v11 << 3) - v9) >> 3) & v10;
                    v16 = *(uint32_u *)(v9 + (v11 << 3));
                    v17 = v16 != 0;
                    v14 = v17;
                    if ((v17 & (v16 != v7)) == 0) break;
                }
            }
            if (v14 == 0) {
                return 0;
            }
            sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
            v18 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v18 < 0 || !((*(uint32_u *)(v2 + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1)) {
                return 0;
            }
            v5 = v5 + 4;
            r11 = __clobbered_r11;
        } while (v5 != v6);
        r10 = __clobbered_r10;
    }
    v19 = a1->f0x20_32;
    if (v19 != 0 && (v1 == NULL || *(uint32_u *)(v1 + 4) != v19)) {
        return 0;
    }
    v20 = a1->f0x2c_32;
    if (v20 == 0) {
        return 1;
    }
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(v1 + 24) == 0) {
        return 0;
    }
    v21 = (void *)a1->f0x30_64;
    v22 = v21 + ((uint64_t)v20 << 2);
    for (;;) {
        v23 = *(uint32_u *)v21;
        v24 = *(uint32_u *)&g_149fefaf8;
        local_5c = v23;
        if (v24 == 0 || v23 == 0) break;
        v25 = *(uint64_u *)&g_149fefb00;
        v26 = v24 - 1;
        v27 = v26 & v23;
        v28 = *(uint32_u *)(v25 + (v27 << 3));
        v29 = v28 != 0;
        if (v28 != 0 && v28 != v23) {
            v30 = (void *)(v25 + 8);
            do {
                v27 = (uint32_t)(((uint64_t)v30 + (v27 << 3) - v25) >> 3) & v26;
                v31 = *(uint32_u *)(v25 + (v27 << 3));
                v32 = v31 != 0;
                v29 = v32;
            } while ((v32 & (v31 != v23)) != 0);
        }
        if (v29 == 0) break;
        sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
        v33 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v33 < 0) break;
        v34 = (*(uint32_u *)(v1 + ((uint64_t)(v33 >> 5) << 2) + 24) >> (v33 & 0x1f)) & 1;
        v21 = v21 + 4;
        if ((v34 & (v21 != v22)) == 0) {
            return v34;
        }
        r10 = __clobbered_r10;
    }
    return 0;
}
