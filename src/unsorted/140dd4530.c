#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dd4530.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140d774f0.h"
#include "unsorted/140dd4cc0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/1440f6470.h"
#include "unsorted/1440f64c0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/1454c3790.h"
#include "unsorted/145560970.h"

int8_t sub_140dd4530(void *a1, uint64_t a2, uint64_t a3, struct s_140dd4530_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v7, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v52, v53;
    struct s_140dd4530_32 *v2;
    uint64_t v3, v4, v5, v6, v12, v31, v44, v47, v48, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint8_t v8;
    uint128_t v13, v40, v42, v45, v49;
    void *v32, *v33, *v34, *v36, *v37, *v38, *v39, *v41;
    struct s_140dd4cc0_0 *v35;
    struct s_145560970_0 *v43;
    struct s_145560970_0 *v46;
    uint8_t local_618[60];
    uint8_t local_5dc[52];
    uint128_t local_5a8;
    uint8_t local_598[24];
    uint8_t local_578[1024];
    uint8_t local_f0[32];
    uint8_t local_d0[40];
    uint8_t local_a8[72];

    v1 = a4->f0x20_32;
    if (v1 != 4) {
        return v1 == 4;
    }
    v2 = (struct s_140dd4530_32 *)a5;
    *(uint64_u *)&local_5dc[28] = a3;
    *(uint64_u *)&local_5dc[36] = a2;
    *(ptr_u *)&local_5dc[44] = a1;
    *(uint32_u *)&local_5dc[16] = v1;
    v2->f0x3c_64 = 0;
    *(v256_u *)((void *)v2 + 568) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v2 + 600) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v2 + 27) = v256(0, 0, 0, 0);
    *(uint64_u *)&local_598[16] = 8;
    *(uint64_u *)local_578 = 0x8080808080808080;
    *(uint64_u *)&local_578[8] = 0x8080808080808080;
    *(uint64_u *)&local_578[144] = 0x8080808080808080;
    *(uint64_u *)&local_578[152] = 0x8080808080808080;
    *(uint64_u *)&local_578[288] = 0x8080808080808080;
    *(uint64_u *)&local_578[296] = 0x8080808080808080;
    *(uint64_u *)&local_578[432] = 0x8080808080808080;
    *(uint64_u *)&local_578[440] = 0x8080808080808080;
    *(uint64_u *)&local_578[576] = 0x8080808080808080;
    *(uint64_u *)&local_578[584] = 0x8080808080808080;
    *(uint64_u *)&local_578[720] = 0x8080808080808080;
    *(uint64_u *)&local_578[728] = 0x8080808080808080;
    *(uint64_u *)&local_578[864] = 0x8080808080808080;
    *(uint64_u *)&local_578[872] = 0x8080808080808080;
    *(uint64_u *)&local_578[1008] = 0x8080808080808080;
    *(uint64_u *)&local_578[1016] = 0x8080808080808080;
    if (a4->f0x1e_16 != 0) {
        v3 = 0;
        do {
            v4 = sub_14540d1f0(*(uint32_u *)(a4->f0x0_64 + (v3 << 6) + 32));
            if (v4 == 0) goto continue_b11;
            v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
            v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = *(uint32_u *)&local_598[16];
            if (v9 == 0) {
                __trap("bp");
            }
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v9 - 1);
                v12 = (uint64_t)local_578 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140dd4b3c;
                        v17 = v9 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) goto continue_b11;
                        v19 = v18;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_578 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) goto continue_b11;
                            v20 = v19 + 1;
                            if (v17 == v20) goto continue_b11;
                            v19 = v20;
                        }
                    continue_140dd4b3c:
                        v21 = (v15 - 1) & v15;
                        v15 = v21;
                    } while (v15 != 0);
                }
                v22 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v22 != 0) break;
                v10 = v11 + 1;
            }
            v23 = *(uint32_u *)&local_598[20];
            if (v23 == v9 * 1392 / 100) {
                __trap("bp");
            }
            v24 = ctz32(v22);
            v25 = v9 << 4;
            v26 = (v11 << 4) | v24;
            *(uint8_t *)(v12 + v24) = v8;
            *(uint32_u *)&local_598[20] = v23 + 1;
            if (v26 == v25) {
                v27 = v25;
            } else {
                v28 = v26;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_578 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                        v27 = v28;
                        goto L_b54;
                    }
                    v29 = v28 + 1;
                    v28 = v29;
                } while (v25 != v28);
                v27 = v25;
            }
        L_b54:
            *(uint64_u *)(local_578 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 16) = v4;
            v30 = v2->f0x4c_32;
            if (v30 == v2->f0x48_32) {
                sub_1440f64c0((void *)v2 + 72, (v30 > 1 ? v30 >> 1 : 1) + v30);
                v31 = v2->f0x4c_32;
            } else {
                v31 = v30;
            }
            v32 = (void *)v2->f0x50_64;
            v2->f0x4c_32 = v31 + 1;
            if (v32 == NULL) goto continue_b11;
            v33 = v32 + ((uint64_t)(uint32_t)v31 << 5);
            *(uint64_u *)v33 = v4;
            *(uint16_u *)(v33 + 8) = 0;
            *(uint64_u *)(v33 + 12) = 0xbf800000bf800000;
            *(uint32_u *)(v33 + 20) = 1;
            *(uint8_t *)(v33 + 24) = 0;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < a4->f0x1e_16);
    }
    v34 = (void *)a6;
    v35 = *(ptr_u *)&local_5dc[44];
    v36 = *(ptr_u *)&local_5dc[36];
    v37 = v34 + 96;
    *(v256_u *)v37 = v256(0, 0, 0, 0);
    v38 = v34 + 64;
    *(v256_u *)v38 = v256(0, 0, 0, 0);
    v39 = v34 + 32;
    *(v256_u *)v39 = v256(0, 0, 0, 0);
    *(v256_u *)v34 = v256(0, 0, 0, 0);
    *(ptr_u *)local_a8 = v35;
    v40 = *(uint128_t *)v36;
    *(ptr_u *)&local_5dc[4] = v37;
    *(ptr_u *)&local_5dc[20] = v38;
    v41 = *(ptr_u *)&local_5dc[28];
    *(uint128_t *)&local_a8[16] = v40;
    v42 = *(uint128_t *)v41;
    *(ptr_u *)local_f0 = local_a8;
    *(uint128_t *)&local_a8[32] = v42;
    *(ptr_u *)&local_a8[48] = a4;
    *(ptr_u *)&local_a8[56] = v2;
    *(ptr_u *)&local_a8[64] = v34;
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[24] = 4;
    v43 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)&local_d0[32] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint64_u *)&local_d0[16] = 0x400000005;
    *(ptr_u *)&local_f0[8] = (void *)sub_1440f6470;
    *(ptr_u *)&local_f0[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    sub_1400548c0(v43, local_5dc, local_f0, local_d0);
    *(ptr_u *)local_a8 = v35;
    v44 = a5;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)v36;
    v45 = *(uint128_t *)v41;
    *(ptr_u *)local_f0 = local_a8;
    *(uint128_t *)&local_a8[32] = v45;
    *(ptr_u *)&local_a8[48] = a4;
    *(uint64_u *)&local_a8[56] = v44;
    *(ptr_u *)&local_a8[64] = v39;
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[24] = 4;
    v46 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)&local_d0[32] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint64_u *)&local_d0[16] = 0x400000005;
    *(ptr_u *)&local_f0[8] = (void *)sub_1440f6470;
    *(ptr_u *)&local_f0[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    sub_1400548c0(v46, local_5dc, local_f0, local_d0);
    *(ptr_u *)local_a8 = v35;
    v47 = a5;
    v48 = *(uint64_u *)&local_5dc[20];
    *(uint128_t *)&local_a8[16] = *(uint128_t *)v36;
    v49 = *(uint128_t *)v41;
    *(ptr_u *)local_f0 = local_a8;
    *(ptr_u *)&local_f0[8] = (void *)sub_1440f6470;
    *(ptr_u *)&local_f0[16] = (void *)sub_1424eb140;
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[24] = 4;
    *(uint64_u *)&local_d0[32] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint64_u *)&local_d0[16] = 0x400000005;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    *(uint128_t *)&local_a8[32] = v49;
    *(ptr_u *)&local_a8[48] = a4;
    *(uint64_u *)&local_a8[56] = v47;
    *(uint64_u *)&local_a8[64] = v48;
    sub_1400548c0(*(uint64_u *)&g_14a210cb0, local_5dc, local_f0, local_d0);
    v50 = *(uint64_u *)&local_5dc[4];
    *(uint128_t *)local_598 = *(uint128_t *)v41;
    v51 = a5;
    local_5a8 = *(uint128_t *)v36;
    sub_1454c3790(v35, &local_5a8, local_598, a4, v51, v50);
    v52 = *(uint32_u *)&local_598[16];
    v53 = *(uint32_u *)&local_5dc[16];
    if (v52 == 0) {
        return v53 == 4;
    }
    v54 = 0;
    do {
        v55 = (uint64_t)local_618 + v54;
        v56 = v55 + 160;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v55 + 161;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v55 + 162;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v55 + 163;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v55 + 164;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v55 + 165;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v55 + 166;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v55 + 167;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v55 + 168;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v55 + 169;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v55 + 170;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v55 + 171;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v55 + 172;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v55 + 173;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v55 + 174;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v55 + 175;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v54 = v54 + 144;
    } while (((uint64_t)v52 << 4) + ((uint64_t)v52 << 7) != v54);
    return v53 == 4;
}
