#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e7f580.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145267350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145bb6410.h"
#include "americas/src/sub_story/game/audio/audio_145f0bd40.h"

int32_t sub_141e7f580(struct s_141e7f580_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v12, v15, v17, v21, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v44, v45,
        v47, v49, v50, v55, v58, v61, v67, v68, v69, v71, v72, v73;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v41, *v43, *v48, *v52, *v53, *v56, *v57, *v59, *v60, *v62;
    uint64_t v3, v11, v14, v16, v18, v42, v46, v54, v63, v65, v70;
    struct s_141e7f580_33 *v4;
    bool v13, v34, v66;
    v256_t v19, v20;
    uint8_t v22, v23, v24, v25, v26, v27, v28, v51, v64;
    uint8_t local_e8[8];
    uint8_t local_e0[56];
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint32_t local_7c;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    a1->f0x40_32 = *(uint32_u *)(a5 + 4);
    a1->f0xe10_32 = 4;
    local_a8 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, &g_1465f4bc8, 1, 0, &local_a8)   < 0) {
        v1 = 12;
    } else {
        v2 = (void *)local_a8;
        *(uint64_u *)local_e0 = 0;
        v3 = VCALL(v2, 8)(v2, local_e0);
        v4 = *(ptr_u *)local_e0;
        if (((v4 != NULL) & ((int32_t)v3 > -1)) != 1) {
            v1 = 12;
        } else {
            v1 = v4->f0x2_16;
            CoTaskMemFree(v4);
        }
        v5 = (void *)local_a8;
        VCALL(v5, 2)(v5);
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, &g_1465f4bd8, 1, 0, (void *)a1 + 1264)   < 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    *(uint64_u *)local_a0 = 0;
    v6 = (void *)a1->f0x4f0_64;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6, local_a0)   < 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    v7 = *(ptr_u *)local_a0;
    *(uint64_u *)local_90 = 0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, &local_7c)   < 0 || local_7c == 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    v8 = *(ptr_u *)local_a0;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v8, 4))(v8, 0, local_90)   < 0) {
        sub_145bb64a0(a1);
        return 0;
    }
    v9 = (void *)a1->f0x4f0_64;
    if (((int32_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, *(uint64_u *)local_90)   <= -1 && local_7c < 2) {
        sub_145bb64a0(a1);
        return 0;
    }
    v10 = *(ptr_u *)&g_14764e850;
    if (v10 != NULL) {
        v11 = VCALL(v10, 4)(v10);
        v12 = *(uint8_t *)&g_149aea534 != 0 ? 2 : v1;
        v13 = v12 > 6;
        a1->f0xe20_8 = v13;
        if ((uint8_t)v11 != 0) {
            if ((uint8_t)(a3 != 0 ? (uint32_t)v13 : (uint32_t)(v12 != 2)) == 0) {
                v14 = 0;
            } else if (((v12 != 6) | a3) == 0) {
                v14 = 3;
            } else {
                v14 = 10;
            }
            sub_1443aefc0(v14);
        }
    } else {
        a1->f0xe20_8 = ~*(uint8_t *)&g_149aea534 & (v1 > 6);
    }
    if (a4 != 0 && *(uint64_u *)&g_14764e850 != 0) {
        *(uint8_t *)&g_14764e858 = 1;
    }
    v15 = *(uint32_u *)&g_149ab3c78;
    v16 = (uint64_t)v15 - 11;
    *(uint64_u *)&local_e0[40] = v16;
    v17 = (uint32_t)!(((uint64_t)2051 >> ((uint64_t)v15 & 0x3f)) & 1) << 5;
    v18 = v_shuffle64x2((uint128_t)v15, (uint128_t)v15, 0, 0);
    v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v_lshr64x4(v256(0x803, 0x867, 0x9ef, 0x9ef), v18), v256(0x1, 0x1, 0x1, 0x1)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v_lshr64x4(v256(0x81f, 0x81f, 0xabf, 0xabf), v18), v256(0x1, 0x1, 0x1, 0x1)), v256(0, 0, 0, 0))));
    v20 = v_shuffle64x4(v19, v19, 0, 2, 1, 3);
    v21 = movemask32x8(v_shuffle64x4(v20, v20, 0, 2, 1, 3));
    v22 = ((uint8_t)v21 & 2) >> 1;
    v23 = ((uint8_t)v21 & 4) >> 2;
    v24 = ((uint8_t)v21 & 8) >> 3;
    v25 = ((uint8_t)v21 & 0x10) >> 4;
    v26 = ((uint8_t)v21 & 0x20) >> 5;
    v27 = ((uint8_t)v21 & 0x40) >> 6;
    v28 = (uint8_t)v21 >> 7;
    v29 = v28 == 0 ? v17 + 6 : v17 | 0x46;
    *(uint8_t *)&local_78[25] = v22;
    *(uint8_t *)&local_78[31] = v28;
    *(uint8_t *)&local_78[30] = v27;
    *(uint8_t *)&local_78[29] = v26;
    *(uint8_t *)&local_78[28] = v25;
    *(uint8_t *)&local_78[27] = v24;
    *(uint8_t *)&local_78[26] = v23;
    v30 = v27 == 0 ? v29 : v29 + 8;
    v31 = v16 < 0xfffffffffffffff6 ? v30 : v30 + 16;
    v32 = v26 == 0 ? v31 : v31 | 0x80;
    v33 = v25 == 0 ? v32 : v32 | 0x100;
    v34 = v15 != 12;
    v35 = v34 ? v33 : v33 | 0x20000;
    v36 = v24 == 0 ? v35 : v35 | 0x200;
    v37 = v23 == 0 ? v36 : v36 | 0x400;
    v38 = v22 == 0 ? v37 : v37 | 0x800;
    v39 = ((uint8_t)v21 & 1) == 0 ? v38 : v38 | 0x1000;
    v40 = v34 ? v39 : v39 | 0x1e000;
    *(uint64_u *)&local_90[8] = *(uint32_u *)(g_1465f44d0 + ((uint64_t)v15 << 2));
    a1->f0x5fc_32 = 0;
    a1->f0x4fc_32 = 0;
    if (a1->f0x40_32 != 0) {
        *(uint32_u *)&local_a0[12] = v21;
        *(uint64_u *)&local_e0[48] = v15;
        v41 = (void *)a1 + 1280;
        v42 = 0;
        do {
            v43 = (void *)CreateEventA(0, 0, 0, 0);
            v44 = a1->f0x514_32;
            a1->f0x514_32 = v44 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v44 << 3) + 1304) = v43;
            v45 = a1->f0x5fc_32;
            a1->f0x5fc_32 = v45 + 1;
            *(uint32_u *)((void *)a1 + ((uint64_t)v45 << 2) + 1536) = *(uint32_u *)(a5 + (v42 << 2) + 8);
            *(uint64_u *)local_e0 = *(uint64_u *)local_90;
            *(uint32_u *)&local_e0[8] = v40;
            *(uint64_u *)&local_e0[12] = 0;
            *(uint32_u *)&local_e0[20] = 6;
            v46 = *(uint64_u *)((void *)a1 + (v42 << 3) + 1304);
            *(uint128_t *)local_78 = 0;
            *(uint16_u *)local_78 = 65;
            *(uint32_u *)&local_78[8] = 40;
            *(ptr_u *)&local_78[16] = local_e0;
            *(uint64_u *)&local_e0[24] = v46;
            *(uint64_u *)&local_e0[32] = 0;
            v47 = a1->f0x4fc_32;
            v48 = (void *)a1->f0x4f0_64;
            a1->f0x4fc_32 = v47 + 1;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v48, 10))(v48, local_78, &g_1465f4be8, v41 + ((uint64_t)v47 << 3))   != 0) {
                sub_145bb64a0(a1);
                return 0;
            }
            v49 = a1->f0x40_32;
            v42 = v42 + 1;
        } while (v42 < v49);
        v50 = *(uint64_u *)&local_e0[48];
        v51 = *(uint32_u *)&local_a0[12];
        if (v49 != 0) {
            v52 = (void *)a1 + 80;
            v53 = (void *)a1 + 96;
            v54 = 0;
            do {
                v55 = a1->f0x4c_32;
                a1->f0x4c_32 = v55 + 1;
                v56 = v52 + (uint64_t)v55 * 592;
                *(ptr_u *)(v56 + 8) = v56 + 16;
                *(uint64_u *)v56 = 36;
                v57 = v53 - 16;
                if (*(uint32_u *)v57 == 0) {
                    v58 = *(uint32_u *)(v53 - 12);
                    v59 = v53 - 8;
                    v60 = *(ptr_u *)v59;
                    if (v58 != 0) {
                        memcpy(v53, v60, (uint64_t)v58 << 4);
                    }
                    if (((v60 == NULL) | (v53 == v60)) == 0) {
                        sub_144d9c130(v60);
                    }
                    v61 = *(uint64_u *)&local_90[8];
                    *(ptr_u *)v59 = v53;
                    *(uint32_u *)v57 = v61;
                    v62 = v53;
                } else {
                    v62 = *(ptr_u *)(v53 - 8);
                }
                memset(v62, 0, (uint64_t)*(uint32_u *)(v53 - 12) << 4);
                v54 = v54 + 1;
                v53 = v53 + 592;
            } while (v54 < a1->f0x40_32);
        }
    } else {
        v50 = v15;
        v51 = v21;
    }
    v63 = *(uint64_u *)&local_90[8];
    v64 = (uint64_t)2051 >> ((uint8_t)v50 & 0x3f);
    v65 = v63 << 4;
    __chkstk();
    *(uint32_u *)&local_78[4] = 0;
    *(ptr_u *)&local_78[8] = (void *)local_e8 - v65;
    *(uint32_u *)local_78 = v63;
    sub_145f0bd40(a1, 2, local_78);
    sub_145f0bd40(a1, 4, local_78);
    if ((v64 & 1) == 0) {
        sub_145f0bd40(a1, 32, local_78);
    }
    if (*(uint8_t *)&local_78[31] != 0) {
        sub_145f0bd40(a1, 64, local_78);
    }
    if (*(uint8_t *)&local_78[30] != 0) {
        sub_145f0bd40(a1, 8, local_78);
    }
    if (*(uint64_u *)&local_e0[40] > 0xfffffffffffffff5) {
        sub_145f0bd40(a1, 16, local_78);
    }
    if (*(uint8_t *)&local_78[29] != 0) {
        sub_145f0bd40(a1, 128, local_78);
    }
    if (*(uint8_t *)&local_78[28] != 0) {
        sub_145f0bd40(a1, 256, local_78);
    }
    v66 = v50 == 12;
    if (v66) {
        sub_145f0bd40(a1, 0x20000, local_78);
    }
    if (*(uint8_t *)&local_78[27] != 0) {
        sub_145f0bd40(a1, 512, local_78);
    }
    if (*(uint8_t *)&local_78[26] != 0) {
        sub_145f0bd40(a1, 1024, local_78);
    }
    if (*(uint8_t *)&local_78[25] != 0) {
        sub_145f0bd40(a1, 2048, local_78);
    }
    if ((v51 & 1) != 0) {
        sub_145f0bd40(a1, 4096, local_78);
    }
    if (v66) {
        sub_145f0bd40(a1, 8192, local_78);
        sub_145f0bd40(a1, 0x4000, local_78);
        sub_145f0bd40(a1, 0x8000, local_78);
        sub_145f0bd40(a1, 0x10000, local_78);
    }
    v67 = *(uint64_u *)&local_90[8];
    *(uint32_u *)&g_146cee0a8 = v67;
    a1->f0xe1c_32 = v67;
    v68 = v67 * a1->f0xe10_32;
    v69 = v68 << 8;
    a1->f0xe14_32 = v69;
    a1->f0xe18_32 = v68 << 10;
    v70 = sub_1443aefe0(a1, v69);
    v71 = v70;
    if ((uint8_t)v70 == 0) {
        sub_145bb64a0(a1);
        return v71;
    }
    *(uint64_u *)local_e0 = 0x200000002;
    *(uint128_u *)&local_e0[8] = 0;
    v72 = 0;
    do {
        sub_145267720(a1, local_e0);
        v73 = v72 + 1;
        v72 = v73;
    } while (v72 < a1->f0xe10_32 - 1);
    return v71;
}
