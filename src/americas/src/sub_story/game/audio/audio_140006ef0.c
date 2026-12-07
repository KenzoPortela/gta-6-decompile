#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"

uint64_t sub_140006ef0(struct class_1465f4e20 *a1, struct s_140006ef0_1 *a2, uint64_t a3)
{
    struct s_140006ef0_33 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v4, *v39;
    uint64_t v8;
    uint8_t v15, v16, v26, v36;
    int16_t v37;
    struct s_140006ef0_32 *v38;
    uint8_t local_60[52];

    v1 = (struct s_140006ef0_33 *)a2->f0x20_64;
    if (v1 == NULL) {
        a1->f0x117_8 = a1->f0x117_8 | 1;
    } else {
        *(uint128_u *)&local_60[8] = 0;
        *(uint64_u *)&local_60[28] = 0xffffffff;
        *(uint32_u *)&local_60[36] = 0;
        *(uint8_t *)&local_60[50] = 0;
        *(ptr_u *)local_60 = v1;
        v2 = a2->f0x8_32;
        *(uint32_u *)&local_60[20] = v2;
        v3 = a2->f0xc_32;
        *(uint32_u *)&local_60[24] = v3;
        *(uint16_u *)&local_60[48] = a1->f0x78_16;
        v4 = (void *)a2->f0x18_64;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)&local_60[44] = v5;
        v6 = a1->f0x114_32;
        v7 = ((v6 >> 17) & 0xf) - 4;
        if (__builtin_expect(!!(v7 <= 7), 1)) {
            switch ((uint64_t)v7) {
            case 0:
                *(uint32_u *)&local_60[16] = a2->f0x4_32 << 11;
                v1 = (struct s_140006ef0_33 *)(uint64_t)v2;
                v8 = v3;
                goto L_b26;
            case 1:
                *(uint32_u *)&local_60[16] = a2->f0x4_32 << 11;
                if (a2->f0x30_32 != 0) {
                    v9 = 0;
                } else {
                    v9 = (uint32_t)*(uint16_u *)(a1->f0x70_64 + 22) << 7;
                }
                v10 = v9 + v2;
                if (a2->f0x34_8 != 1) {
                    v8 = v3;
                } else {
                    v11 = *(uint32_u *)a1->f0x70_64 - v5;
                    *(uint32_u *)&local_60[24] = v11;
                    v8 = v11;
                }
                v12 = (uint32_t)v8 < v10 ? (uint32_t)v8 : v10;
                *(uint32_u *)&local_60[20] = v12;
                v1 = (struct s_140006ef0_33 *)(uint64_t)v12;
                goto L_b26;
            case 2: case 5: case 6:
                goto L_140006f9c;
            case 3:
                *(uint32_u *)&local_60[16] = a2->f0x14_32;
                if (a2->f0x34_8 == 1) {
                    *(uint32_u *)&local_60[32] = v3;
                }
                *(uint32_u *)&local_60[20] = v2;
                v1 = (struct s_140006ef0_33 *)(uint64_t)v2;
                v8 = v3;
                goto L_b26;
            case 4:
                if ((uint32_t)a3 != -1) {
                    v13 = a3;
                } else {
                    v14 = v2 + v5;
                    *(uint32_u *)&local_60[44] = v14;
                    v13 = 0;
                }
                *(uint32_u *)&local_60[20] = v13;
                v15 = a2->f0x34_8;
                v16 = v15;
                if (v15 != 1) {
                    v8 = v3;
                } else {
                    v17 = *(uint32_u *)a1->f0x70_64 - v5;
                    *(uint32_u *)&local_60[24] = v17;
                    v8 = v17;
                }
                *(uint32_u *)&local_60[16] = a2->f0x4_32 << 11;
                break;
            case 7:
                if ((uint32_t)a3 != -1) {
                    v13 = a3;
                } else {
                    *(uint32_u *)&local_60[44] = v2 + v5;
                    v13 = 0;
                }
                *(uint32_u *)&local_60[20] = v13;
                v18 = *(uint32_u *)a1->f0x70_64;
                if (v5 + v3 <= v18) {
                    v8 = v3;
                } else {
                    v19 = v18 - v5;
                    *(uint32_u *)&local_60[24] = v19;
                    v8 = v19;
                }
                v20 = a2->f0x4_32 << 11;
                v16 = a2->f0x34_8;
                *(uint32_u *)&local_60[16] = v20;
                break;
            default:
                __unreachable();
            }
            *(uint8_t *)&local_60[51] = v16;
            *(ptr_u *)&local_60[8] = v4;
            *(uint32_u *)&local_60[36] = 0;
            v1 = (struct s_140006ef0_33 *)(uint64_t)v13;
            goto L_b26;
        }
    L_140006f9c:
        *(uint32_u *)&local_60[16] = v3 << 1;
        v21 = a2->f0x34_8 != 0 ? v3 : 0xffffffff;
        *(uint32_u *)&local_60[24] = v21;
        v1 = (struct s_140006ef0_33 *)(uint64_t)v2;
        v8 = v21;
    L_b26:
        v22 = a2->f0x28_32;
        if ((int32_t)v22 >= 0) {
            v23 = a2->f0x2c_32;
            if ((int32_t)v23 >= 1) {
                v24 = v3 + v5;
                v25 = v22 - v5;
                v26 = (v22 >= v24) | (v22 <= v5);
                if (v26 == 0) {
                    v27 = (uint32_t)(uint64_t)v1 + v25;
                    *(uint32_u *)&local_60[20] = v27;
                    if ((v6 & 0x1e0000) != 0xe0000 || v27 < 48) {
                        v1 = (struct s_140006ef0_33 *)(uint64_t)v27;
                    } else {
                        v28 = v27 - 48;
                        *(uint32_u *)&local_60[20] = v28;
                        v1 = (struct s_140006ef0_33 *)(uint64_t)v28;
                    }
                }
                v29 = v23 - v24;
                if (v23 >= v24) {
                    v30 = v6 & 0x1e0000;
                } else {
                    v31 = (uint32_t)v8 + v29;
                    v32 = v6 & 0x1e0000;
                    *(uint32_u *)&local_60[24] = v31;
                    if (__builtin_expect(!!(v32 != 0xe0000 || v31 < 48), 0)) {
                        v30 = v32;
                        v8 = v31;
                    } else {
                        v33 = v31 - 48;
                        *(uint32_u *)&local_60[24] = v33;
                        v30 = 0xe0000;
                        v8 = v33;
                    }
                }
                if (((v30 != 0xe0000) | v26) == 0) {
                    if ((uint32_t)(uint64_t)v1 >= 1169) {
                        if (__builtin_expect(!!((uint32_t)v8 >= 1169), 0)) {
                            v34 = (uint32_t)(uint64_t)v1 - 1168;
                            v35 = (uint32_t)v8 - 1168;
                            *(uint32_u *)&local_60[20] = v34;
                            *(uint32_u *)&local_60[24] = v35;
                            *(uint8_t *)&local_60[50] = 1;
                            v1 = (struct s_140006ef0_33 *)(uint64_t)v34;
                            v8 = v35;
                        }
                    }
                }
            }
        }
        v36 = a2->f0x34_8;
        *(uint8_t *)&local_60[51] = v36;
        v37 = a1->f0x68_16;
        *(uint32_u *)&local_60[40] = v37;
        if (__builtin_expect(!!(a2->f0x30_32 == 0), 0)) {
            v38 = (struct s_140006ef0_32 *)a1->f0x70_64;
            if (v38->f0x1c_8 == 7 && v38->f0x18_16 == 1 && v38->f0x4_32 == -1) {
                *(uint8_t *)&local_60[50] = 1;
            }
        }
        if ((int32_t)a3 >= 0) {
            *(uint32_u *)&local_60[20] = a3;
            v1 = (struct s_140006ef0_33 *)(uint64_t)(uint32_t)a3;
        }
        if ((uint32_t)(uint64_t)v1 >= (uint32_t)v8) {
            if (v36 != 0) {
                v1 = (struct s_140006ef0_33 *)sub_144f131b0((uint16_t)v37);
                if (v1->f0x840_8 != 1) {
                    a1->f0x114_32 = v6 | 0x1000000;
                }
            }
        } else {
            v39 = (void *)a1->f0x60_64;
            v1 = (struct s_140006ef0_33 *)VCALL(v39, 4)(v39, local_60, a3, v8);
        }
        a1->f0xe8_32 = a1->f0xe8_32 + 1;
    }
    return (uint64_t)v1;
}
