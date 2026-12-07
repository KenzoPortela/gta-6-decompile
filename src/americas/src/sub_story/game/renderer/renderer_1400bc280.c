#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400bc280(struct s_1400bc280_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v9, *v18, *v23, *v30, *v32;
    uint64_t v3, v4, v5, v7, v10, v11, v14, v27, v29, v33;
    uint16_t v6, v24, v25, v26, v28, v31;
    uint32_t v8, v12, v15, v16, v17, v21;
    struct s_1400bc280_36 *v13;
    struct s_1400bc280_37 *v19;
    struct s_1400bc280_38 *v20;
    uint8_t v22;
    uint16_t local_7a;
    uint8_t local_78[16];
    uint8_t local_68[24];
    uint64_t local_48;

    v1 = (void *)a1->f0x3828_64;
    sub_143f0b3a0(a1, (uint16_t)a2);
    v2 = v1 + (uint64_t)(uint16_t)a2 * 20;
    v3 = (uint64_t)*(uint16_u *)v2 * 2000 + a1->f0x428_64;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 1;
    *(uint16_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[10] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4064;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        v6 = a2;
    } else {
        v7 = *(uint64_u *)v5;
        local_7a = a2;
        *(uint64_u *)local_78 = v7;
        if (v5 != (uint64_t)local_78) {
            *(uint32_u *)&local_78[12] = 0;
            v8 = *(uint32_u *)(v5 + 12);
            if (v8 != 0) {
                v9 = (void *)(v5 + 16);
                v10 = (uint64_t)v8 << 3;
                if (v8 != 1) {
                    *(uint32_u *)&local_78[8] = v8;
                }
                memcpy(local_68, v9, v10);
                *(uint32_u *)&local_78[12] = v8;
            }
        }
        v6 = local_7a;
        *(uint8_t *)&local_68[10] = *(uint8_t *)(v5 + 26);
        *(uint16_u *)&local_68[8] = *(uint16_u *)(v5 + 24);
        *(uint16_u *)&local_68[8] = 0;
    }
    *(uint64_u *)&local_68[16] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v4 = local_78;
    *(uint8_t *)&local_68[10] = (*(uint8_t *)(v3 + 1994) >> 4) & 1;
    v11 = a1->f0x3868_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v2 + 2) * 3) << 4);
    v12 = *(uint32_u *)v11;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = v13->f0x30_32;
        v16 = v12 & 0x1ffff;
        v17 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v16 << 2));
        v14 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v15) ^ v15)) == 0 ? v16 * v13->f0x8_32 + v13->f0x0_64 : 0;
    }
    v18 = (void *)(v3 + 2);
    v19 = (struct s_1400bc280_37 *)a1->f0x18_64;
    if (*(int16_u *)v18 < 0) {
        v20 = NULL;
    } else {
        v21 = *(uint32_u *)v18;
        v20 = (struct s_1400bc280_38 *)((uint64_t)(uint32_t)(int16_t)v21 * 336 + *(uint64_u *)(v19->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v21 >> 16) * 72 + 16));
    }
    v22 = *(uint8_t *)v3;
    if (v22 <= 7) {
        switch ((uint64_t)v22) {
        case 0:
            ((fn_t)v20->f0x30_64)(v14, v20, &g_14675c518);
            break;
        case 1:
            ((fn_t)v20->f0x18_64)(v14, v20, &g_14675c518);
            break;
        case 2:
            ((fn_t)v20->f0x38_64)(v14, v20, &g_14675c518);
            break;
        case 3:
            ((fn_t)v20->f0x40_64)(v14, v20, &g_14675c518);
            break;
        case 4:
            ((fn_t)v20->f0x20_64)(v14, v20, &g_14675c518);
            break;
        case 5:
            ((fn_t)v20->f0x48_64)(v14, v20, &g_14675c518);
            break;
        case 6:
            v23 = (void *)(v11 + 10);
            v24 = *(uint16_u *)v23;
            v25 = *(uint16_u *)(v11 + 8);
            if (v25 < v24) {
                v26 = *(uint16_u *)v2;
                v27 = v25;
                v28 = v24;
                do {
                    v29 = a1->f0x3838_64 + (v27 << 2);
                    if (*(uint16_u *)v29 == v26) {
                        v30 = (void *)v19->f0x20_64;
                        ((fn_t)*(uint64_u *)(v30 + ((uint32_t)*(uint16_u *)(v29 + 2) << 5) + 8))(v14, v30);
                        v28 = *(uint16_u *)v23;
                    }
                    v27 = v27 + 1;
                } while (v27 < v28);
            }
            break;
        case 7:
            v31 = *(uint16_u *)(v3 + 6);
            if (v31 != 0xffff) {
                local_48 = v14;
                v32 = (void *)v19->f0x10_64;
                ((fn_t)*(uint64_u *)(v32 + ((uint32_t)v31 << 5) + 8))(&local_48, v32, &g_14675c518);
            }
            break;
        default:
            __unreachable();
        }
    }
    *(uint8_t *)&local_68[10] = 1;
    sub_143f0b440(a1, v6);
    v33 = *(uint64_u *)&local_68[16];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v4 = v33;
    return;
}
