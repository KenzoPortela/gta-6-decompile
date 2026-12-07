#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484c8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144fb9a80.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14484c8a0(struct s_14484c8a0_0 *a1, struct s_14484c8a0_1 *a2)
{
    v256_t v1, v22, v35, v36, v37, v38, v48;
    void *v2, *v6, *v8, *v10, *v12, *v14, *v18, *v19, *v21, *v23, *v28, *v29, *v30, *v32, *v33, *v34,
        *v43, *v45, *v47, *v49, *v50, *v51, *v58, *v59, *v61, *v62, *v64, *v65, *v68;
    uint32_t v3, v4, v11, v31, v53, v54;
    uint64_t v5, v7, v9, v25, v26, v27, v40, v41, v42, v52, v55, v56, v57, v63;
    int32_t v13, v39, v60;
    struct s_14484c8a0_33 *v15;
    uint8_t v16, v17;
    uint128_t v20, v46, v67;
    bool v24;
    uint16_t v44;
    struct s_14484c8a0_35 *v66;
    uint8_t local_468[112];
    uint8_t local_3f8[340];
    uint8_t local_298[256];
    uint8_t local_198[228];
    uint8_t local_b4[54];
    uint8_t local_7e[50];

    v1 = *(v256_u *)a1;
    v2 = (void *)a1 + 32;
    *(v256_u *)&local_3f8[32] = *(v256_u *)v2;
    *(v256_u *)local_3f8 = v1;
    v3 = a1->f0x44_32;
    v4 = a1->f0x40_32;
    if (((v4 > 32) | (v3 == 0)) == 0) {
        v5 = (uint64_t)a1 + ((uint64_t)v3 << 3) + 72;
        v6 = (void *)a1 + 72;
        v7 = 0;
        do {
            v8 = v6 + v7;
            v9 = (uint64_t)local_468 + v7;
            *(uint32_u *)(v9 + 184) = *(uint32_u *)v8;
            *(uint32_u *)(v9 + 188) = *(uint32_u *)(v8 + 4);
            v7 = v7 + 8;
        } while ((uint64_t)v8 + 8 != v5);
    }
    v10 = (void *)a1 + 352;
    *(uint32_u *)&local_3f8[64] = v4;
    *(uint32_u *)&local_3f8[68] = v3;
    a1->f0x40_64 = 32;
    v11 = a1->f0x150_32;
    *(ptr_u *)&local_468[48] = local_298;
    *(uint32_u *)&local_3f8[336] = v11;
    *(uint64_u *)&local_3f8[328] = a1->f0x148_64;
    memcpy(local_298, v10, 256);
    v12 = (void *)a1 + 608;
    *(ptr_u *)&local_468[56] = local_198;
    *(ptr_u *)&local_468[40] = v12;
    memcpy(local_198, v12, 228);
    v13 = a1->f0x36c_32;
    v14 = (void *)a1 + 836;
    *(uint32_u *)&local_b4[40] = v13;
    if (v13 != 0) {
        memcpy(local_b4, v14, (int64_t)v13 << 2);
    }
    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_468[80] = local_b4;
    if (v15->f0x8_8 == 0) {
        sub_1455db994();
        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_b4[44] = a1->f0x370_64;
        if (v16 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_b4[44] = a1->f0x370_64;
    }
    v17 = a1->f0x378_8;
    v18 = (void *)a1 + 890;
    *(ptr_u *)&local_468[104] = local_7e;
    *(ptr_u *)&local_468[96] = v18;
    *(uint8_t *)&local_b4[52] = v17;
    *(uint8_t *)&local_b4[53] = a1->f0x379_8;
    sub_14520fcb0(local_7e, v18);
    v19 = (void *)a1 + 892;
    v20 = *(uint128_u *)v19;
    v21 = (void *)a1 + 905;
    *(uint128_u *)&local_7e[15] = *(uint128_u *)v21;
    *(uint128_u *)&local_7e[2] = v20;
    *(uint64_u *)&local_7e[38] = a1->f0x3a0_64;
    *(uint32_u *)&local_7e[46] = a1->f0x3a8_32;
    v22 = *(v256_u *)a2;
    v23 = (void *)a2 + 32;
    *(v256_u *)v2 = *(v256_u *)v23;
    *(v256_u *)a1 = v22;
    v24 = (void *)a2 == a1;
    if (!v24) {
        a1->f0x40_64 = 32;
        v25 = a2->f0x40_64;
        if ((((uint32_t)v25 > 32) | ((uint32_t)(v25 >> 32) == 0)) == 0) {
            if ((uint32_t)(v25 >> 32) > 32) {
                a1->f0x40_32 = (uint32_t)(v25 >> 32);
            }
            v26 = (uint64_t)(uint32_t)(v25 >> 32) << 3;
            v27 = 0;
            do {
                v28 = (void *)a1 + v27;
                v29 = v28 + 72;
                *(uint32_u *)v29 = 0;
                v30 = (void *)a2 + v27;
                *(uint32_u *)v29 = *(uint32_u *)(v30 + 72);
                *(uint32_u *)(v28 + 76) = *(uint32_u *)(v30 + 76);
                v27 = v27 + 8;
            } while (v26 != v27);
            v25 = a2->f0x40_64;
        }
        a1->f0x40_64 = v25;
        a2->f0x40_64 = 32;
    }
    v31 = a2->f0x150_32;
    v32 = (void *)a2 + 608;
    *(uint64_u *)&local_468[72] = 892;
    *(uint64_u *)&local_468[64] = 928;
    a1->f0x150_32 = v31;
    v33 = *(ptr_u *)&local_468[40];
    *(ptr_u *)&local_468[40] = v32;
    a1->f0x148_64 = a2->f0x148_64;
    v34 = (void *)a2 + 352;
    v35 = *(v256_u *)v34;
    *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)v10 = v35;
    v36 = *(v256_u *)((void *)a2 + 416);
    *(v256_u *)((void *)a1 + 448) = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)((void *)a1 + 416) = v36;
    v37 = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)((void *)a1 + 512) = *(v256_u *)((void *)a2 + 512);
    *(v256_u *)((void *)a1 + 480) = v37;
    v38 = *(v256_u *)((void *)a2 + 576);
    *(v256_u *)((void *)a1 + 544) = *(v256_u *)((void *)a2 + 544);
    *(v256_u *)((void *)a1 + 576) = v38;
    memcpy(v33, v32, 228);
    if (!v24) {
        v39 = a2->f0x36c_32;
        a1->f0x36c_32 = v39;
        if (v39 != 0) {
            v40 = (int64_t)v39 << 2;
            v41 = 0;
            do {
                *(uint32_u *)(v14 + v41) = *(uint32_u *)((void *)a2 + v41 + 836);
                v41 = v41 + 4;
            } while (v40 != v41);
        }
    }
    v42 = a2->f0x370_64;
    *(ptr_u *)&local_468[72] = (void *)local_3f8 + *(uint64_u *)&local_468[72];
    *(ptr_u *)&local_468[64] = (void *)local_3f8 + *(uint64_u *)&local_468[64];
    v43 = *(ptr_u *)&local_468[96];
    a1->f0x370_64 = v42;
    a1->f0x378_8 = a2->f0x378_8;
    a1->f0x379_8 = a2->f0x379_8;
    v44 = a2->f0x37a_16;
    *(ptr_u *)&local_468[88] = (void *)a2 + 890;
    sub_144fb9a80(v43, v44);
    v45 = (void *)a2 + 892;
    v46 = *(uint128_u *)v45;
    v47 = (void *)a2 + 905;
    *(uint128_u *)v21 = *(uint128_u *)v47;
    *(uint128_u *)v19 = v46;
    a1->f0x3a0_64 = a2->f0x3a0_64;
    a1->f0x3a8_32 = a2->f0x3a8_32;
    v48 = *(v256_u *)&local_3f8[32];
    *(v256_u *)a2 = *(v256_u *)local_3f8;
    *(v256_u *)v23 = v48;
    if ((void *)local_3f8 == a2) {
        v49 = *(ptr_u *)&local_468[48];
        a2->f0x150_32 = *(uint32_u *)&local_3f8[336];
        a2->f0x148_64 = *(uint64_u *)&local_3f8[328];
        memcpy(v34, v49, 256);
        v50 = *(ptr_u *)&local_468[40];
        v51 = *(ptr_u *)&local_468[56];
        v52 = 228;
        memcpy(v50, v51, v52);
    } else {
        v53 = *(uint32_u *)&local_3f8[68];
        v54 = *(uint32_u *)&local_3f8[64];
        if (((v54 > 32) | (v53 == 0)) == 0) {
            v55 = (uint64_t)v53 << 3;
            v56 = 0;
            do {
                v57 = (uint64_t)local_468 + v56;
                v58 = (void *)a2 + v56;
                *(uint32_u *)(v58 + 72) = *(uint32_u *)(v57 + 184);
                *(uint32_u *)(v58 + 76) = *(uint32_u *)(v57 + 188);
                v56 = v56 + 8;
            } while (v55 != v56);
        }
        a2->f0x40_32 = v54;
        a2->f0x44_32 = v53;
        *(uint64_u *)&local_3f8[64] = 32;
        v59 = *(ptr_u *)&local_468[48];
        a2->f0x150_32 = *(uint32_u *)&local_3f8[336];
        a2->f0x148_64 = *(uint64_u *)&local_3f8[328];
        memcpy(v34, v59, 256);
        memcpy(*(uint64_u *)&local_468[40], *(uint64_u *)&local_468[56], 228);
        v60 = *(uint32_u *)&local_b4[40];
        a2->f0x36c_32 = v60;
        if (v60 != 0) {
            v61 = (void *)a2 + 836;
            v62 = *(ptr_u *)&local_468[80];
            v63 = (int64_t)v60 << 2;
            memcpy(v61, v62, v63);
        }
    }
    v64 = *(ptr_u *)&local_468[88];
    a2->f0x370_64 = *(uint64_u *)&local_b4[44];
    a2->f0x378_8 = *(uint8_t *)&local_b4[52];
    a2->f0x379_8 = *(uint8_t *)&local_b4[53];
    sub_144fb9a80(v64, *(uint16_u *)local_7e);
    v65 = *(ptr_u *)&local_468[72];
    v66 = *(ptr_u *)&local_468[64];
    v67 = *(uint128_u *)v65;
    *(uint128_u *)v47 = *(uint128_u *)(v65 + 13);
    *(uint128_u *)v45 = v67;
    a2->f0x3a8_32 = v66->f0x8_32;
    v68 = *(ptr_u *)&local_468[104];
    a2->f0x3a0_64 = v66->f0x0_64;
    sub_144de1380(v68);
    return;
}
