#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413c00d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/audio/audio_140ef5820.h"
#include "americas/src/sub_story/game/physics/physics_1413c0980.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1413c00d0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v15, *v16, *v18, *v20, *v26, *v29, *v43;
    uint64_t v2, v28, v30, v36, v40, v41, v44;
    uint8_t v3, v7, v9, v10, v13, v21, v22, v27, v42, v45;
    struct s_1413c00d0_35 *v4;
    uint16_t v5, v6, v14, v32, v37;
    struct s_1413c00d0_36 *v8;
    uint128_t v11;
    struct s_1413c00d0_61 *v12;
    struct s_1413c00d0_34 *v17, *v24, *v25;
    struct s_1413c00d0_53 *v19;
    struct s_1413c00d0_54 *v23;
    bool v31;
    struct s_1413c00d0_38 *v33, *v38;
    struct s_1413c00d0_43 *v34;
    struct s_1413c00d0_44 *v35;
    uint32_t v39;
    struct s_1413c00d0_57 *v46;
    struct s_1413c00d0_58 *v47;
    struct s_1413c00d0_59 *v48;
    uint8_t local_b5;
    uint16_t local_b4;
    uint16_t local_b2;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[48];
    uint128_t local_68;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4776;
        v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
        v5 = v4->f0x12378_16;
        local_b2 = v5;
        if (v3 != 0) {
            v6 = v4->f0x1236e_16;
            v7 = v4->f0x1236c_8;
            local_b0 = v4->f0x12368_8;
        } else {
            sub_1455db994();
            v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            local_b4 = v4->f0x1236e_16;
            if (v9 == 0) {
                sub_1455db994();
                v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                local_b5 = v4->f0x1236c_8;
                if (v10 != 0) {
                    v11 = *(uint128_t *)(((char *)((void *)v4)) + 0x12310);
                    local_b0 = v4->f0x12368_8;
                    goto L_b5;
                }
                sub_1455db994();
                v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
                v13 = v12->f0x8_8;
                local_b0 = v4->f0x12368_8;
                if (v13 == 0) {
                    sub_1455db994();
                    v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
                    v11 = *(uint128_t *)(((char *)((void *)v4)) + 0x12310);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b5;
                    sub_1455db994();
                    v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
                    goto L_b5;
                }
                v6 = local_b4;
                v7 = local_b5;
            } else {
                v6 = local_b4;
                v7 = v4->f0x1236c_8;
                local_b0 = v4->f0x12368_8;
            }
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v4 = ((struct s_1413c00d0_35 *)(*(ptr_u *)v2));
        v14 = v4->f0x12378_16;
        local_b2 = v14;
        v6 = v4->f0x1236e_16;
        v7 = v4->f0x1236c_8;
        local_b0 = v4->f0x12368_8;
    }
    v11 = *(uint128_t *)(((char *)((void *)v4)) + 0x12310);
    local_b4 = v6;
    local_b5 = v7;
L_b5:
    *(uint64_u *)&local_a8[8] = v4->f0x12360_64;
    local_ac = (uint32_t)sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 6);
    v15 = (void *)*(uint64_t __seg_gs *)0x58;
    v16 = *(ptr_u *)&g_14a943760;
    v17 = ((struct s_1413c00d0_34 *)(*(ptr_u *)v15));
    v17->f0x978_32 = 5;
    v17->f0x97c_8 = 30;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (void *)*(uint64_t __seg_gs *)0x58;
        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v20 = (void *)(*(uint64_u *)v18 + 4752);
        v21 = v19->f0x8_8;
        *(uint8_t *)v20 = *(uint8_t *)v20 | 1;
        if (v21 != 0) {
            v22 = v21;
        } else {
            sub_1455db994();
            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v22 = v23->f0x8_8;
        }
    } else {
        v24 = ((struct s_1413c00d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v24->f0x1290_8 = v24->f0x1290_8 | 1;
        v22 = 1;
        v20 = ((char *)((void *)v24)) + 4752;
    }
    v25 = ((struct s_1413c00d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)local_98 = (void *)&g_1463fa3d0;
    *(uint32_u *)&local_98[8] = a1;
    *(uint64_u *)&local_98[16] = a2;
    *(uint64_u *)&local_98[24] = a3;
    *(uint8_t *)&local_98[32] = 0;
    *(uint8_t *)&g_149dd8f64 = 0;
    *(uint64_u *)&local_98[40] = 0;
    v25->f0x1280_8 = 1;
    if (v22 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0, 208);
        v26 = (void *)*(uint64_t __seg_gs *)0x58;
        v27 = *(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v28 = *(uint64_u *)v26 + 4744;
        *(ptr_u *)v28 = local_98;
        if (v27 == 0) {
            sub_1455db994();
        }
    } else {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4744;
        *(ptr_u *)v28 = local_98;
    }
    v29 = (void *)*(uint64_t __seg_gs *)0x58;
    v30 = *(uint64_u *)v29 + 4756;
    *(uint8_t *)(g_14a942f20 + *(uint8_t *)v30) = 1;
    sub_14004c940(&local_68);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_t *)(g_14a942f30 + ((uint32_t)*(uint8_t *)v30 << 4)) = local_68;
    v31 = 0.05f > as_f32((uint32_t)sub_144e8f630());
    sub_144e565a0(v31, 8191);
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(*(uint32_u *)&g_14ab4b6c4, 1);
    v32 = local_b2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v34 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a92d4b0 + 40)));
    v35 = (struct s_1413c00d0_44 *)v34->f0x8_64;
    if ((uint16_t)((uint32_t)v35->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)((uint32_t)v35->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        *(uint16_u *)&local_a8[4] = v34->f0x16_16;
        *(uint32_u *)local_a8 = v34->f0x12_32;
        v33->f0x121a4_8 = 1;
        v36 = (uint64_t)local_a8;
    } else {
        if ((uint16_t)(v35->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b16;
        v33->f0x121a4_8 = 1;
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint16_u *)&local_a8[4] = 0xffff;
        v36 = (uint64_t)local_a8;
    }
    sub_144dbce00(v33, 0, v35, ((struct s_140037f30_1 *)(v36)), 259);
L_b16:
    ((struct class_1466d16a0 *)(v16))->sub_1413c0980();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = local_b4;
    v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v38->f0x1236e_16 != v37) {
        v38->f0x1236e_16 = v37;
        v38->f0x12520_64 = ((uint32_t)(v38->f0x123ee_16 != v37) << 20) | (v38->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v39 = local_b0;
    if (v38->f0x12368_32 != v39) {
        v38->f0x12368_32 = v39;
        v40 = v38->f0x12520_64;
        if (v38->f0x123e8_32 == v39) {
            v41 = v40 & 0xfffffffffdffffff;
        } else {
            v41 = v40 | 0x2000000;
        }
        v38->f0x12520_64 = v41;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v42 = local_b5;
    if (v38->f0x1236c_8 != v42) {
        v38->f0x1236c_8 = v42;
        v38->f0x12520_64 = ((uint32_t)(v38->f0x123ec_8 != v42) << 19) | (v38->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v38->f0x12378_16 != v32) {
        v38->f0x12378_16 = v32;
        v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v43 = ((char *)((void *)v38)) + 0x12310;
    if ((v_fcmp_une32x4(v11, *(uint128_u *)v43) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v43 = v11;
        v38->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(v11, *(uint128_u *)(((char *)((void *)v38)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v38->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v44 = *(uint64_u *)&local_a8[8];
    if (v38->f0x12360_64 != v44) {
        v38->f0x12360_64 = v44;
        v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(g_14a942f20 + *(uint8_t *)v30) = 0;
        if (v45 != 0) {
            v25->f0x1280_8 = 0;
        } else {
            sub_1455db994();
            v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v25->f0x1280_8 = 0;
            if (v46->f0x8_8 == 0) {
                sub_1455db994();
                v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)v20 = *(uint32_u *)v20 & 0xfffffffe;
                v17->f0x978_32 = 0;
                v17->f0x97c_8 = 1;
                if (v47->f0x8_8 != 0) {
                    *(uint64_u *)v28 = 0;
                    goto L_b33;
                }
                sub_1455db994();
                v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)v28 = 0;
                if (v48->f0x8_8 != 0) goto L_b33;
                sub_1455db994();
                goto L_b33;
            }
        }
    } else {
        *(uint8_t *)(g_14a942f20 + *(uint8_t *)v30) = 0;
        v25->f0x1280_8 = 0;
    }
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
    v17->f0x978_32 = 0;
    v17->f0x97c_8 = 1;
    *(uint64_u *)v28 = 0;
L_b33:
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_144f5da20(local_ac);
    return;
}
