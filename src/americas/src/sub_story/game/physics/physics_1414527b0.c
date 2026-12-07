#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414527b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1414527b0(struct s_1414527c0_0 *a1)
{
    sub_1414527c0(a1); return;
}

void sub_1414527c0(struct s_1414527c0_0 *a1)
{
    struct s_1414527c0_34 *v1;
    struct s_1414527c0_35 *v2, *v11;
    struct s_1414527c0_36 *v3;
    uint32_t v4;
    struct s_1414527c0_37 *v5;
    struct s_1414527c0_39 *v6;
    struct s_1414527c0_40 *v7;
    struct s_1414527c0_41 *v8;
    struct s_1414527c0_42 *v9;
    uint64_t v10, v22, v23, v26, v27, v28, v30, v31, v32, v34, v35, v36, v37, v39, v41;
    struct s_1414527c0_44 *v12;
    uint16_t v13, v15, v19, v24, v29, v33;
    uint8_t v14;
    void *v16, *v40;
    v256_t v17, v18;
    uint128_t v20, v21;
    struct s_1414527c0_46 *v25;
    struct s_1414527c0_47 *v38;
    struct s_1414527c0_49 *v42;
    struct s_1414527c0_50 *v43;
    uint8_t local_118[112];
    uint8_t local_a8[96];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&g_147b9a0dc = 0;
    v2 = (struct s_1414527c0_35 *)v1->f0x12a8_64;
    if ((uint8_t)sub_144db7900(g_147b9a098, &g_147b9a0e0) != 0) {
        v3 = *(ptr_u *)g_147b9a098;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&g_147b9a0ec = v4;
        *(uint32_u *)&g_147b9a0e8 = v4;
    }
    sub_1407f0a60();
    sub_144e8abd0(&g_147b9a0e0);
    v5 = *(ptr_u *)(g_147b9a098 + ((uint64_t)(uint32_t)sub_144e6cf90(g_147b9a098) << 3));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_118 = 0xffffffff;
            *(uint16_u *)&local_118[4] = 0xffff;
            sub_144dbce00(v2, 0, v5, local_118, 259);
        }
    }
    if (*(uint32_u *)&g_147b9a0dc != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a707970 + 8);
        if (v6 != NULL) {
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v2->f0x121a4_8 = 1;
                *(uint32_u *)local_118 = 0xffffffff;
                *(uint16_u *)&local_118[4] = 0xffff;
                sub_144dbce00(v2, 0, v6, local_118, 259);
            }
        }
        v7 = *(ptr_u *)&g_147b9a090;
        if (v7 != NULL) {
            v8 = (struct s_1414527c0_41 *)v7->f0x8_64;
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_118[4] = v7->f0x1c_16;
                *(uint32_u *)local_118 = v7->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v8, local_118, 270);
            }
        }
        if (a1 != NULL) {
            v9 = (struct s_1414527c0_42 *)a1->f0x8_64;
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_118[4] = a1->f0x1c_16;
                *(uint32_u *)local_118 = a1->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v9, local_118, 259);
            }
        }
        v10 = *(uint64_u *)&g_147b9a090;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_1414527c0_35 *)v1->f0x12a8_64;
        *(uint64_u *)local_118 = v10;
        sub_1453b60f0(v11, v10 != 0, local_118, 0, 1, 0, 0);
        v12 = *(ptr_u *)&g_147b9a090;
        *(uint64_u *)local_118 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v12->f0x8_64 + 56), (uint64_t)(((uint32_t)v12->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
        ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_118, 1);
        v13 = *(uint16_u *)&g_149dd6f40;
        if (v2->f0x1236e_16 != v13) {
            v2->f0x1236e_16 = v13;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v13) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        if (v2->f0x12368_32 != 255) {
            v2->f0x12368_32 = 255;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 255) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
        }
        v14 = *(uint8_t *)&g_147b9a25c;
        if (v2->f0x1236c_8 != v14) {
            v2->f0x1236c_8 = v14;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v14) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
        }
        v15 = *(uint16_u *)&g_149c3d7e8;
        if (v2->f0x12378_16 != v15) {
            v2->f0x12378_16 = v15;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
        }
        v16 = (void *)v2 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v16 = 0x3f8000003f800000;
            *(uint64_u *)(v16 + 8) = 0x3f8000003f800000;
            v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (v2->f0x12360_64 != -1) {
            v2->f0x12360_64 = 0xffffffffffffffff;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
        }
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[40] = 0;
        *(uint128_t *)&local_118[64] = 0;
        *(uint64_u *)&local_118[80] = 0;
        *(uint128_t *)&local_118[96] = 0;
        sub_1429155f0(local_a8);
        v17 = *(v256_u *)&local_a8[32];
        v18 = *(v256_u *)&local_a8[64];
        v19 = *(uint16_u *)&g_147b9a238;
        *(v256_u *)local_118 = *(v256_u *)local_a8;
        v20 = *(uint64_u *)&g_14a6fc7e0;
        *(v256_u *)&local_118[32] = v17;
        *(v256_u *)&local_118[64] = v18;
        v21 = v_sitof32x4(v20);
        *(uint128_t *)&local_118[96] = insert128(v21, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21), 64, 64);
        if (v19 != 0) {
            v22 = (uint32_t)v19 >> 2;
            sub_144da8e20(v2, v19, sub_144e3d460(v2, v19, local_118, 112));
            *(uint16_u *)((void *)v2 + (v22 << 1) + 0x70c0) = 0;
        }
        v23 = sub_144e6cf90(g_147b9a098);
        v24 = *(uint16_u *)&g_147b9a23a;
        v25 = *(ptr_u *)(g_147b9a098 + ((uint64_t)(uint32_t)v23 << 3));
        if (v25 == NULL) {
            v26 = 0;
        } else {
            v26 = v25->f0x28_64;
        }
        if (v24 != 0) {
            v27 = (uint32_t)v24 >> 2;
            v28 = (uint64_t)v2 + (v27 << 3) + 64;
            if (*(uint64_u *)v28 != v26) {
                *(uint64_u *)v28 = v26;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
                sub_144d9dcb0(v2, v24, 0);
                *(uint16_u *)((void *)v2 + (v27 << 1) + 0x6200) = 0;
            }
        }
        v29 = *(uint16_u *)&g_147b9a23c;
        if (v29 != 0) {
            v30 = (uint32_t)v29 >> 2;
            v31 = *(uint64_u *)(a1->f0x8_64 + 40);
            v32 = (uint64_t)v2 + (v30 << 3) + 64;
            if (*(uint64_u *)v32 != v31) {
                *(uint64_u *)v32 = v31;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v29 & 3));
                sub_144d9dcb0(v2, v29, 0);
                *(uint16_u *)((void *)v2 + (v30 << 1) + 0x6200) = 0;
            }
        }
        v33 = *(uint16_u *)&g_147b9a23e;
        if (v33 != 0) {
            v34 = v6->f0x28_64;
            v35 = (uint32_t)v33 >> 2;
            v36 = (uint64_t)v2 + (v35 << 3) + 64;
            if (*(uint64_u *)v36 != v34) {
                *(uint64_u *)v36 = v34;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                sub_144d9dcb0(v2, v33, 0);
                *(uint16_u *)((void *)v2 + (v35 << 1) + 0x6200) = 0;
            }
        }
        v37 = *(uint64_u *)&g_147b9a128;
        if (v2->f0x12320_64 != v37) {
            v2->f0x12320_64 = v37;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
        }
        v38 = *(ptr_u *)&g_147b9a120;
        v39 = (uint32_t)v38->f0xc_16 & 0xfff;
        if (v2->f0x12420_64 != (uint64_t)v38 || v2->f0x12538_64 != v39) {
            v2->f0x12420_64 = (uint64_t)v38;
            v2->f0x12538_64 = v39;
            v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
        }
        v2->f0x12530_32 = 1;
        if (v2->f0x12638_64 != 0) {
            v2->f0x12638_64 = 0;
            v2->f0x12523_8 = v2->f0x12523_8 | 1;
        }
        sub_145569550(v2, *(uint64_u *)&g_147b9a230, *(uint8_t *)&g_1469476b4, 0, *(uint64_u *)&g_147b9a260);
        if (v2->f0x1237d_8 != 5) {
            v2->f0x1237d_8 = 5;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 5) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
        }
        sub_144f54050(v2, 22, *(uint32_u *)&g_147b9a0dc, 0);
        if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v40 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v40 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v40, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        sub_1455b2b20(v2, *(uint64_u *)&g_147b9a260);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = v1->f0x12a8_64 + 0x1237c;
        if (*(uint8_t *)v41 == 1) {
            *(uint8_t *)v41 = 0;
        }
    }
    v42 = *(ptr_u *)&g_147b9a090;
    if (v42 != NULL) {
        v43 = (struct s_1414527c0_50 *)v42->f0x8_64;
        if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_118[4] = v42->f0x1c_16;
            *(uint32_u *)local_118 = v42->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v43, local_118, 257);
        }
    }
    return;
}
