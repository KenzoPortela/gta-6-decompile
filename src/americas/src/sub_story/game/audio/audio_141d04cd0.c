#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d04cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9590.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/audio/audio_141f8f280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d04cd0(struct s_141d04cd0_0 *a1, struct s_141d04cd0_1 *a2)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v8, *v9;
    uint64_t v6, v7;

    v1 = a2->f0x4_32;
    if (v1 == 0 || a2->f0x0_32 != 0) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        sub_141f8f280(a1, v1);
        v3 = (void *)a1->f0x8_64;
        v4 = a2->f0x4_32;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = (void *)a2->f0x8_64;
            v6 = (uint64_t)v4 << 4;
            v7 = 0;
            do {
                v8 = v3 + v7;
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    *(uint64_u *)v8 = *(uint64_u *)v9;
                    *(uint64_u *)(v8 + 8) = *(uint64_u *)(v9 + 8);
                }
                v7 = v7 + 16;
            } while (v6 != v7);
            v2 = v4;
        }
    }
    a1->f0x0_32 = a2->f0x0_32;
    a2->f0x0_32 = 0;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void *sub_141d04d90(struct s_141d04d90_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v6, v25, v26;
    uint32_t v2, v3, v4, v32, v33, v36, v37, v40, v41, v44, v45, v48, v49, v52, v53;
    void *v7, *v8, *v9, *v12, *v13, *v17, *v18, *v22, *v23, *v27, *v34, *v38, *v42, *v46, *v50, *v54;
    v256_t v10, v11, v14, v15, v16, v19, v20, v21, v24, v28, v29, v30;
    struct s_141d04d90_36 *v31;
    struct s_141d04d90_37 *v35;
    struct s_141d04d90_38 *v39;
    struct s_141d04d90_39 *v43;
    struct s_141d04d90_40 *v47;
    struct s_141d04d90_41 *v51;

    v1 = a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = ((int64_t)(a2 - v1) >> 3) * -1171221845949812801;
    if (v2 == a1->f0x0_32) {
        sub_1407a5440(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0x4_32;
        v1 = a1->f0x8_64;
    } else {
        v4 = v2;
    }
    v5 = (uint64_t)v3 * 504;
    v6 = (uint64_t)v4 * 504;
    v7 = (void *)(v1 + v5);
    v8 = (void *)(v1 + v6);
    if (v1 != 0) {
        v9 = (void *)(v1 + (uint64_t)(v4 - 1) * 504);
        *(uint32_u *)(v8 + 96) = *(uint32_u *)(v9 + 96);
        v10 = *(v256_u *)v9;
        v11 = *(v256_u *)(v9 + 32);
        *(v256_u *)(v8 + 64) = *(v256_u *)(v9 + 64);
        *(v256_u *)(v8 + 32) = v11;
        *(v256_u *)v8 = v10;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = v8 + 136;
        *(uint32_u *)(v8 + 100) = *(uint32_u *)(v9 + 100);
        v13 = v9 + 104;
        v14 = *(v256_u *)v13;
        *(uint128_u *)v13 = 0;
        *(v256_u *)(v8 + 104) = v14;
        *(uint128_u *)(v9 + 120) = 0;
        *(uint128_u *)v12 = 0;
        sub_141d04cd0(v12, v9 + 136);
        *(uint16_u *)(v8 + 156) = *(uint16_u *)(v9 + 156);
        *(uint32_u *)(v8 + 152) = *(uint32_u *)(v9 + 152);
        *(uint32_u *)(v8 + 256) = *(uint32_u *)(v9 + 256);
        v15 = *(v256_u *)(v9 + 160);
        v16 = *(v256_u *)(v9 + 192);
        *(v256_u *)(v8 + 224) = *(v256_u *)(v9 + 224);
        *(v256_u *)(v8 + 192) = v16;
        *(v256_u *)(v8 + 160) = v15;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = v8 + 296;
        *(uint32_u *)(v8 + 260) = *(uint32_u *)(v9 + 260);
        v18 = v9 + 264;
        v19 = *(v256_u *)v18;
        *(uint128_u *)v18 = 0;
        *(v256_u *)(v8 + 264) = v19;
        *(uint128_u *)(v9 + 280) = 0;
        *(uint128_u *)v17 = 0;
        sub_141d04cd0(v17, v9 + 296);
        *(uint16_u *)(v8 + 316) = *(uint16_u *)(v9 + 316);
        *(uint32_u *)(v8 + 312) = *(uint32_u *)(v9 + 312);
        *(uint32_u *)(v8 + 416) = *(uint32_u *)(v9 + 416);
        v20 = *(v256_u *)(v9 + 320);
        v21 = *(v256_u *)(v9 + 352);
        *(v256_u *)(v8 + 384) = *(v256_u *)(v9 + 384);
        *(v256_u *)(v8 + 352) = v21;
        *(v256_u *)(v8 + 320) = v20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = v8 + 456;
        *(uint32_u *)(v8 + 420) = *(uint32_u *)(v9 + 420);
        v23 = v9 + 424;
        v24 = *(v256_u *)v23;
        *(uint128_u *)v23 = 0;
        *(v256_u *)(v8 + 424) = v24;
        *(uint128_u *)(v9 + 440) = 0;
        *(uint128_u *)v22 = 0;
        sub_141d04cd0(v22, v9 + 456);
        *(uint16_u *)(v8 + 476) = *(uint16_u *)(v9 + 476);
        *(uint32_u *)(v8 + 472) = *(uint32_u *)(v9 + 472);
        *(uint128_u *)(v8 + 480) = *(uint128_u *)(v9 + 480);
        *(uint8_t *)(v8 + 496) = *(uint8_t *)(v9 + 496);
    }
    if ((uint64_t)v8 - 504 == (uint64_t)v7) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        return v7;
    }
    v25 = v5 - v6 + 504;
    v26 = 0;
    do {
        v27 = v8 + v26;
        v28 = *(v256_u *)(v27 - 1008);
        v29 = *(v256_u *)(v27 - 976);
        v30 = *(v256_u *)(v27 - 944);
        *(v256_u *)(v27 - 440) = v30;
        *(v256_u *)(v27 - 472) = v29;
        *(v256_u *)(v27 - 504) = v28;
        *(uint64_u *)(v27 - 408) = *(uint64_u *)(v27 - 912);
        v31 = *(ptr_u *)(v27 - 392);
        if (v31 != NULL) {
            v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v31, 1)(v31, trunc128_256(v29), trunc128_256(v30));
                v33 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
                if (v33 == 1) {
                    VCALL(v31, 2)(v31);
                }
            }
        }
        v34 = v27 - 904;
        *(uint128_u *)(v27 - 400) = *(uint128_u *)v34;
        *(uint128_u *)v34 = 0;
        v35 = *(ptr_u *)(v27 - 376);
        if (v35 != NULL) {
            v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
            if (v36 == 1) {
                VCALL(v35, 1)(v35);
                v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v35, 2)(v35);
                }
            }
        }
        v38 = v27 - 888;
        *(uint128_u *)(v27 - 384) = *(uint128_u *)v38;
        *(uint128_u *)v38 = 0;
        sub_1406b9590(v27 - 368, v27 - 872);
        *(uint32_u *)(v27 - 352) = *(uint32_u *)(v27 - 856);
        *(uint16_u *)(v27 - 348) = *(uint16_u *)(v27 - 852);
        *(v256_u *)(v27 - 344) = *(v256_u *)(v27 - 848);
        *(v256_u *)(v27 - 312) = *(v256_u *)(v27 - 816);
        *(v256_u *)(v27 - 280) = *(v256_u *)(v27 - 784);
        *(uint64_u *)(v27 - 248) = *(uint64_u *)(v27 - 752);
        v39 = *(ptr_u *)(v27 - 232);
        if (v39 != NULL) {
            v40 = atomic_add32((uint64_t)&v39->f0x8_32, 0xffffffff);
            if (v40 == 1) {
                VCALL(v39, 1)(v39);
                v41 = atomic_add32((uint64_t)&v39->f0xc_32, 0xffffffff);
                if (v41 == 1) {
                    VCALL(v39, 2)(v39);
                }
            }
        }
        v42 = v27 - 744;
        *(uint128_u *)(v27 - 240) = *(uint128_u *)v42;
        *(uint128_u *)v42 = 0;
        v43 = *(ptr_u *)(v27 - 216);
        if (v43 != NULL) {
            v44 = atomic_add32((uint64_t)&v43->f0x8_32, 0xffffffff);
            if (v44 == 1) {
                VCALL(v43, 1)(v43);
                v45 = atomic_add32((uint64_t)&v43->f0xc_32, 0xffffffff);
                if (v45 == 1) {
                    VCALL(v43, 2)(v43);
                }
            }
        }
        v46 = v27 - 728;
        *(uint128_u *)(v27 - 224) = *(uint128_u *)v46;
        *(uint128_u *)v46 = 0;
        sub_1406b9590(v27 - 208, v27 - 712);
        *(uint32_u *)(v27 - 192) = *(uint32_u *)(v27 - 696);
        *(uint16_u *)(v27 - 188) = *(uint16_u *)(v27 - 692);
        *(v256_u *)(v27 - 184) = *(v256_u *)(v27 - 688);
        *(v256_u *)(v27 - 152) = *(v256_u *)(v27 - 656);
        *(v256_u *)(v27 - 120) = *(v256_u *)(v27 - 624);
        *(uint64_u *)(v27 - 88) = *(uint64_u *)(v27 - 592);
        v47 = *(ptr_u *)(v27 - 72);
        if (v47 != NULL) {
            v48 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
            if (v48 == 1) {
                VCALL(v47, 1)(v47);
                v49 = atomic_add32((uint64_t)&v47->f0xc_32, 0xffffffff);
                if (v49 == 1) {
                    VCALL(v47, 2)(v47);
                }
            }
        }
        v50 = v27 - 584;
        *(uint128_u *)(v27 - 80) = *(uint128_u *)v50;
        *(uint128_u *)v50 = 0;
        v51 = *(ptr_u *)(v27 - 56);
        if (v51 == NULL) goto continue_141d05265;
        v52 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
        if (v52 != 1) goto continue_141d05265;
        VCALL(v51, 1)(v51);
        v53 = atomic_add32((uint64_t)&v51->f0xc_32, 0xffffffff);
        if (v53 == 1) {
            VCALL(v51, 2)(v51);
        }
    continue_141d05265:
        v54 = v27 - 568;
        *(uint128_u *)(v27 - 64) = *(uint128_u *)v54;
        *(uint128_u *)v54 = 0;
        sub_1406b9590(v27 - 48, v27 - 552);
        v26 = v26 - 504;
        *(uint32_u *)(v27 - 32) = *(uint32_u *)(v27 - 536);
        *(uint16_u *)(v27 - 28) = *(uint16_u *)(v27 - 532);
        *(uint128_u *)(v27 - 24) = *(uint128_u *)(v27 - 528);
        *(uint8_t *)(v27 - 8) = *(uint8_t *)(v27 - 512);
    } while (v25 != v26);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v7;
}
