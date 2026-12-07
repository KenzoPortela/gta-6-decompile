#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143298770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/task/ai_140d6e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e050.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455afbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143298770(struct s_143298770_0 *a1, struct s_143298770_1 *a2)
{
    struct s_143298770_34 *v1;
    struct s_143298770_35 *v2, *v4, *v5, *v18, *v24, *v25, *v28, *v31, *v33, *v34, *v36, *v39, *v41, *v42,
        *v45, *v47, *v48, *v50, *v53, *v54, *v55, *v56, *v59;
    uint64_t v3, v8, v9, v13, v14, v15, v16, v20, v21, v22, v23, v57;
    uint16_t v6, v10, v17, v27, v30, v35, v38, v44, v51;
    uint8_t v7;
    uint32_t v11, v26;
    struct s_143298770_44 *v12;
    void *v19, *v29, *v32, *v37, *v40, *v43, *v46, *v52;
    struct s_143298770_72 *v49;
    struct s_143298770_83 *v58;
    uint16_t local_ca;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[6];
    uint8_t local_a8[77];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143298770_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)local_a8 = 0;
    sub_1450a5da0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 0, local_a8, a2, 0, 1, 1, 0);
    sub_145003ee0(((struct s_140031a00_35 *)(((char *)((void *)a1)) + 1984)), __noarg);
    *(uint64_u *)local_a8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(a2->f0x8_64 + 56), (uint64_t)(((uint32_t)a2->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_a8, 1);
    sub_144fc6c00();
    if ((uint8_t)sub_144dbcd50() != 0) {
        sub_142623810(0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 22);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v2->f0x12368_32 == 8) {
            v3 = __clobbered_rdx;
        } else {
            v2->f0x12368_32 = 8;
            v3 = v2->f0x12520_64 & 0xfffffffffdffffff;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 8) << 25) | v3;
        }
        sub_1426245f0(__noarg, v3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v4->f0x12368_32 != 1) {
            v4->f0x12368_32 = 1;
            v4->f0x12520_64 = ((uint32_t)(v4->f0x123e8_32 != 1) << 25) | (v4->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (struct s_143298770_35 *)v1->f0x12a8_64;
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(v4)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v5->f0x12368_32 != 1) {
        v5->f0x12368_32 = 1;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123e8_32 != 1) << 25) | (v5->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v6 = a1->f0x7b2_16;
    if (__builtin_expect(!!(v5->f0x1236e_16 != v6), 0)) {
        v5->f0x1236e_16 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v6) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v7 = a1->f0x7b4_8;
    if (v5->f0x1236c_8 != v7) {
        v5->f0x1236c_8 = v7;
        v8 = v5->f0x12520_64;
        if (__builtin_expect(!!(v5->f0x123ec_8 == v7), 0)) {
            v9 = v8 & 0xfffffffffff7ffff;
        } else {
            v9 = v8 | 0x80000;
        }
        v5->f0x12520_64 = v9;
    }
    v10 = a1->f0x7b0_16;
    if (v5->f0x12378_16 != v10) {
        v5->f0x12378_16 = v10;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    sub_1426038c0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(v1->f0x12a8_64)), 6);
    sub_1400c4de0(0);
    v11 = a1->f0xf48_32;
    local_c8 = (uint32_t)sub_1415f2190();
    v12 = ((struct s_140051bc0_32 *)(*(ptr_u *)&g_149c3b740));
    v13 = a1->f0xc_32;
    local_c0 = (uint64_t)a1;
    v14 = sub_1450e52e0(((void *)(v12->f0x520_64)), 41);
    v15 = *(int32_u *)&g_14a210d14;
    v16 = (uint32_t)v14;
    ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(local_a8, 41);
    local_ca = *(uint16_u *)&g_1490a2e7a;
    ((struct s_144e585e0_16 * (*)(FD_ANYARGS))sub_144e585e0)(sub_1415f21b0(), 41);
    if ((uint8_t)sub_1455afbd0() != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144ed7e40)(1, 41);
    }
    sub_1453872b0(0, 0, 1);
    sub_1451faa30(v11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = local_ca;
    v18 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v18->f0x12378_16 != v17) {
        v18->f0x12378_16 = v17;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    local_b8 = (uint64_t)a2;
    v19 = ((char *)((void *)v18)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v19) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v19 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v19)) + 8) = 0x3f8000003f800000;
        v18->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v18)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v18->f0x12520_64 & 0xfffffffffbffffff);
    }
    v20 = v15 * 1352;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v21 = v18->f0x12360_64;
    v22 = v20 + 0x1497e0060;
    local_c4 = v11;
    if (v21 != -1) {
        v18->f0x12360_64 = 0xffffffffffffffff;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    v23 = v22 + v13 * 24 + 8;
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 48)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 144)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v24->f0x12368_32 != 2) {
        v24->f0x12368_32 = 2;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123e8_32 != 2) << 25) | (v24->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 96)), 0, 64, v16, 32, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (struct s_143298770_35 *)v1->f0x12a8_64;
    v26 = local_c4;
    if (v25->f0x12368_32 != 1) {
        v25->f0x12368_32 = 1;
        v25->f0x12520_64 = ((uint32_t)(v25->f0x123e8_32 != 1) << 25) | (v25->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144f8c2e0();
    sub_1453872b0(0, 0xffffffff, 1);
    sub_1453872b0(1, 0, 1);
    sub_1451faa30(v26);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = local_ca;
    v28 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v28->f0x12378_16 != v27) {
        v28->f0x12378_16 = v27;
        v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v29 = ((char *)((void *)v28)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v29) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v29 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v29)) + 8) = 0x3f8000003f800000;
        v28->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v28)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v28->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v28->f0x12360_64 != -1) {
        v28->f0x12360_64 = 0xffffffffffffffff;
        v28->f0x12522_8 = v28->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 192)), 0, 64, v16, 64, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 240)), 0, 64, v16, 64, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 288)), 0, 64, v16, 64, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144f8c2e0();
    sub_1453872b0(1, 0xffffffff, 1);
    sub_14522c000();
    sub_144ed7e40(((uint64_t)(uint8_t)sub_1455afbd0() << 1) + 1);
    sub_1451faa30(v26);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = local_ca;
    v31 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v31->f0x12378_16 != v30) {
        v31->f0x12378_16 = v30;
        v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v32 = ((char *)((void *)v31)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v32 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v32)) + 8) = 0x3f8000003f800000;
        v31->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v31)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v31->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v31->f0x12360_64 != -1) {
        v31->f0x12360_64 = 0xffffffffffffffff;
        v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 336)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 384)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 480)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v33->f0x12368_32 != 2) {
        v33->f0x12368_32 = 2;
        v33->f0x12520_64 = ((uint32_t)(v33->f0x123e8_32 != 2) << 25) | (v33->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 432)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v34->f0x12368_32 != 1) {
        v34->f0x12368_32 = 1;
        v34->f0x12520_64 = ((uint32_t)(v34->f0x123e8_32 != 1) << 25) | (v34->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144f8c2e0();
    sub_1451faa30(v26);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = local_ca;
    v36 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v36->f0x12378_16 != v35) {
        v36->f0x12378_16 = v35;
        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v37 = ((char *)((void *)v36)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v37) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v37 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v37)) + 8) = 0x3f8000003f800000;
        v36->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v36)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v36->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v36->f0x12360_64 != -1) {
        v36->f0x12360_64 = 0xffffffffffffffff;
        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 528)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 576)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 624)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144f8c2e0();
    sub_144ed7e40(3);
    sub_1451faa30(v26);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = local_ca;
    v39 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v39->f0x12378_16 != v38) {
        v39->f0x12378_16 = v38;
        v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v40 = ((char *)((void *)v39)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v40) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v40 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v40)) + 8) = 0x3f8000003f800000;
        v39->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v39)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v39->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v39->f0x12360_64 != -1) {
        v39->f0x12360_64 = 0xffffffffffffffff;
        v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 672)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 768)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 816)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v41->f0x12368_32 != 2) {
        v41->f0x12368_32 = 2;
        v41->f0x12520_64 = ((uint32_t)(v41->f0x123e8_32 != 2) << 25) | (v41->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 720)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v42->f0x12368_32 != 1) {
        v42->f0x12368_32 = 1;
        v42->f0x12520_64 = ((uint32_t)(v42->f0x123e8_32 != 1) << 25) | (v42->f0x12520_64 & 0xfffffffffdffffff);
    }
    v43 = (void *)(*(uint64_u *)v23 + 864);
    *(uint8_t *)&local_a8[76] = 1;
    sub_144ff4760(((struct s_14000bb80_33 *)(v43)), 0, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    *(uint8_t *)&local_a8[76] = 0;
    sub_144e55d80(1.0f);
    sub_144f8c2e0();
    sub_1451faa30(local_c8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_1490a2e7a;
    v45 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v45->f0x12378_16 != v44) {
        v45->f0x12378_16 = v44;
        v45->f0x12522_8 = v45->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    v46 = ((char *)((void *)v45)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v46) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v46 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v46)) + 8) = 0x3f8000003f800000;
        v45->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v45)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v45->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = (struct s_143298770_35 *)v1->f0x12a8_64;
    }
    if (v45->f0x12360_64 != -1) {
        v45->f0x12360_64 = 0xffffffffffffffff;
        v45->f0x12522_8 = v45->f0x12522_8 | 0x20;
    }
    sub_1451fab80(0.39215687f);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 912)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v47->f0x12368_32 != 2) {
        v47->f0x12368_32 = 2;
        v47->f0x12520_64 = ((uint32_t)(v47->f0x123e8_32 != 2) << 25) | (v47->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 1008)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = (struct s_143298770_35 *)v1->f0x12a8_64;
    if (v48->f0x12368_32 != 1) {
        v48->f0x12368_32 = 1;
        v48->f0x12520_64 = ((uint32_t)(v48->f0x123e8_32 != 1) << 25) | (v48->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 960)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144e55d80(1.0f);
    sub_1451fab80(0.0);
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 1056)), 3, 64, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    sub_144f8c2e0();
    sub_14522c000();
    v49 = (struct s_143298770_72 *)local_b8;
    if (__builtin_expect(!!(*(uint8_t *)(local_c0 + 3917) == 1), 1)) {
        sub_14522c000();
        sub_144ed7e40(3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = (struct s_143298770_35 *)v1->f0x12a8_64;
        v51 = (uint16_t)sub_144fb0900();
        if (v50->f0x12378_16 != v51) {
            v50->f0x12378_16 = v51;
            v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v50 = (struct s_143298770_35 *)v1->f0x12a8_64;
        }
        v52 = ((char *)((void *)v50)) + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v52) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v52 = 0x3f8000003f800000;
            *(uint64_u *)(((char *)(v52)) + 8) = 0x3f8000003f800000;
            v50->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v50)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v50->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v50 = (struct s_143298770_35 *)v1->f0x12a8_64;
        }
        if (v50->f0x12360_64 != -1) {
            v50->f0x12360_64 = 0xffffffffffffffff;
            v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
        }
        sub_1451faa30(v26);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v53->f0x12368_32 != 4) {
            v53->f0x12368_32 = 4;
            v53->f0x12520_64 = ((uint32_t)(v53->f0x123e8_32 != 4) << 25) | (v53->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 1296)), 1, 1, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v54 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v54->f0x12368_32 != 6) {
            v54->f0x12368_32 = 6;
            v54->f0x12520_64 = ((uint32_t)(v54->f0x123e8_32 != 6) << 25) | (v54->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)v23 + 1344)), 1, 1, v16, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v55->f0x12368_32 != 1) {
            v55->f0x12368_32 = 1;
            v55->f0x12520_64 = ((uint32_t)(v55->f0x123e8_32 != 1) << 25) | (v55->f0x12520_64 & 0xfffffffffdffffff);
        }
        sub_144f8c2e0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = (struct s_143298770_35 *)v1->f0x12a8_64;
        if (v56->f0x12360_64 != -1) {
            v56->f0x12360_64 = 0xffffffffffffffff;
            v56->f0x12522_8 = v56->f0x12522_8 | 0x20;
        }
        sub_144e55d80(1.0f);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(v1->f0x12a8_64)));
    sub_1426038c0(1);
    sub_1400c4de0(1);
    sub_145003f30(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = v1->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v57 == 1) {
        *(uint8_t *)v57 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = (struct s_143298770_83 *)v49->f0x8_64;
    if ((uint16_t)((uint32_t)v58->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v59 = (struct s_143298770_35 *)v1->f0x12a8_64;
        *(uint16_u *)&local_b0[4] = v49->f0x1c_16;
        *(uint32_u *)local_b0 = v49->f0x18_32;
        v59->f0x121a4_8 = 1;
        sub_144dbce00(((struct s_140004430_0 *)(v59)), 0, v58, ((struct s_140037f30_1 *)(local_b0)), 259);
    }
    return;
}

struct class_1463ddd70 *class_1463ddd70::deleting_dtor(uint32_t a2)
{
    sub_14329a020(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1463ddd70__vf9(void)
{
    return 0x80010008;
}

int8_t class_1463ddd70::vf12()
{
    return this->f0xf4c_8;
}

struct s_14032b530_0 *class_1463ddd70::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 41, ((uint64_t)(sub_143299f90)), 0, 0);
}

uint64_t class_1463ddd70::vf15()
{
    return ((uint64_t)(sub_14032b490(((struct class_1463dd810 *)(this)), 89)));
}

uint64_t sub_143299e30(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        return sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0);
    }
    if (v2 == 0) {
        sub_1455db994();
    }
    return sub_14047e1a0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))), 0);
}

uint64_t sub_143299eb0(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        return sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    }
    if (v2 == 0) {
        sub_1455db994();
    }
    return sub_144fa7ac0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))));
}

uint64_t class_1463ddd70::vf22(struct s_140096f50_141 *a2)
{
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf22(a2);
    return sub_143299f40(((struct s_143299f40_0 *)(a2)));
}

uint64_t sub_143299f40(struct s_143299f40_0 *a1)
{
    *(v256_u *)&a1->f0x72c_64 = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(uint64_u *)(((char *)((void *)a1)) + 1868) = 0xbf800000bf800000;
    a1->f0x754_64 = 0xbf800000bf800000;
    a1->f0x72c_64 = 0x4974240000000000;
    a1->f0x75c_64 = 0xbf800000bf800000;
    a1->f0x754_64 = 0x4974240000000000;
    return 0x4974240000000000;
}

int8_t sub_143299f90(struct s_140369a80_0 *a1)
{
    return sub_143299fa0(a1);
}

int8_t sub_143299fa0(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 41, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 36);
    sub_143298770(a1, ((struct s_140032520_50 *)(*(uint64_u *)&g_148527bb8)));
    return sub_145004160();
}

float sub_14329a010(float a1, float a2)
{
    return f32_round_floor(a1 / a2) * a2;
}

void sub_14329a020(struct class_1463ddd70 *a1)
{
    struct class_146197d60 *v1;
    struct s_1406b9a20_0 *v2;
    struct class_146197d60 *v3;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc520));
    if ((uint64_t)v1 == *(uint64_u *)&g_148527bb8) {
        *(uint64_u *)&g_148527bb8 = 0;
    }
    v2 = ((struct class_1461ecda0 *)(*(ptr_u *)&g_148759cd0));
    if (v2 != NULL) {
        sub_1406b9a20(v2);
        v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_148fdc520));
        *(uint64_u *)&g_148759cd0 = 0;
    }
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_148fdc520 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_148527bb8));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_148527bb8 = 0;
    }
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
