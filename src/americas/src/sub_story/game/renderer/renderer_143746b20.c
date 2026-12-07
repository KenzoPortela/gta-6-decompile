#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143746b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143746b20(struct s_143746b20_0 *a1, struct s_143746b20_1 *a2)
{
    uint32_t v1, v12, v13, v17, v29, v30, v34, v46, v47, v51;
    uint64_t v2, v19, v20, v36, v37, v53, v54;
    void *v3, *v4, *v6, *v9, *v10, *v11, *v14, *v15, *v18, *v21, *v22, *v23, *v26, *v27, *v28, *v31, *v32,
        *v35, *v38, *v39, *v40, *v43, *v44, *v45, *v48, *v49, *v52, *v55, *v56, *v57;
    struct s_143746b20_33 *v5;
    v256_t v7, v8, v24, v25, v41, v42;
    bool v16, v33, v50;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1407a5440(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(ptr_u *)v4;
    v6 = v3 + (uint64_t)(uint32_t)v2 * 504;
    *(uint32_u *)(v6 + 96) = a2->f0x60_32;
    v7 = *(v256_u *)a2;
    v8 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)(v6 + 64) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(v6 + 32) = v8;
    *(v256_u *)v6 = v7;
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x1448_64 == 0) {
        *(uint32_u *)(v6 + 100) = 0;
    }
    *(uint32_u *)(v6 + 100) = a2->f0x64_32;
    v9 = (void *)a2 + 104;
    *(uint128_u *)(v6 + 104) = *(uint128_u *)v9;
    *(uint128_u *)v9 = 0;
    v10 = (void *)a2 + 120;
    *(uint128_u *)(v6 + 120) = *(uint128_u *)v10;
    *(uint128_u *)v10 = 0;
    v11 = v6 + 136;
    *(uint128_u *)v11 = 0;
    v12 = a2->f0x8c_32;
    v13 = a2->f0x88_32;
    if (((v13 != 0) | (v12 == 0)) != 1) {
        v14 = v6 + 144;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)v11 = 0;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v12 << 4);
        *(ptr_u *)v14 = v15;
        v16 = v15 == NULL;
        if (v16) {
            __trap("bp");
        }
        *(uint32_u *)v11 = v12;
        v17 = a2->f0x8c_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x90_64;
            v19 = (uint64_t)v17 << 4;
            v20 = 0;
            do {
                v21 = v15 + v20;
                if (v21 != NULL) {
                    v22 = v18 + v20;
                    *(uint64_u *)v21 = *(uint64_u *)v22;
                    *(uint64_u *)(v21 + 8) = *(uint64_u *)(v22 + 8);
                }
                v20 = v20 + 16;
            } while (v19 != v20);
        }
        *(uint32_u *)v11 = a2->f0x88_32;
        a2->f0x88_32 = 0;
        *(uint32_u *)(v6 + 140) = v17;
        a2->f0x8c_32 = 0;
        if (!v16) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 0);
        }
    } else {
        *(uint32_u *)v11 = v13;
        *(uint32_u *)(v6 + 140) = v12;
        a2->f0x8c_32 = 0;
    }
    v23 = v6 + 144;
    *(uint64_u *)v23 = 0;
    *(uint64_u *)v23 = a2->f0x90_64;
    a2->f0x90_64 = 0;
    a2->f0x88_32 = 0;
    *(uint16_u *)(v6 + 156) = a2->f0x9c_16;
    *(uint32_u *)(v6 + 152) = a2->f0x98_32;
    *(uint32_u *)(v6 + 256) = a2->f0x100_32;
    v24 = *(v256_u *)((void *)a2 + 160);
    v25 = *(v256_u *)((void *)a2 + 192);
    *(v256_u *)(v6 + 224) = *(v256_u *)((void *)a2 + 224);
    *(v256_u *)(v6 + 192) = v25;
    *(v256_u *)(v6 + 160) = v24;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x1448_64 == 0) {
        *(uint32_u *)(v6 + 260) = 0;
    }
    *(uint32_u *)(v6 + 260) = a2->f0x104_32;
    v26 = (void *)a2 + 264;
    *(uint128_u *)(v6 + 264) = *(uint128_u *)v26;
    *(uint128_u *)v26 = 0;
    v27 = (void *)a2 + 280;
    *(uint128_u *)(v6 + 280) = *(uint128_u *)v27;
    *(uint128_u *)v27 = 0;
    v28 = v6 + 296;
    *(uint128_u *)v28 = 0;
    v29 = a2->f0x12c_32;
    v30 = a2->f0x128_32;
    if (((v30 != 0) | (v29 == 0)) != 1) {
        v31 = v6 + 304;
        *(uint64_u *)v31 = 0;
        *(uint32_u *)v28 = 0;
        v32 = (void *)sub_144d9c140(8, (uint64_t)v29 << 4);
        *(ptr_u *)v31 = v32;
        v33 = v32 == NULL;
        if (v33) {
            __trap("bp");
        }
        *(uint32_u *)v28 = v29;
        v34 = a2->f0x12c_32;
        if (v34 != 0) {
            v35 = (void *)a2->f0x130_64;
            v36 = (uint64_t)v34 << 4;
            v37 = 0;
            do {
                v38 = v32 + v37;
                if (v38 != NULL) {
                    v39 = v35 + v37;
                    *(uint64_u *)v38 = *(uint64_u *)v39;
                    *(uint64_u *)(v38 + 8) = *(uint64_u *)(v39 + 8);
                }
                v37 = v37 + 16;
            } while (v36 != v37);
        }
        *(uint32_u *)v28 = a2->f0x128_32;
        a2->f0x128_32 = 0;
        *(uint32_u *)(v6 + 300) = v34;
        a2->f0x12c_32 = 0;
        if (!v33) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 0);
        }
    } else {
        *(uint32_u *)v28 = v30;
        *(uint32_u *)(v6 + 300) = v29;
        a2->f0x12c_32 = 0;
    }
    v40 = v6 + 304;
    *(uint64_u *)v40 = 0;
    *(uint64_u *)v40 = a2->f0x130_64;
    a2->f0x130_64 = 0;
    a2->f0x128_32 = 0;
    *(uint16_u *)(v6 + 316) = a2->f0x13c_16;
    *(uint32_u *)(v6 + 312) = a2->f0x138_32;
    *(uint32_u *)(v6 + 416) = a2->f0x1a0_32;
    v41 = *(v256_u *)((void *)a2 + 320);
    v42 = *(v256_u *)((void *)a2 + 352);
    *(v256_u *)(v6 + 384) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)(v6 + 352) = v42;
    *(v256_u *)(v6 + 320) = v41;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v5->f0x1448_64 == 0) {
        *(uint32_u *)(v6 + 420) = 0;
    }
    *(uint32_u *)(v6 + 420) = a2->f0x1a4_32;
    v43 = (void *)a2 + 424;
    *(uint128_u *)(v6 + 424) = *(uint128_u *)v43;
    *(uint128_u *)v43 = 0;
    v44 = (void *)a2 + 440;
    *(uint128_u *)(v6 + 440) = *(uint128_u *)v44;
    *(uint128_u *)v44 = 0;
    v45 = v6 + 456;
    *(uint128_u *)v45 = 0;
    v46 = a2->f0x1cc_32;
    v47 = a2->f0x1c8_32;
    if (((v47 != 0) | (v46 == 0)) != 1) {
        v48 = v6 + 464;
        *(uint64_u *)v48 = 0;
        *(uint32_u *)v45 = 0;
        v49 = (void *)sub_144d9c140(8, (uint64_t)v46 << 4);
        *(ptr_u *)v48 = v49;
        v50 = v49 == NULL;
        if (v50) {
            __trap("bp");
        }
        *(uint32_u *)v45 = v46;
        v51 = a2->f0x1cc_32;
        if (v51 != 0) {
            v52 = (void *)a2->f0x1d0_64;
            v53 = (uint64_t)v51 << 4;
            v54 = 0;
            do {
                v55 = v49 + v54;
                if (v55 != NULL) {
                    v56 = v52 + v54;
                    *(uint64_u *)v55 = *(uint64_u *)v56;
                    *(uint64_u *)(v55 + 8) = *(uint64_u *)(v56 + 8);
                }
                v54 = v54 + 16;
            } while (v53 != v54);
        }
        *(uint32_u *)v45 = a2->f0x1c8_32;
        a2->f0x1c8_32 = 0;
        *(uint32_u *)(v6 + 460) = v51;
        a2->f0x1cc_32 = 0;
        if (!v50) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 0);
        }
    } else {
        *(uint32_u *)v45 = v47;
        *(uint32_u *)(v6 + 460) = v46;
        a2->f0x1cc_32 = 0;
    }
    v57 = v6 + 464;
    *(uint64_u *)v57 = 0;
    *(uint64_u *)v57 = a2->f0x1d0_64;
    a2->f0x1d0_64 = 0;
    a2->f0x1c8_32 = 0;
    *(uint16_u *)(v6 + 476) = a2->f0x1dc_16;
    *(uint32_u *)(v6 + 472) = a2->f0x1d8_32;
    *(uint128_u *)(v6 + 480) = *(uint128_u *)((void *)a2 + 480);
    *(uint8_t *)(v6 + 496) = a2->f0x1f0_8;
    return;
}
