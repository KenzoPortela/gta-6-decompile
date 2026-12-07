#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140dd4530.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/camera/camera_1440f6470.h"
#include "americas/src/sub_story/game/camera/camera_1440f64c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_1454c3790.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_140dd4530(void *a1, uint64_t a2, uint64_t a3, struct s_140dd4530_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v54, v55;
    struct s_140dd4530_32 *v2;
    uint64_t v3, v4, v5, v6, v14, v33, v46, v49, v50, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint8_t v9;
    uint128_t v15, v42, v44, v47, v51;
    void *v34, *v35, *v36, *v38, *v39, *v40, *v41, *v43;
    struct s_140dd4cc0_0 *v37;
    struct s_145560970_0 *v45;
    struct s_145560970_0 *v48;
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
            v8 = v7 >> 7;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = *(uint32_u *)&local_598[16];
            if (v10 == 0) {
                __trap("bp");
            }
            v11 = v10 - 1;
            v12 = v8;
            for (;;) {
                v13 = v12 & v11;
                v14 = (uint64_t)local_578 + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v4) goto continue_140dd4b3c;
                        v19 = v10 << 4;
                        v20 = v18 | (v13 << 4);
                        if (v20 == v19) goto continue_b11;
                        v21 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_578 + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b11;
                            v22 = v21 + 1;
                            if (v19 == v22) goto continue_b11;
                            v21 = v22;
                        }
                    continue_140dd4b3c:
                        v23 = (v17 - 1) & v17;
                        v17 = v23;
                    } while (v17 != 0);
                }
                v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v24 != 0) break;
                v12 = v13 + 1;
            }
            v25 = *(uint32_u *)&local_598[20];
            if (v25 == v10 * 1392 / 100) {
                __trap("bp");
            }
            v26 = ctz32(v24);
            v27 = v10 << 4;
            v28 = (v13 << 4) | v26;
            *(uint8_t *)(v14 + v26) = v9;
            *(uint32_u *)&local_598[20] = v25 + 1;
            if (v28 == v27) {
                v29 = v27;
            } else {
                v30 = v28;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(local_578 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                        v29 = v30;
                        goto L_b54;
                    }
                    v31 = v30 + 1;
                    v30 = v31;
                } while (v27 != v30);
                v29 = v27;
            }
        L_b54:
            *(uint64_u *)(local_578 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = v4;
            v32 = v2->f0x4c_32;
            if (v32 == v2->f0x48_32) {
                sub_1440f64c0((void *)v2 + 72, (v32 > 1 ? v32 >> 1 : 1) + v32);
                v33 = v2->f0x4c_32;
            } else {
                v33 = v32;
            }
            v34 = (void *)v2->f0x50_64;
            v2->f0x4c_32 = v33 + 1;
            if (v34 == NULL) goto continue_b11;
            v35 = v34 + ((uint64_t)(uint32_t)v33 << 5);
            *(uint64_u *)v35 = v4;
            *(uint16_u *)(v35 + 8) = 0;
            *(uint64_u *)(v35 + 12) = 0xbf800000bf800000;
            *(uint32_u *)(v35 + 20) = 1;
            *(uint8_t *)(v35 + 24) = 0;
        continue_b11:
            v3 = v3 + 1;
        } while (v3 < a4->f0x1e_16);
    }
    v36 = (void *)a6;
    v37 = *(ptr_u *)&local_5dc[44];
    v38 = *(ptr_u *)&local_5dc[36];
    v39 = v36 + 96;
    *(v256_u *)v39 = v256(0, 0, 0, 0);
    v40 = v36 + 64;
    *(v256_u *)v40 = v256(0, 0, 0, 0);
    v41 = v36 + 32;
    *(v256_u *)v41 = v256(0, 0, 0, 0);
    *(v256_u *)v36 = v256(0, 0, 0, 0);
    *(ptr_u *)local_a8 = v37;
    v42 = *(uint128_t *)v38;
    *(ptr_u *)&local_5dc[4] = v39;
    *(ptr_u *)&local_5dc[20] = v40;
    v43 = *(ptr_u *)&local_5dc[28];
    *(uint128_t *)&local_a8[16] = v42;
    v44 = *(uint128_t *)v43;
    *(ptr_u *)local_f0 = local_a8;
    *(uint128_t *)&local_a8[32] = v44;
    *(ptr_u *)&local_a8[48] = a4;
    *(ptr_u *)&local_a8[56] = v2;
    *(ptr_u *)&local_a8[64] = v36;
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[24] = 4;
    v45 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)&local_d0[32] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint64_u *)&local_d0[16] = 0x400000005;
    *(ptr_u *)&local_f0[8] = (void *)sub_1440f6470;
    *(ptr_u *)&local_f0[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    sub_1400548c0(v45, local_5dc, local_f0, local_d0);
    *(ptr_u *)local_a8 = v37;
    v46 = a5;
    *(uint128_t *)&local_a8[16] = *(uint128_t *)v38;
    v47 = *(uint128_t *)v43;
    *(ptr_u *)local_f0 = local_a8;
    *(uint128_t *)&local_a8[32] = v47;
    *(ptr_u *)&local_a8[48] = a4;
    *(uint64_u *)&local_a8[56] = v46;
    *(ptr_u *)&local_a8[64] = v41;
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[24] = 4;
    v48 = *(ptr_u *)&g_14a210cb0;
    *(uint64_u *)&local_d0[32] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint64_u *)&local_d0[16] = 0x400000005;
    *(ptr_u *)&local_f0[8] = (void *)sub_1440f6470;
    *(ptr_u *)&local_f0[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    sub_1400548c0(v48, local_5dc, local_f0, local_d0);
    *(ptr_u *)local_a8 = v37;
    v49 = a5;
    v50 = *(uint64_u *)&local_5dc[20];
    *(uint128_t *)&local_a8[16] = *(uint128_t *)v38;
    v51 = *(uint128_t *)v43;
    *(ptr_u *)local_f0 = local_a8;
    *(ptr_u *)&local_f0[8] = (void *)sub_1440f6470;
    *(ptr_u *)&local_f0[16] = (void *)sub_1424eb140;
    *(uint64_u *)local_d0 = 0;
    *(uint32_u *)&local_d0[24] = 4;
    *(uint64_u *)&local_d0[32] = 0;
    *(uint64_u *)&local_d0[8] = 4;
    *(uint64_u *)&local_d0[16] = 0x400000005;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    *(uint128_t *)&local_a8[32] = v51;
    *(ptr_u *)&local_a8[48] = a4;
    *(uint64_u *)&local_a8[56] = v49;
    *(uint64_u *)&local_a8[64] = v50;
    sub_1400548c0(*(uint64_u *)&g_14a210cb0, local_5dc, local_f0, local_d0);
    v52 = *(uint64_u *)&local_5dc[4];
    *(uint128_t *)local_598 = *(uint128_t *)v43;
    v53 = a5;
    local_5a8 = *(uint128_t *)v38;
    sub_1454c3790(v37, &local_5a8, local_598, a4, v53, v52);
    v54 = *(uint32_u *)&local_598[16];
    v55 = *(uint32_u *)&local_5dc[16];
    if (v54 == 0) {
        return v55 == 4;
    }
    v56 = ((uint64_t)v54 << 4) + ((uint64_t)v54 << 7);
    v57 = 0;
    do {
        v58 = (uint64_t)local_618 + v57;
        v59 = v58 + 160;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v58 + 161;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v58 + 162;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v58 + 163;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v58 + 164;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v58 + 165;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = v58 + 166;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v58 + 167;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v58 + 168;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v58 + 169;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v58 + 170;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v58 + 171;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v58 + 172;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v58 + 173;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v58 + 174;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v58 + 175;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v57 = v57 + 144;
    } while (v56 != v57);
    return v55 == 4;
}
