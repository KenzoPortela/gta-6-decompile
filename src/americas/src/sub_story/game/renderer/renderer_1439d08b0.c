#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d08b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/audio/audio_1443c6eb0.h"
#include "americas/src/sub_story/game/network/network_144d97900.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439d08b0(uint64_t a1, struct s_144fc6950_2 *a2)
{
    struct s_1439d08b0_33 *v1;
    uint64_t v2, v8, v10, v17, v21, v22, v23, v26, v31, v32, v34, v35, v37, v38, v40;
    void *v3, *v9, *v11, *v27;
    struct s_1439d08b0_35 *v4;
    struct s_1439d08b0_36 *v5, *v16, *v18, *v25;
    uint32_t v6, v36, v41;
    int32_t v7;
    uint128_t v12, v13;
    float v14;
    uint16_t v15, v20, v33, v39;
    struct s_1439d08b0_41 *v19;
    struct s_1439d08b0_42 *v24;
    struct s_1439d08b0_47 *v28;
    uint8_t v29, v30;
    uint8_t local_e5;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[24];

    v1 = (struct s_1439d08b0_33 *)sub_14022ac20();
    if (v1->f0x10_8 != 1) {
        return;
    }
    if (v1->f0x110_32 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14909a050;
    local_e5 = *(uint8_t *)&g_146bdfe5f;
    local_e0 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(ptr_u *)v3;
    *(uint64_u *)local_d8 = a1;
    sub_1402aab70(v4->f0x12a8_64, a1 != 0, local_d8, a2, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
    v6 = v5->f0x12368_32;
    local_e4 = v6;
    if (v6 != 16) {
        v5->f0x12368_32 = 16;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 16) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    v7 = v1->f0x110_32;
    if (v7 != 0) {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4632;
        v9 = (void *)v1 + 80;
        v10 = ((int64_t)v7 << 5) + ((int64_t)v7 << 6);
        do {
            v11 = v9 + 64;
            if (*(uint64_u *)v11 == 0) goto continue_b43;
            *(uint128_t *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0;
            sub_1432a8030(1, 1.0f, local_98);
            v12 = *(uint128_t *)((void *)v1 + 32);
            v13 = *(uint128_t *)local_98;
            *(uint64_u *)&local_d8[20] = v12;
            *(uint32_u *)&local_d8[28] = (uint32_t)(v12 >> 64);
            *(uint64_u *)&local_d8[32] = v1->f0x30_64;
            *(uint32_u *)&local_d8[44] = v1->f0x38_32;
            *(uint64_u *)&local_d8[48] = 0x3e3333333e333333;
            *(uint32_u *)&local_d8[40] = 0x3ba3d70a;
            v14 = v1->f0x4c_f32;
            *(float_u *)&local_d8[56] = v14;
            *(float_u *)&local_d8[60] = 1.5707964f - (v14 + *(float_u *)&g_14a951450);
            *(uint32_u *)&local_d8[16] = v1->f0x40_32;
            *(uint128_t *)local_d8 = v13;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = *(uint16_u *)&g_14909a048;
            if (v15 != 0) {
                v16 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
                v17 = (uint32_t)v15 >> 2;
                sub_144da8e20(v16, v15, sub_144e3d460(v16, v15, local_d8, 64));
                *(uint16_u *)((void *)v16 + (v17 << 1) + 0x70c0) = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v18 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
            v19 = *(ptr_u *)(sub_144e6b070() + 8);
            v20 = *(uint16_u *)&g_14909a04a;
            if (v19 == NULL) {
                v21 = 0;
            } else {
                v21 = v19->f0x28_64;
            }
            if (v20 != 0) {
                v22 = (uint32_t)v20 >> 2;
                v23 = (uint64_t)v18 + (v22 << 3) + 64;
                if (*(uint64_u *)v23 != v21) {
                    *(uint64_u *)v23 = v21;
                    v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
                    sub_144d9dcb0(v18, v20, 0);
                    *(uint16_u *)((void *)v18 + (v22 << 1) + 0x6200) = 0;
                }
            }
            v24 = *(ptr_u *)&g_14909a040;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_14517acd0(v24->f0xc68_64, v24->f0xc70_64, v4->f0x12a8_64, local_e0, local_e5, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
            if (v25->f0x1237d_8 != 4) {
                v25->f0x1237d_8 = 4;
                v25->f0x12520_64 = ((uint32_t)(v25->f0x123fd_8 != 4) << 18) | (v25->f0x12520_64 & 0xfffffffffffbffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(uint64_u *)v8;
            sub_144d97900();
            v27 = *(ptr_u *)v11;
            VCALL(v27, 4)(v27, v9, v9, 0xff01, 0);
            sub_1443c6eb0(v26);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v5 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
            v28 = (struct s_1439d08b0_47 *)v5->f0x12748_64;
            if (v28 != NULL) {
                v29 = v28->f0xa_8;
                if ((v29 & 0xf) != 0) {
                    if ((v29 & 1) != 0) {
                        v30 = v5->f0x12750_8;
                        if (v5->f0x1236c_8 != v30) {
                            v5->f0x1236c_8 = v30;
                            v31 = v5->f0x12520_64;
                            if (v5->f0x123ec_8 == v30) {
                                v32 = v31 & 0xfffffffffff7ffff;
                            } else {
                                v32 = v31 | 0x80000;
                            }
                            v5->f0x12520_64 = v32;
                        }
                    }
                    if ((v29 & 2) != 0) {
                        v33 = v5->f0x12752_16;
                        if (v5->f0x1236e_16 != v33) {
                            v5->f0x1236e_16 = v33;
                            v34 = v5->f0x12520_64;
                            if (v5->f0x123ee_16 == v33) {
                                v35 = v34 & 0xffffffffffefffff;
                            } else {
                                v35 = v34 | 0x100000;
                            }
                            v5->f0x12520_64 = v35;
                        }
                    }
                    if ((v29 & 8) != 0) {
                        v36 = v5->f0x12758_32;
                        if (v5->f0x12368_32 != v36) {
                            v5->f0x12368_32 = v36;
                            v37 = v5->f0x12520_64;
                            if (v5->f0x123e8_32 == v36) {
                                v38 = v37 & 0xfffffffffdffffff;
                            } else {
                                v38 = v37 | 0x2000000;
                            }
                            v5->f0x12520_64 = v38;
                        }
                    }
                    if ((v29 & 4) != 0) {
                        v39 = v5->f0x12754_16;
                        if (v5->f0x12378_16 != v39) {
                            v5->f0x12378_16 = v39;
                            v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v5->f0x12748_64 = 0;
            if (v5->f0x12330_64 != 0) {
                v5->f0x12330_64 = 0;
                v40 = v5->f0x12520_64;
                v5->f0x12520_64 = v5->f0x123b0_64 == 0 ? v40 & 0xfffffff37f46ffff : v40 | 0x480b90000;
            }
        continue_b43:
            v9 = v9 + 96;
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
    }
    v41 = local_e4;
    if (v5->f0x12368_32 != v41) {
        v5->f0x12368_32 = v41;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != v41) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1439d08b0_36 *)v4->f0x12a8_64;
    }
    if (v5->f0x1237c_8 == 1) {
        v5->f0x1237c_8 = 0;
    }
    return;
}
