#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411018c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/audio/audio_1443a4310.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411018c0(void)
{
    uint64_t v1, v2, v3;
    uint8_t local_40[37];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2419;
    if (*(uint8_t *)v1 == 0) {
        sub_141101930(local_40);
        v2 = sub_144e6b070();
        v3 = *(uint64_u *)&g_147665cd0;
        *(uint64_u *)local_40 = v2;
        *(uint64_u *)&local_40[8] = v3;
        *(uint32_u *)&local_40[32] = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2420);
        *(uint8_t *)&local_40[36] = 1;
        sub_1411019d0(local_40);
        *(uint8_t *)v1 = 1;
    }
    return;
}

struct s_141101930_0 *sub_141101930(struct s_141101930_0 *a1)
{
    struct s_141101930_32 *v1;
    uint16_t v2;

    a1->f0x1c_16 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x24_8 = 1;
    v1 = *(ptr_u *)&g_149ab3970;
    a1->f0x10_64 = (uint64_t)v1;
    v2 = v1->f0xcf8_16;
    a1->f0x18_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x6248a26d);
    a1->f0x19_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xac3bae94);
    a1->f0x1a_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x293ed2e2);
    a1->f0x1c_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x3595a682, 0, 226);
    return a1;
}

void sub_1411019d0(struct s_1411019d0_0 *a1)
{
    struct s_1411019d0_33 *v1, *v21;
    struct s_1411019d0_34 *v2, *v18, *v57;
    struct s_1411019d0_35 *v3, *v22;
    struct s_1411019d0_36 *v4, *v58;
    uint8_t v5, v7, v14, v15, v19, v26, v35, v39, v40, v56;
    uint32_t v6, v8, v9, v10, v46;
    void *v11;
    uint64_t v12, v17, v28, v30, v31, v32, v33, v41, v42, v44, v45, v47, v48, v50, v52, v53;
    struct s_1411019d0_39 *v13;
    uint16_t v16, v24, v27, v29, v43, v49, v51, v55;
    struct s_1411019d0_42 *v20, *v23, *v25, *v37, *v54, *v59;
    struct s_1411019d0_50 *v34;
    struct s_14517acd0_3 *v36;
    struct s_1411019d0_53 *v38;
    uint16_t local_52;
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1411019d0_33 *)a1->f0x0_64;
    v2 = (struct s_1411019d0_34 *)a1->f0x8_64;
    v3 = (struct s_1411019d0_35 *)v1->f0x8_64;
    v5 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
    v4 = (struct s_1411019d0_36 *)v2->f0x8_64;
    v6 = lshr32((uint32_t)v3->f0x38_16, v5);
    v7 = ((uint32_t)v2->f0x12_8 >> 1) & 0xf;
    v8 = lshr32((uint32_t)v4->f0x38_16, v7);
    if (v6 + (v6 == 0) == v8 + (v8 == 0)) {
        v9 = lshr32((uint32_t)v3->f0x3a_16, v5);
        v10 = lshr32((uint32_t)v4->f0x3a_16, v7);
        if (v9 + (v9 == 0) == v10 + (v10 == 0)) {
            if (v3->f0x41_8 == v4->f0x41_8) {
                return;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v11 + 4776;
        v13 = *(ptr_u *)v12;
        v14 = v13->f0x1236c_8;
        if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v12;
            v15 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_52 = v13->f0x12378_16;
            if (v15 != 0) {
                v17 = v13->f0x12320_64;
                v16 = v13->f0x1236e_16;
                goto L_b9;
            }
            sub_1455db994();
            v13 = *(ptr_u *)v12;
            v16 = v13->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v17 = v13->f0x12320_64;
                goto L_b9;
            }
            sub_1455db994();
            v13 = *(ptr_u *)v12;
            v17 = v13->f0x12320_64;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b9;
            sub_1455db994();
            v13 = *(ptr_u *)v12;
            goto L_b9;
        }
        local_52 = v13->f0x12378_16;
        v16 = v13->f0x1236e_16;
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v13 = *(ptr_u *)v12;
        v14 = v13->f0x1236c_8;
        local_52 = v13->f0x12378_16;
        v16 = v13->f0x1236e_16;
    }
    v17 = v13->f0x12320_64;
L_b9:
    v18 = (struct s_1411019d0_34 *)a1->f0x8_64;
    sub_144fc6a50(v13, 0, 0, 1);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = *(uint8_t *)(v18->f0x8_64 + 65);
        if (v13->f0x1237a_8 != v19) {
            v13->f0x1237a_8 = v19;
            v13->f0x12523_8 = v13->f0x12523_8 | 0x80;
        }
    }
    sub_144fc69b0(v13, v18, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)v12;
    v20->f0x1237c_8 = 1;
    v20->f0x12522_8 = v20->f0x12522_8 | 0x40;
    v20->f0x121a4_8 = 1;
    sub_1450a5e80(v20, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (struct s_1411019d0_33 *)a1->f0x0_64;
    v22 = (struct s_1411019d0_35 *)v21->f0x8_64;
    if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v23 = *(ptr_u *)v12;
        *(uint16_u *)&local_50[4] = v21->f0x1c_16;
        *(uint32_u *)local_50 = v21->f0x18_32;
        v23->f0x121a4_8 = 1;
        sub_144dbce00(v23, 0, v22, local_50, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint16_u *)&g_149ab3998;
    v25 = *(ptr_u *)v12;
    if (v25->f0x1236e_16 != v24) {
        v25->f0x1236e_16 = v24;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123ee_16 != v24) << 20) | (v25->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v12;
    }
    if (v25->f0x12368_32 != 255) {
        v25->f0x12368_32 = 255;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123e8_32 != 255) << 25) | (v25->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v12;
    }
    v26 = *(uint8_t *)&g_14a9583d8;
    if (v25->f0x1236c_8 != v26) {
        v25->f0x1236c_8 = v26;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123ec_8 != v26) << 19) | (v25->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v12;
    }
    v27 = *(uint16_u *)&g_149c3d7e8;
    if (v25->f0x12378_16 != v27) {
        v25->f0x12378_16 = v27;
        v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v12;
    }
    v28 = *(uint64_u *)&g_149dd6f38;
    if (v25->f0x12320_64 != v28) {
        v25->f0x12320_64 = v28;
        v25->f0x12522_8 = v25->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(ptr_u *)v12;
    }
    v29 = a1->f0x1c_16;
    if (v29 != 0) {
        v30 = (uint32_t)v29 >> 2;
        v31 = *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 8) + 40);
        v32 = (uint64_t)v25 + (v30 << 3) + 64;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            v25->f0x20_64 = v25->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
            sub_144d9dcb0(v25, v29, 0);
            *(uint16_u *)((void *)v25 + (v30 << 1) + 0x6200) = 0;
        }
    }
    v33 = (int32_t)a1->f0x20_32;
    v34 = (struct s_1411019d0_50 *)a1->f0x10_64;
    v35 = *(uint8_t *)((void *)a1 + v33 + 24);
    v36 = *(ptr_u *)(g_149ab3980 + (v33 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128);
    }
    sub_14517acd0(v34->f0xc68_64, v34->f0xc70_64, *(uint64_u *)v12, v36, v35, 0);
    sub_1443a4310();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)v12;
    v38 = (struct s_1411019d0_53 *)v37->f0x12748_64;
    if (v38 != NULL) {
        v39 = v38->f0xa_8;
        if ((v39 & 0xf) != 0) {
            if (__builtin_expect(!!((v39 & 1) != 0), 0)) {
                v40 = v37->f0x12750_8;
                if (v37->f0x1236c_8 != v40) {
                    v37->f0x1236c_8 = v40;
                    v41 = v37->f0x12520_64;
                    if (__builtin_expect(!!(v37->f0x123ec_8 == v40), 0)) {
                        v42 = v41 & 0xfffffffffff7ffff;
                    } else {
                        v42 = v41 | 0x80000;
                    }
                    v37->f0x12520_64 = v42;
                }
            }
            if ((v39 & 2) != 0) {
                v43 = v37->f0x12752_16;
                if (v37->f0x1236e_16 != v43) {
                    v37->f0x1236e_16 = v43;
                    v44 = v37->f0x12520_64;
                    if (__builtin_expect(!!(v37->f0x123ee_16 == v43), 0)) {
                        v45 = v44 & 0xffffffffffefffff;
                    } else {
                        v45 = v44 | 0x100000;
                    }
                    v37->f0x12520_64 = v45;
                }
            }
            if (__builtin_expect(!!((v39 & 8) != 0), 1)) {
                v46 = v37->f0x12758_32;
                if (v37->f0x12368_32 != v46) {
                    v37->f0x12368_32 = v46;
                    v47 = v37->f0x12520_64;
                    if (__builtin_expect(!!(v37->f0x123e8_32 == v46), 0)) {
                        v48 = v47 & 0xfffffffffdffffff;
                    } else {
                        v48 = v47 | 0x2000000;
                    }
                    v37->f0x12520_64 = v48;
                }
            }
            if ((v39 & 4) != 0) {
                v49 = v37->f0x12754_16;
                if (v37->f0x12378_16 != v49) {
                    v37->f0x12378_16 = v49;
                    v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v37->f0x12748_64 = 0;
    if (v37->f0x12330_64 != 0) {
        v37->f0x12330_64 = 0;
        v50 = v37->f0x12520_64;
        v37->f0x12520_64 = v37->f0x123b0_64 == 0 ? v50 & 0xfffffff37f46ffff : v50 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)v12;
    }
    v51 = a1->f0x1c_16;
    if (v51 != 0) {
        v52 = (uint32_t)v51 >> 2;
        v53 = (uint64_t)v37 + (v52 << 3) + 64;
        if (*(uint64_u *)v53 != 0) {
            *(uint64_u *)v53 = 0;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v51 & 3));
            sub_144d9dcb0(v37, v51, 0);
            *(uint16_u *)((void *)v37 + (v52 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v54 = *(ptr_u *)v12;
    if (v54->f0x1236e_16 != v16) {
        v54->f0x1236e_16 = v16;
        v54->f0x12520_64 = ((uint32_t)(v54->f0x123ee_16 != v16) << 20) | (v54->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = *(ptr_u *)v12;
    }
    if (v54->f0x12368_32 != 255) {
        v54->f0x12368_32 = 255;
        v54->f0x12520_64 = ((uint32_t)(v54->f0x123e8_32 != 255) << 25) | (v54->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = *(ptr_u *)v12;
    }
    if (v54->f0x1236c_8 != v14) {
        v54->f0x1236c_8 = v14;
        v54->f0x12520_64 = ((uint32_t)(v54->f0x123ec_8 != v14) << 19) | (v54->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = *(ptr_u *)v12;
    }
    v55 = local_52;
    if (v54->f0x12378_16 != v55) {
        v54->f0x12378_16 = v55;
        v54->f0x12522_8 = v54->f0x12522_8 | 0x20;
    }
    v56 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v17 == 0) {
        if (v56 == 0) {
            sub_1455db994();
            v54 = *(ptr_u *)v12;
        }
        if (v54->f0x12320_64 != 0) {
            v54->f0x12320_64 = 0;
            v54->f0x12522_8 = v54->f0x12522_8 | 0x80;
        }
    } else {
        if (v56 == 0) {
            sub_1455db994();
            v54 = *(ptr_u *)v12;
        }
        if (v54->f0x12320_64 != v17) {
            v54->f0x12320_64 = v17;
            v54->f0x12522_8 = v54->f0x12522_8 | 0x80;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = *(ptr_u *)v12;
    }
    v54->f0x1237c_8 = 0;
    if (a1->f0x24_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = (struct s_1411019d0_34 *)a1->f0x8_64;
    v58 = (struct s_1411019d0_36 *)v57->f0x8_64;
    if ((uint16_t)(v58->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v59 = *(ptr_u *)v12;
    *(uint16_u *)&local_48[4] = v57->f0x1c_16;
    *(uint32_u *)local_48 = v57->f0x18_32;
    v59->f0x121a4_8 = 1;
    sub_144dbce00(v59, 0, v58, local_48, 259);
    return;
}
