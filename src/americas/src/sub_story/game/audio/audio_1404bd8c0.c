#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404bd8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f1b690.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_1453b7e10.h"
#include "americas/src/sub_story/game/physics/physics_145444d70.h"
#include "americas/src/sub_story/game/peds/peds_145456db0.h"
#include "americas/src/sub_story/game/audio/audio_1455793e0.h"
#include "americas/src/sub_story/game/physics/physics_1455be6e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404bd8c0(struct s_1404bd8c0_0 *a1, struct s_1404bd8c0_1 *a2)
{
    float v1, v2;
    uint128_t v3, v44, v45, v71, v72;
    uint32_t v4, v5, v7, v8, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v25, v26, v28, v30,
        v37, v38, v39, v40, v41, v42, v43, v46, v48, v50, v53, v54, v55, v57, v59, v62, v64, v73, v74;
    struct s_1404bd8c0_33 *v6;
    uint64_t v9, v14, v15, v18, v19, v27, v32, v47, v56, v66;
    struct s_1404bd8c0_39 *v29;
    void *v31, *v36, *v51, *v52, *v60, *v61, *v65, *v69;
    struct s_1404bd8c0_40 *v33;
    struct s_1404bd8c0_41 *v34;
    uint8_t v35;
    struct s_1404bd8c0_45 *v49;
    struct s_1404bd8c0_42 *v58;
    struct s_1404bd8c0_43 *v63;
    struct s_1404bd8c0_44 *v67, *v70;
    bool v68;
    struct s_145444d70_0 *v75;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint32_t local_1b8;
    uint8_t local_1a8[68];
    uint8_t local_164[20];
    uint8_t local_150[20];
    uint8_t local_13c[216];

    sub_144f92060(a1, &local_1d8);
    sub_145456db0(a1, local_1e8);
    v1 = *(float_u *)local_1e8;
    v2 = *(float_u *)&local_1e8[4];
    if (!(f32_sqrt(f32_fma(v2, v2, v1 * v1)) > 1e-6f) && *(uint8_t *)&g_1498e6ba1 != 1) {
        return;
    }
    v3 = local_1d8;
    sub_140b70f40(a1, &local_1ec);
    v4 = local_1ec;
    if (v4 == 0 || v4 == 0xa7548a2 || v4 == 0x1d632ba1) {
        v5 = 0;
    } else {
        v6 = (struct s_1404bd8c0_33 *)sub_1400bf900(v4);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x68_32;
        }
    }
    v7 = (a1->f0x58_32 >> 2) & 0x800000;
    v8 = v7 | 0x660;
    if ((uint8_t)sub_1453b7e10(a1) != 0 || (a1->f0x5d_8 & 0x40) != 0) {
        v8 = v7 | 0x661;
    }
    v9 = sub_144f1b690(a1);
    local_1fc = v5;
    v10 = (uint8_t)v9 == 0 ? v8 : v8 | 0x4000;
    if ((a2->f0x3d_8 & 2) != 0) {
        v11 = v10;
    } else {
        v11 = v10 | ((~a1->f0x54_32 >> 9) & 0x2000);
    }
    v12 = a1->f0x58_32;
    v13 = a1->f0x5c_32;
    *(uint64_u *)&local_1a8[56] = 0;
    *(uint32_u *)&local_1a8[64] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = *(uint64_u *)v14;
    if (v15 == 0) {
        *(uint32_u *)&local_164[16] = 0;
        *(uint128_u *)local_164 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    v16 = v12 >> 6;
    if (v15 == 0) {
        *(uint32_u *)&local_150[16] = 0;
        *(uint128_u *)local_150 = 0;
    }
    v17 = v16 & 0x200000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    v18 = v17 | v11;
    v19 = v13 & 0x800000;
    if (v15 == 0) {
        *(v256_u *)&local_13c[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_13c = v256(0, 0, 0, 0);
    }
    v20 = v13 << 7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v14;
    }
    v21 = v18 + (v19 << 1);
    v22 = v20 & 0x80000000;
    if (v15 == 0) {
        *(v256_u *)&local_13c[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[172] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[140] = v256(0, 0, 0, 0);
        *(v256_u *)&local_13c[108] = v256(0, 0, 0, 0);
    }
    v23 = a1->f0x48_32;
    v24 = v21 | v22;
    if (v23 == 0) {
        v25 = v4;
        v26 = v24;
    } else {
        v27 = 0;
        for (;;) {
            v28 = *(uint32_u *)((void *)a1 + (v27 << 2) + 40);
            if ((v28 & 0x3f8000) == 0x138000) {
                v29 = *(ptr_u *)&g_14ab7f7c8;
                v30 = v28 & 0x7fff;
                v31 = (void *)v29->f0x0_64;
                if (((v31 == NULL) | ((~*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & v29->f0x30_32) != 0)) != 0) {
                    v25 = v4;
                    v26 = v24;
                    break;
                }
                v32 = v30 * v29->f0x8_32;
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_200 = v4;
                if (v33->f0x8_8 == 0) {
                    sub_1455db994();
                    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v35 = v34->f0x8_8 == 0;
                } else {
                    v35 = 0;
                }
                v36 = v31 + v32;
                v37 = *(uint32_u *)(v36 + 36);
                v38 = ((uint8_t)v37 & 1) == 0 ? (v37 & 2) << 7 : 128;
                v39 = ((uint8_t)v37 & 4) == 0 ? (v37 & 8) << 13 : 0x8000;
                if (v35 != 0) {
                    sub_1455db994();
                }
                v40 = *(uint32_u *)(v36 + 40);
                v41 = (v39 | v38) + ((uint64_t)(v40 & 7) << 2);
                if (((uint8_t)v40 & 0x40) != 0) {
                    v42 = 0x40000000;
                } else if (((uint8_t)v40 & 0x10) != 0) {
                    v42 = 0x20000;
                } else {
                    v42 = (v40 & 0x20) << 13;
                }
                v43 = *(uint32_u *)(v36 + 44);
                v25 = local_200;
                v44 = v_shlv32x4(v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0), u128(0xf0000000d, 0xf00000005)) & u128(0xe00000000400000, 0x1000000000080000);
                v45 = v44 | v_shuffle32x4(v44, v44, 2, 3, 2, 3);
                local_1fc = v43 != 0 ? v43 : local_1fc;
                v26 = v24 | v41 | v42 | (uint32_t)(v45 | v_shuffle32x4(v45, v45, 1, 1, 1, 1));
                break;
            }
            v27 = v27 + 1;
            if (v23 == v27) {
                v25 = v4;
                v26 = v24;
                break;
            }
        }
    }
    v46 = a1->f0x48_32;
    if (v46 != 0) {
        v47 = 0;
        do {
            v48 = *(uint32_u *)((void *)a1 + (v47 << 2) + 40);
            if ((v48 & 0x3f8000) != 0xb0000) goto continue_1404bdcca;
            v49 = *(ptr_u *)&g_14ab7f740;
            v50 = v48 & 0x7fff;
            v51 = (void *)v49->f0x0_64;
            if (((v51 == NULL) | ((~*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & v49->f0x30_32) != 0)) != 0) break;
            v52 = v51 + v50 * v49->f0x8_32;
            v53 = *(uint32_u *)(v52 + 12);
            if (v53 != 0) {
                sub_14010a3c0(local_164, *(uint64_u *)(v52 + 16), v53);
            }
            v54 = *(uint32_u *)(v52 + 28);
            if (v54 == 0) break;
            sub_14010a3c0(local_150, *(uint64_u *)(v52 + 32), v54);
            break;
        continue_1404bdcca:
            v47 = v47 + 1;
        } while (v46 != v47);
    }
    v55 = a1->f0x48_32;
    if (v55 != 0) {
        v56 = 0;
        do {
            v57 = *(uint32_u *)((void *)a1 + (v56 << 2) + 40);
            if ((v57 & 0x3f8000) != 0x158000) goto continue_1404bdcf6;
            v58 = *(ptr_u *)&g_14ab7f7e8;
            v59 = v57 & 0x7fff;
            v60 = (void *)v58->f0x0_64;
            if (((v60 == NULL) | ((~*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & v58->f0x30_32) != 0)) != 0) break;
            v61 = v60 + v59 * v58->f0x8_32;
            v62 = *(uint32_u *)(v61 + 4);
            if (v62 == 0) break;
            v63 = *(ptr_u *)(v61 + 8);
            local_200 = v25;
            local_1f8 = (uint64_t)v63 + (uint64_t)v62 * 24;
            do {
                v64 = v63->f0xc_32;
                if (v64 == 0) goto continue_b59;
                v65 = (void *)v63->f0x10_64;
                v66 = (uint64_t)v64 << 3;
                v67 = (struct s_1404bd8c0_44 *)sub_144d9c140(4, v66);
                v68 = v67 == NULL;
                if (v68) {
                    __trap("bp");
                }
                memcpy(v67, v65, v66);
                v69 = (void *)v67 + v66;
                v70 = v67;
                do {
                    sub_1432ebf60(local_13c, v70->f0x4_32, v70->f0x0_8 & 1);
                    v70 = (void *)v70 + 8;
                } while (v70 != v69);
                if (!v68) {
                    sub_144d9c130(v67);
                }
            continue_b59:
                v25 = local_200;
                v63 = (void *)v63 + 24;
            } while ((uint64_t)v63 != local_1f8);
            break;
        continue_1404bdcf6:
            v56 = v56 + 1;
        } while (v55 != v56);
    }
    v71 = *(uint128_t *)local_1e8;
    *(uint128_t *)local_1a8 = v_shuffle32x4(v3, v3, 0, 1, 6, 4);
    *(uint128_t *)&local_1a8[16] = v71;
    sub_1455793e0(a1, &local_1c8, (uint8_t)((v26 & 4) >> 2));
    v72 = local_1c8;
    v73 = local_1fc;
    *(uint64_u *)&local_1a8[32] = v_fmax_x86_32x4(v_shuffle32x4(v72, v72, 1, 0, 2, 3), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint32_u *)&local_1a8[40] = v26;
    *(uint32_u *)&local_1a8[44] = 0;
    *(uint32_u *)&local_1a8[48] = v73;
    *(ptr_u *)&local_1a8[56] = a1;
    *(uint32_u *)&local_1a8[64] = v25;
    sub_145155340(local_1a8, &local_1b8);
    v74 = local_1b8;
    if (v74 == 0) {
        v75 = (struct s_145444d70_0 *)sub_144ff8f80(0);
        if (v75 != NULL) {
            sub_145444d70(v75);
        }
    } else {
        sub_1455be6e0(a1, v74);
    }
    return;
}
