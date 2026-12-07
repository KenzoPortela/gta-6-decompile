#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420cb510.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23490.h"

uint64_t sub_1420cb510(struct s_1420cb510_0 *a1, struct s_1420cb510_1 *a2)
{
    struct s_144e030b0_0 *v1;
    uint64_t v2, v7, v8, v9, v10, v14, v16, v18;
    void *v3, *v11;
    uint32_t v4, v5, v6, v12, v13;
    struct s_144e030b0_0 *v15;
    struct s_144e030b0_0 *v17;
    uint8_t local_c8[12];
    uint8_t local_b8[28];
    uint128_t local_98;
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint128_t local_58;

    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0xffffffff;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)local_80 = 0;
    *(uint32_u *)&local_b8[24] = 0xffffffff;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    sub_14019c3e0(local_80, local_b8, a2);
    VCALL(a2, 3)(a2, local_70, 0);
    sub_144e23490(*(uint64_u *)local_70, *(uint32_u *)&local_70[8], (void *)a1 + 2832);
    v1 = *(ptr_u *)local_80;
    if (v1 != NULL) {
        v2 = *(uint32_u *)&local_80[8];
        local_58 = *(uint128_t *)((void *)a1 + 2896);
        sub_144e030b0(v1, v2, &local_58);
    }
    v3 = (void *)a1->f0x9c0_64;
    v4 = a1->f0x9b0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            v11 = v3 + v10;
            v12 = *(uint8_t *)(v11 + 5);
            *(uint64_u *)local_c8 = ((uint32_t)*(uint8_t *)(v11 + 4) << 5) + a1->f0x10_64;
            *(uint32_u *)&local_c8[8] = v12;
            VCALL(a2, 9)(a2, local_70, *(uint8_t *)v11);
            sub_144df0570(local_70, local_c8);
            if (v5 == v4) {
                v13 = v4;
                goto continue_b14;
            }
            v13 = v5 + 1;
            for (;;) {
                if (v13 >= v4) {
                    if (v13 == v4) {
                        v13 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b14:
            v10 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
            v5 = v13;
        } while (v10 != v9);
    }
    v14 = sub_144df0920(a1, a2, 1);
    v15 = *(ptr_u *)local_b8;
    if (v15 != NULL) {
        v16 = *(uint32_u *)&local_b8[8];
        local_98 = *(uint128_t *)((void *)a1 + 2864);
        v14 = sub_144e030b0(v15, v16, &local_98);
    }
    v17 = *(ptr_u *)&local_b8[16];
    if (v17 != NULL) {
        v18 = *(uint32_u *)&local_b8[24];
        local_98 = *(uint128_t *)((void *)a1 + 2880);
        v14 = sub_144e030b0(v17, v18, &local_98);
    }
    return v14;
}
