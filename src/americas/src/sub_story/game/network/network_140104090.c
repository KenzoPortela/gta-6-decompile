#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140104090(void *a1, struct s_140104090_1 *a2, uint64_t a3)
{
    uint8_t v1, v12, v13;
    uint64_t v2, v4, v9, v14, v15, v17, v18, v21, v23, v25, v43, v47, v49, v50, v51, v53, v55;
    uint32_t v3, v6;
    uint16_t v5, v10, v45, v52;
    struct s_140104090_34 *v7, *v27;
    void *v8, *v16, *v19, *v20, *v24, *v26, *v44;
    struct s_140104090_35 *v11;
    struct s_140104090_36 *v22;
    struct s_140104090_37 *v28;
    struct s_140104090_1 *v29;
    v256_t v30, v33, v34, v39, v40, v41, v42;
    uint128_t v31, v32, v35, v36, v37, v38;
    struct s_140104090_40 *v46;
    struct s_140104090_33 *v48, *v54;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a3;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v6 = *(uint16_u *)v4;
        }
        *(uint16_u *)v4 = v6 + 1;
        v7 = (struct s_140104090_34 *)a2->f0x38_64;
        if (v7 == NULL) {
            v3 = 0xffffffff;
        } else {
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint64_u *)v8 + 4842;
            v10 = *(uint16_u *)v9;
            v11 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            v13 = v12;
            if (v10 == 0) {
                v14 = 0;
            } else {
                v15 = v7->f0xa8_64;
                local_48 = (uint64_t)v7;
                if (v12 != 0) {
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    while (*(uint64_u *)v16 != v15) {
                        v17 = v17 + 1;
                        if (v10 == v17) {
                            *(uint16_u *)v9 = v10 + 1;
                            v14 = v10;
                            goto L_b19;
                        }
                        v16 = v16 + 16;
                    }
                    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v17 << 4) + 4856;
                    *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                    v3 = (uint16_t)v17;
                    goto L_b22;
                }
                v19 = (void *)*(uint64_t __seg_gs *)0x58;
                local_49 = a3;
                v13 = 0;
                v20 = (void *)(*(uint64_u *)v19 + 4848);
                v21 = 0;
                do {
                    if (v13 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v13 = v22->f0x8_8;
                    }
                    if (*(uint64_u *)v20 != v15) goto continue_1401041c4;
                    v1 = a3;
                    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v21 << 4) + 4856;
                    *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                    v3 = (uint16_t)v21;
                    goto L_b22;
                continue_1401041c4:
                    v14 = *(uint16_u *)v9;
                    v21 = v21 + 1;
                    v20 = v20 + 16;
                } while (v21 < v14);
                v1 = a3;
            }
            *(uint16_u *)v9 = v14 + 1;
            if (v13 == 0) {
                sub_1455db994();
            }
        L_b19:
            v24 = (void *)v7->f0xa8_64;
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v14 << 4);
            *(ptr_u *)(v25 + 4848) = v24;
            *(uint16_u *)(v25 + 4856) = 1;
            sub_1400716e0(v24 + 8);
            v3 = (uint16_t)v14;
        }
    }
L_b22:
    v26 = (void *)a2->f0x20_64;
    v27 = (struct s_140104090_34 *)a2->f0x38_64;
    if (v26 == NULL) {
        v28 = *(ptr_u *)&g_14abbf348;
        if (v27 == NULL) {
            sub_1451a2b50(v28->f0x141b0_64, a1, a2, v1);
            goto L_b31;
        }
        if ((a2->f0x1c_8 & 8) == 0) {
            v29 = a2;
        } else {
            v29 = *(ptr_u *)(*(uint64_u *)v27->f0xa8_64 + 128);
        }
        if (sub_1451a2bd0(v28->f0x141b0_64, v29->f0x19_8, v29->f0x152_16, v1) == 0) {
            v30 = *(v256_u *)((void *)a2 + 80);
            *(v256_u *)(a1 + 16) = *(v256_u *)((void *)a2 + 96);
            *(v256_u *)a1 = v30;
            v31 = *(uint128_t *)((void *)a2 + 128);
            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
            goto L_b31;
        }
        v33 = *(v256_u *)((void *)v27 + 64);
        v34 = *(v256_u *)((void *)v27 + 96);
        v35 = trunc128_256(v34);
        v36 = extract128_256(v34, 128);
        v37 = trunc128_256(v33);
        v38 = extract128_256(v33, 128);
    } else if (v27 != NULL) {
        v39 = *(v256_u *)((void *)v27 + 64);
        v40 = *(v256_u *)((void *)v27 + 96);
        v35 = trunc128_256(v40);
        v36 = extract128_256(v40, 128);
        v37 = trunc128_256(v39);
        v38 = extract128_256(v39, 128);
    } else {
        v41 = *(v256_u *)(v26 + 480);
        v42 = *(v256_u *)(v26 + 512);
        v35 = trunc128_256(v42);
        v36 = extract128_256(v42, 128);
        v37 = trunc128_256(v41);
        v38 = extract128_256(v41, 128);
    }
    *(v256_u *)(a1 + 32) = concat256_128(v36, v35);
    *(v256_u *)a1 = concat256_128(v38, v37);
L_b31:
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v3 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
        v44 = (void *)(v43 + 4856);
        v45 = *(uint16_u *)v44;
        *(uint16_u *)v44 = v45 - 1;
        if (v45 == 1) {
            v46 = *(ptr_u *)(v43 + 4848);
            v47 = v46->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v48->f0x1440_8 = 1;
                v49 = sub_1400063f0();
                v48->f0x1438_64 = v49;
            } else {
                v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v49 != v47) {
                sub_1402c59f0((void *)v46 + 8);
            }
            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
        }
    }
    v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v52 = *(uint16_u *)v51;
    *(uint16_u *)v51 = v52 - 1;
    if (v52 != 1) {
        return;
    }
    v53 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v54 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v54->f0x1440_8 = 1;
        v55 = sub_1400063f0();
        v54->f0x1438_64 = v55;
    } else {
        v55 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v55 != v53) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
