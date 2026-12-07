#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422406f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141760d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b800.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/system/system_143d973f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443a45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/audio/audio_1451d6fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfa530.h"
#include "americas/src/sub_story/game/streaming/streaming_145c71280.h"
#include "americas/src/sub_story/game/physics/physics_145c92d80.h"
#include "americas/src/sub_story/game/scene/scene_145cb4870.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb77b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebe670.h"

uint64_t sub_1422406f0(void)
{
    struct class_14641ce20 *v1;

    sub_145ebe670();
    sub_143751e30();
    ((struct class_1465f43a0 *)(*(uint64_u *)&g_149ab39d8))->sub_1443a4900();
    sub_145c71280();
    sub_143d973f0();
    sub_142240760();
    sub_145cb5310();
    v1 = (struct class_14641ce20 *)sub_144f97130(1344);
    ((struct class_14641ce20 *)(v1))->ctor();
    *(ptr_u *)&g_149c3b740 = v1;
    sub_14355b800(v1);
    sub_141760d20();
    return sub_145eb77b0();
}

void sub_142240760(void)
{
    void *v1, *v5, *v7, *v9, *v12, *v16;
    uint64_t v2, v3, v6;
    struct s_142240760_36 *v4, *v11;
    uint8_t v8, v13, v17;
    uint16_t v10, v14, v15, v18;
    uint64_t local_30;

    if ((uint8_t)sub_140120ce0() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = sub_1451d6fe0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    local_30 = v3;
    sub_145c92d80(v4, v3 != 0, &local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint8_t *)(*(uint64_u *)v7 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        }
    } else {
        v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)v9 + 4756) + ((uint32_t)v8 + 1 - (v6 == 0))) << 3)))), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_149dd6f42;
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v11->f0x12378_16 != v10) {
        v11->f0x12378_16 = v10;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v12 = ((char *)((void *)v11)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v12) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v12 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v12)) + 8) = 0x3f8000003f800000;
        v11->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v11)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v11->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v11->f0x12360_64 != -1) {
        v11->f0x12360_64 = 0xffffffffffffffff;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v13 = *(uint8_t *)&g_149c3d7e4;
    if (v11->f0x1236c_8 != v13) {
        v11->f0x1236c_8 = v13;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123ec_8 != v13) << 19) | (v11->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v14 = *(uint16_u *)&g_149dd6f40;
    if (v11->f0x1236e_16 != v14) {
        v11->f0x1236e_16 = v14;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123ee_16 != v14) << 20) | (v11->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v11->f0x12368_32 != 255) {
        v11->f0x12368_32 = 255;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123e8_32 != 255) << 25) | (v11->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v11->f0x1237c_8 == 1) {
        v11->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v15 = *(uint16_u *)&g_149c3d7e8;
    if (v11->f0x12378_16 != v15) {
        v11->f0x12378_16 = v15;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v16 = ((char *)((void *)v11)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v16)) + 8) = 0x3f8000003f800000;
        v11->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v11)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v11->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v11->f0x12360_64 != -1) {
        v11->f0x12360_64 = 0xffffffffffffffff;
        v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v17 = *(uint8_t *)&g_149c3d7e4;
    if (v11->f0x1236c_8 != v17) {
        v11->f0x1236c_8 = v17;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123ec_8 != v17) << 19) | (v11->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v18 = *(uint16_u *)&g_149dd6f40;
    if (v11->f0x1236e_16 != v18) {
        v11->f0x1236e_16 = v18;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123ee_16 != v18) << 20) | (v11->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v11->f0x12368_32 != 255) {
        v11->f0x12368_32 = 255;
        v11->f0x12520_64 = ((uint32_t)(v11->f0x123e8_32 != 255) << 25) | (v11->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_14011fd60(); return;
}
