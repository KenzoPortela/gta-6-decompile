#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145525350.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145525590.h"

uint64_t sub_145525350(struct s_145525350_0 *a1, struct s_145525350_1 *a2)
{
    uint32_t v1, v3, v4, v5, v13, v16, v17, v21, v24;
    void *v2, *v11, *v12, *v15, *v22;
    uint64_t v6, v7, v8, v9, v10, v14, v18, v19, v20, v23, v25;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a2->f0x8_32;
    v2 = (void *)a2->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = v2 + v10;
        v12 = v11 + 8;
        if (*(uint64_u *)v12 != 0) {
            sub_1410872a0(&g_14ab7ebb0, local_58, v11);
            if (*(uint8_t *)&local_58[16] == 1) {
                v13 = *(uint32_u *)&local_58[12];
                v14 = (uint64_t)(v13 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v13 & 0xf) << 3);
                *(uint32_u *)(v14 + 16) = *(uint32_u *)v11;
                *(uint32_u *)(v14 + 20) = a1->f0x14_32;
            }
            sub_145525590(&g_14ab7eab0, *(uint32_u *)v11, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)v12 + 34) == 1) {
                v15 = *(ptr_u *)&g_14ab7ebc8;
                v16 = *(uint32_u *)&g_14ab7ebc4;
                if (v16 != 0) {
                    v17 = *(uint32_u *)v11;
                    v18 = (uint64_t)v16 << 2;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)(v15 + v19) == v17) goto L_b18;
                        v19 = v19 + 4;
                    } while (v18 != v19);
                }
                if (v16 == *(uint32_u *)&g_14ab7ebc0) {
                    v20 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                    local_60 = v20;
                    v15 = (void *)sub_144d9c140(4, v20 << 2);
                    v21 = *(uint32_u *)&g_14ab7ebc4;
                    if (v21 != 0) {
                        v22 = *(ptr_u *)&g_14ab7ebc8;
                        local_68 = (uint64_t)v15;
                        memcpy(v15, v22, (uint64_t)v21 << 2);
                        v15 = (void *)local_68;
                    }
                    v23 = *(uint64_u *)&g_14ab7ebc8;
                    if (v23 != 0) {
                        local_68 = (uint64_t)v15;
                        sub_144d9c130(v23);
                        v15 = (void *)local_68;
                    }
                    v24 = local_60;
                    *(ptr_u *)&g_14ab7ebc8 = v15;
                    *(uint32_u *)&g_14ab7ebc0 = v24;
                    v25 = *(uint32_u *)&g_14ab7ebc4;
                } else {
                    v25 = v16;
                }
                *(uint32_u *)&g_14ab7ebc4 = (uint32_t)v25 + 1;
                *(uint32_u *)(v15 + (v25 << 2)) = *(uint32_u *)v11;
            }
        }
    L_b18:
        if (v4 == v3) {
            v7 = v3;
            goto continue_b25;
        }
        v7 = v4 + 1;
        for (;;) {
            if ((uint32_t)v7 >= v3) {
                if ((uint32_t)v7 == v3) {
                    v7 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) break;
            v7 = (uint32_t)v7 + 1;
        }
    continue_b25:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 272 + (uint8_t)((uint32_t)v7 << 4) + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}
