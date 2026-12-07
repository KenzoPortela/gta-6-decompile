#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549ef00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140c33a60.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14549ef00(uint64_t a1, void *a2, struct s_14549ef00_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v7, v10, v35, v38, v42;
    uint32_t v4, v6, v8, v9, v11, v13, v14, v17, v18, v19, v21, v25, v28, v31, v43, v44;
    struct s_14549ef00_33 *v5;
    struct s_14549ef00_35 *v12;
    void *v15, *v20, *v26, *v27, *v32, *v33, *v36, *v39, *v41;
    struct s_14549ef00_37 *v16;
    uint16_t v22, v29, v34, v37, v40;
    bool v23;
    uint128_t v24, v30;
    uint8_t local_40b8[56];

    __chkstk();
    *(uint64_u *)&local_40b8[40] = a1;
    *(ptr_u *)&local_40b8[32] = a4;
    *(ptr_u *)&local_40b8[48] = a2;
    v1 = 1;
    do {
        v1 = (uint32_t)v1 - 1;
        v2 = (uint64_t)local_40b8 + (v1 << 4);
        v3 = *(uint64_u *)(v2 + 48) + 4;
        v4 = *(uint32_u *)v3;
        if (((uint8_t)v4 & 0xf) == 0) continue;
        v5 = *(ptr_u *)(v2 + 40);
        v6 = v4;
        v7 = 0;
        for (;;) {
            v8 = (v6 >> 4) & 0xfffff;
            v9 = (uint32_t)(v7 + v8) / 1365;
            v10 = *(uint64_u *)(*(uint64_u *)(v5->f0x88_64 + 16) + (v9 << 4)) + (uint64_t)(v8 - v9 * 1365 + (uint32_t)v7) * 12;
            v11 = *(uint32_u *)v10;
            if (v11 == -1) goto continue_b13;
            v12 = (struct s_14549ef00_35 *)sub_144f0eb80(v11, 0);
            if (v12 == NULL) goto continue_b13;
            v13 = *(uint16_u *)(v10 + 4);
            v14 = ((v13 >> 2) * 0x5817) >> 21;
            v15 = (void *)(*(uint64_u *)(*(uint64_u *)(v12->f0x98_64 + 16) + (v14 << 4)) + (uint64_t)(v14 * 0xfffffe8c + v13) * 44);
            if ((int16_t)a3->f0x0_16 >= *(int16_u *)(v15 + 14) || (int16_t)a3->f0x4_16 >= *(int16_u *)(v15 + 18) || (int16_t)a3->f0x8_16 >= *(int16_u *)(v15 + 22) || *(int16_u *)(v15 + 12) >= (int16_t)a3->f0x2_16) goto continue_b13;
            if (*(int16_u *)(v15 + 16) >= (int16_t)a3->f0x6_16 || *(int16_u *)(v15 + 20) >= (int16_t)a3->f0xa_16) goto continue_b13;
            v16 = (struct s_14549ef00_37 *)sub_144e9fbf0(*(uint64_u *)&local_40b8[32], v15, 0);
            if (v16 == NULL) goto continue_b13;
            v17 = v16->f0x10_32;
            if (((uint8_t)v17 & 1) != 0) goto continue_b13;
            v16->f0x10_32 = v17 | 1;
            if ((*(uint8_t *)(v15 + 40) & 0x3e) != 0) {
                v18 = *(uint32_u *)v3;
                v19 = (v18 >> 4) & 0xfffff;
                v20 = *(ptr_u *)(v5->f0x80_64 + 16);
                v21 = v7 + v19;
                v22 = *(uint16_u *)(*(uint64_u *)(v20 + (v21 >> 13 << 4)) + ((uint64_t)(v21 & 0x1fff) << 1));
                v23 = ((uint8_t)v5->f0x10_32 & 1) == 0;
                if (v23) {
                    v24 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v22 << 4));
                } else {
                    v25 = (((uint32_t)v22 >> 1) * 0xc00d) >> 26;
                    v26 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v25 << 4));
                    if (v26 == NULL) {
                        v24 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v22 << 4));
                    } else {
                        v27 = v26 + (uint64_t)(v22 + v25 * 0xfffff556) * 6;
                        v24 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v27, *(uint16_u *)(v27 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                    }
                }
                v28 = v19 + (uint8_t)(v7 + 1) % ((uint8_t)v18 & 0xf);
                v29 = *(uint16_u *)(*(uint64_u *)(v20 + (v28 >> 13 << 4)) + ((uint64_t)(v28 & 0x1fff) << 1));
                if (v23) {
                    v30 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v29 << 4));
                } else {
                    v31 = (((uint32_t)v29 >> 1) * 0xc00d) >> 26;
                    v32 = *(ptr_u *)(*(uint64_u *)(v5->f0x70_64 + 16) + (v31 << 4));
                    if (v32 == NULL) {
                        v30 = *(uint128_t *)(v5->f0x78_64 + ((uint32_t)v29 << 4));
                    } else {
                        v33 = v32 + (uint64_t)(v29 + v31 * 0xfffff556) * 6;
                        v30 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v33, *(uint16_u *)(v33 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v5 + 96)), *(uint128_u *)v5->f0xe0_64);
                    }
                }
                v34 = *(uint16_u *)&g_149249680;
                if (v34 == *(uint16_u *)&g_149249682) {
                    sub_141c3c0c0(&g_149249678, (uint64_t)v34 + 16, v34);
                    v35 = *(uint16_u *)&g_149249680;
                } else {
                    v35 = v34;
                }
                v36 = *(ptr_u *)&g_149249678;
                *(uint16_u *)&g_149249680 = v35 + 1;
                *(uint128_t *)(v36 + ((uint32_t)(uint16_t)v35 << 4)) = v24;
                v37 = *(uint16_u *)&g_149249680;
                if (v37 == *(uint16_u *)&g_149249682) {
                    sub_141c3c0c0(&g_149249678, (uint64_t)v37 + 16, v37);
                    v38 = *(uint16_u *)&g_149249680;
                } else {
                    v38 = v37;
                }
                v39 = *(ptr_u *)&g_149249678;
                *(uint16_u *)&g_149249680 = v38 + 1;
                *(uint128_t *)(v39 + ((uint32_t)(uint16_t)v38 << 4)) = v30;
            } else {
                v40 = *(uint16_u *)&g_149249668;
                if (v40 != (uint16_t)((uint32_t)*(uint8_t *)&g_149249670 << 11)) {
                    v41 = *(ptr_u *)&g_149249660;
                    *(uint16_u *)&g_149249668 = v40 + 1;
                    *(ptr_u *)(v41 + ((uint64_t)v40 << 3)) = v15;
                }
                if ((int32_t)v1 > 1023) break;
                v42 = (uint64_t)local_40b8 + ((int64_t)(int32_t)v1 << 4);
                *(ptr_u *)(v42 + 40) = v12;
                *(ptr_u *)(v42 + 48) = v15;
                v1 = (uint32_t)v1 + 1;
            }
        continue_b13:
            v43 = *(uint32_u *)v3;
            v44 = (uint32_t)v7 + 1;
            if (v44 >= (v43 & 0xf)) break;
            v6 = v43;
            v7 = v44;
        }
    } while ((int32_t)v1 > 0);
    return;
}
