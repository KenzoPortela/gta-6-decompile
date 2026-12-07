#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/audio/audio_141f8f280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407a5440(struct s_1407a5440_0 *a1, uint32_t a2)
{
    struct s_1407a5440_33 *v1, *v3, *v7, *v8;
    uint32_t v2, v13, v14, v16, v26, v27, v29, v39, v40, v42, v53, v54, v56, v57, v61, v62, v64, v65,
        v69, v70, v72, v73;
    uint64_t v4, v6, v18, v19, v31, v32, v44, v45, v48, v51, v59, v67, v74;
    void *v5, *v11, *v12, *v15, *v17, *v20, *v21, *v24, *v25, *v28, *v30, *v33, *v34, *v37, *v38, *v41,
        *v43, *v46, *v47, *v49, *v50, *v58, *v66;
    v256_t v9, v10, v22, v23, v35, v36;
    struct s_1407a5440_38 *v52;
    struct s_1407a5440_39 *v55;
    struct s_1407a5440_40 *v60;
    struct s_1407a5440_41 *v63;
    struct s_1407a5440_42 *v68;
    struct s_1407a5440_43 *v71;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_1407a5440_33 *)sub_144d9c140(8, (uint64_t)a2 * 504);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_1407a5440_33 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 504;
        v5 = (void *)v3 + v4;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = v1;
        v8 = v3;
        do {
            if (v7 == NULL) goto continue_b21;
            v7->f0x60_32 = v8->f0x60_32;
            v9 = *(v256_u *)v8;
            v10 = *(v256_u *)((void *)v8 + 32);
            *(v256_u *)((void *)v7 + 64) = *(v256_u *)((void *)v8 + 64);
            *(v256_u *)((void *)v7 + 32) = v10;
            *(v256_u *)v7 = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                local_68 = v4;
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0x64_32 = 0;
            }
            v7->f0x64_32 = v8->f0x64_32;
            v11 = (void *)v8 + 104;
            *(uint128_u *)((void *)v7 + 104) = *(uint128_u *)v11;
            *(uint128_u *)v11 = 0;
            v12 = (void *)v8 + 120;
            *(uint128_u *)((void *)v7 + 120) = *(uint128_u *)v12;
            *(uint128_u *)v12 = 0;
            *(uint128_u *)&v7->f0x88_32 = 0;
            v13 = v8->f0x8c_32;
            v14 = v8->f0x88_32;
            if (((v14 != 0) | (v13 == 0)) != 1) {
                local_68 = v4;
                local_60 = (uint64_t)v1;
                sub_141f8f280((void *)v7 + 136, v13);
                v15 = (void *)v7->f0x90_64;
                v16 = v8->f0x8c_32;
                if (v16 != 0) {
                    v17 = (void *)v8->f0x90_64;
                    v18 = (uint64_t)v16 << 4;
                    v19 = 0;
                    do {
                        v20 = v15 + v19;
                        if (v20 != NULL) {
                            v21 = v17 + v19;
                            *(uint64_u *)v20 = *(uint64_u *)v21;
                            *(uint64_u *)(v20 + 8) = *(uint64_u *)(v21 + 8);
                        }
                        v19 = v19 + 16;
                    } while (v18 != v19);
                }
                v7->f0x88_32 = v8->f0x88_32;
                v8->f0x88_32 = 0;
                v7->f0x8c_32 = v16;
                v8->f0x8c_32 = 0;
                if (v15 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 0);
                }
            } else {
                v7->f0x88_32 = v14;
                v7->f0x8c_32 = v13;
                v8->f0x8c_32 = 0;
            }
            v7->f0x90_64 = 0;
            v7->f0x90_64 = v8->f0x90_64;
            v8->f0x90_64 = 0;
            v8->f0x88_32 = 0;
            v7->f0x9c_16 = v8->f0x9c_16;
            v7->f0x98_32 = v8->f0x98_32;
            v7->f0x100_32 = v8->f0x100_32;
            v22 = *(v256_u *)((void *)v8 + 160);
            v23 = *(v256_u *)((void *)v8 + 192);
            *(v256_u *)((void *)v7 + 224) = *(v256_u *)((void *)v8 + 224);
            *(v256_u *)((void *)v7 + 192) = v23;
            *(v256_u *)((void *)v7 + 160) = v22;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                local_68 = v4;
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0x104_32 = 0;
            }
            v7->f0x104_32 = v8->f0x104_32;
            v24 = (void *)v8 + 264;
            *(uint128_u *)((void *)v7 + 264) = *(uint128_u *)v24;
            *(uint128_u *)v24 = 0;
            v25 = (void *)v8 + 280;
            *(uint128_u *)((void *)v7 + 280) = *(uint128_u *)v25;
            *(uint128_u *)v25 = 0;
            *(uint128_u *)&v7->f0x128_32 = 0;
            v26 = v8->f0x12c_32;
            v27 = v8->f0x128_32;
            if (((v27 != 0) | (v26 == 0)) != 1) {
                local_68 = v4;
                local_60 = (uint64_t)v1;
                sub_141f8f280((void *)v7 + 296, v26);
                v28 = (void *)v7->f0x130_64;
                v29 = v8->f0x12c_32;
                if (v29 != 0) {
                    v30 = (void *)v8->f0x130_64;
                    v31 = (uint64_t)v29 << 4;
                    v32 = 0;
                    do {
                        v33 = v28 + v32;
                        if (v33 != NULL) {
                            v34 = v30 + v32;
                            *(uint64_u *)v33 = *(uint64_u *)v34;
                            *(uint64_u *)(v33 + 8) = *(uint64_u *)(v34 + 8);
                        }
                        v32 = v32 + 16;
                    } while (v31 != v32);
                }
                v7->f0x128_32 = v8->f0x128_32;
                v8->f0x128_32 = 0;
                v7->f0x12c_32 = v29;
                v8->f0x12c_32 = 0;
                if (v28 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 0);
                }
            } else {
                v7->f0x128_32 = v27;
                v7->f0x12c_32 = v26;
                v8->f0x12c_32 = 0;
            }
            v7->f0x130_64 = 0;
            v7->f0x130_64 = v8->f0x130_64;
            v8->f0x130_64 = 0;
            v8->f0x128_32 = 0;
            v7->f0x13c_16 = v8->f0x13c_16;
            v7->f0x138_32 = v8->f0x138_32;
            v7->f0x1a0_32 = v8->f0x1a0_32;
            v35 = *(v256_u *)((void *)v8 + 320);
            v36 = *(v256_u *)((void *)v8 + 352);
            *(v256_u *)((void *)v7 + 384) = *(v256_u *)((void *)v8 + 384);
            *(v256_u *)((void *)v7 + 352) = v36;
            *(v256_u *)((void *)v7 + 320) = v35;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_60 = (uint64_t)v1;
                local_68 = v4;
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0x1a4_32 = 0;
            }
            v7->f0x1a4_32 = v8->f0x1a4_32;
            v37 = (void *)v8 + 424;
            *(uint128_u *)((void *)v7 + 424) = *(uint128_u *)v37;
            *(uint128_u *)v37 = 0;
            v38 = (void *)v8 + 440;
            *(uint128_u *)((void *)v7 + 440) = *(uint128_u *)v38;
            *(uint128_u *)v38 = 0;
            *(uint128_u *)&v7->f0x1c8_32 = 0;
            v39 = v8->f0x1cc_32;
            v40 = v8->f0x1c8_32;
            if (((v40 != 0) | (v39 == 0)) != 1) {
                local_68 = v4;
                local_60 = (uint64_t)v1;
                sub_141f8f280((void *)v7 + 456, v39);
                v41 = (void *)v7->f0x1d0_64;
                v42 = v8->f0x1cc_32;
                if (v42 != 0) {
                    v43 = (void *)v8->f0x1d0_64;
                    v44 = (uint64_t)v42 << 4;
                    v45 = 0;
                    do {
                        v46 = v41 + v45;
                        if (v46 != NULL) {
                            v47 = v43 + v45;
                            *(uint64_u *)v46 = *(uint64_u *)v47;
                            *(uint64_u *)(v46 + 8) = *(uint64_u *)(v47 + 8);
                        }
                        v45 = v45 + 16;
                    } while (v44 != v45);
                }
                v7->f0x1c8_32 = v8->f0x1c8_32;
                v8->f0x1c8_32 = 0;
                v7->f0x1cc_32 = v42;
                v8->f0x1cc_32 = 0;
                if (v41 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 0);
                }
            } else {
                v7->f0x1c8_32 = v40;
                v7->f0x1cc_32 = v39;
                v8->f0x1cc_32 = 0;
            }
            v7->f0x1d0_64 = 0;
            v7->f0x1d0_64 = v8->f0x1d0_64;
            v8->f0x1d0_64 = 0;
            v8->f0x1c8_32 = 0;
            v7->f0x1dc_16 = v8->f0x1dc_16;
            v7->f0x1d8_32 = v8->f0x1d8_32;
            *(uint128_u *)((void *)v7 + 480) = *(uint128_u *)((void *)v8 + 480);
            v7->f0x1f0_8 = v8->f0x1f0_8;
        continue_b21:
            v8 = (void *)v8 + 504;
            v7 = (void *)v7 + 504;
        } while (v8 != v5);
        v48 = 0;
        do {
            v49 = (void *)v3 + v48;
            *(uint32_u *)(v49 + 460) = 0;
            v50 = v49 + 464;
            v51 = *(uint64_u *)v50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            *(uint32_u *)(v49 + 456) = 0;
            *(uint64_u *)v50 = 0;
            v52 = *(ptr_u *)(v49 + 448);
            if (v52 != NULL) {
                v53 = atomic_add32((uint64_t)&v52->f0x8_32, 0xffffffff);
                if (v53 == 1) {
                    VCALL(v52, 1)(v52);
                    v54 = atomic_add32((uint64_t)&v52->f0xc_32, 0xffffffff);
                    if (v54 == 1) {
                        VCALL(v52, 2)(v52);
                    }
                }
            }
            v55 = *(ptr_u *)(v49 + 432);
            if (v55 != NULL) {
                v56 = atomic_add32((uint64_t)&v55->f0x8_32, 0xffffffff);
                if (v56 == 1) {
                    VCALL(v55, 1)(v55);
                    v57 = atomic_add32((uint64_t)&v55->f0xc_32, 0xffffffff);
                    if (v57 == 1) {
                        VCALL(v55, 2)(v55);
                    }
                }
            }
            *(uint32_u *)(v49 + 300) = 0;
            v58 = v49 + 304;
            v59 = *(uint64_u *)v58;
            if (v59 != 0) {
                sub_144d9c130(v59);
            }
            *(uint32_u *)(v49 + 296) = 0;
            *(uint64_u *)v58 = 0;
            v60 = *(ptr_u *)(v49 + 288);
            if (v60 != NULL) {
                v61 = atomic_add32((uint64_t)&v60->f0x8_32, 0xffffffff);
                if (v61 == 1) {
                    VCALL(v60, 1)(v60);
                    v62 = atomic_add32((uint64_t)&v60->f0xc_32, 0xffffffff);
                    if (v62 == 1) {
                        VCALL(v60, 2)(v60);
                    }
                }
            }
            v63 = *(ptr_u *)(v49 + 272);
            if (v63 != NULL) {
                v64 = atomic_add32((uint64_t)&v63->f0x8_32, 0xffffffff);
                if (v64 == 1) {
                    VCALL(v63, 1)(v63);
                    v65 = atomic_add32((uint64_t)&v63->f0xc_32, 0xffffffff);
                    if (v65 == 1) {
                        VCALL(v63, 2)(v63);
                    }
                }
            }
            *(uint32_u *)(v49 + 140) = 0;
            v66 = v49 + 144;
            v67 = *(uint64_u *)v66;
            if (v67 != 0) {
                sub_144d9c130(v67);
            }
            *(uint32_u *)(v49 + 136) = 0;
            *(uint64_u *)v66 = 0;
            v68 = *(ptr_u *)(v49 + 128);
            if (v68 != NULL) {
                v69 = atomic_add32((uint64_t)&v68->f0x8_32, 0xffffffff);
                if (v69 == 1) {
                    VCALL(v68, 1)(v68);
                    v70 = atomic_add32((uint64_t)&v68->f0xc_32, 0xffffffff);
                    if (v70 == 1) {
                        VCALL(v68, 2)(v68);
                    }
                }
            }
            v71 = *(ptr_u *)(v49 + 112);
            if (v71 == NULL) goto continue_b32;
            v72 = atomic_add32((uint64_t)&v71->f0x8_32, 0xffffffff);
            if (v72 != 1) goto continue_b32;
            VCALL(v71, 1)(v71);
            v73 = atomic_add32((uint64_t)&v71->f0xc_32, 0xffffffff);
            if (v73 == 1) {
                VCALL(v71, 2)(v71);
            }
        continue_b32:
            v48 = v48 + 504;
        } while (v4 != v48);
    }
    v74 = a1->f0x8_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
