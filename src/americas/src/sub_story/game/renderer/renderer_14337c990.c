#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e480.h"
#include "americas/src/sub_story/game/renderer/renderer_143563150.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14337c990(void)
{
    void *v1, *v7, *v12;
    uint64_t v2, v4, v10, v16, v17, v19, v20, v22, v23;
    struct s_14337c990_35 *v3;
    struct s_14337c990_37 *v5;
    uint16_t v6, v9, v18, v24;
    uint8_t v8, v14, v15;
    bool v11;
    struct s_14337c990_39 *v13;
    uint32_t v21;
    uint8_t local_78[64];

    if ((uint8_t)sub_1450cc9d0() != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    if (v5->f0x715_8 == 0) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        sub_144e3d5c0(v5, local_78, 0);
    }
    v5->f0x715_8 = 1;
    v6 = *(uint16_u *)&g_149c3d7e8;
    if (v3->f0x12378_16 != v6) {
        v3->f0x12378_16 = v6;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v7 = (void *)v3 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v7) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v7 = 0x3f8000003f800000;
        *(uint64_u *)(v7 + 8) = 0x3f8000003f800000;
        v3->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v3->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    v8 = *(uint8_t *)&g_14a9583d8;
    if (v3->f0x1236c_8 != v8) {
        v3->f0x1236c_8 = v8;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v8) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v9 = *(uint16_u *)&g_148618014;
    if (v3->f0x1236e_16 != v9) {
        v3->f0x1236e_16 = v9;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v9) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (v3->f0x12368_32 != 7) {
        v3->f0x12368_32 = 7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != 7) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(*(uint64_u *)v2);
    sub_14202e480();
    sub_1452d22e0(v3, 9);
    v10 = v3->f0x12320_64;
    v11 = v10 == 0;
    if (!v11) {
        v3->f0x12320_64 = 0;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_1454793f0(*(uint64_u *)&g_148618020, v3, *(uint8_t *)&g_148618028, 8);
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14517acc0(v3, 3, 0);
    if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v3) != 0) {
            v12 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
                sub_140037a50(v12, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        }
    }
    v13 = (struct s_14337c990_39 *)v3->f0x12748_64;
    if (v13 != NULL) {
        v14 = v13->f0xa_8;
        if ((v14 & 0xf) != 0) {
            if ((v14 & 1) != 0) {
                v15 = v3->f0x12750_8;
                if (v3->f0x1236c_8 != v15) {
                    v3->f0x1236c_8 = v15;
                    v16 = v3->f0x12520_64;
                    if (v3->f0x123ec_8 == v15) {
                        v17 = v16 & 0xfffffffffff7ffff;
                    } else {
                        v17 = v16 | 0x80000;
                    }
                    v3->f0x12520_64 = v17;
                }
            }
            if ((v14 & 2) != 0) {
                v18 = v3->f0x12752_16;
                if (v3->f0x1236e_16 != v18) {
                    v3->f0x1236e_16 = v18;
                    v19 = v3->f0x12520_64;
                    if (v3->f0x123ee_16 == v18) {
                        v20 = v19 & 0xffffffffffefffff;
                    } else {
                        v20 = v19 | 0x100000;
                    }
                    v3->f0x12520_64 = v20;
                }
            }
            if ((v14 & 8) != 0) {
                v21 = v3->f0x12758_32;
                if (v3->f0x12368_32 != v21) {
                    v3->f0x12368_32 = v21;
                    v22 = v3->f0x12520_64;
                    if (v3->f0x123e8_32 == v21) {
                        v23 = v22 & 0xfffffffffdffffff;
                    } else {
                        v23 = v22 | 0x2000000;
                    }
                    v3->f0x12520_64 = v23;
                }
            }
            if ((v14 & 4) != 0) {
                v24 = v3->f0x12754_16;
                if (v3->f0x12378_16 != v24) {
                    v3->f0x12378_16 = v24;
                    v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v3->f0x12748_64 = 0;
    if (!v11 && v3->f0x12320_64 != v10) {
        v3->f0x12320_64 = v10;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    sub_144fa7ab0(v3);
    sub_143563150();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v2);
    sub_144f5da20((uint32_t)v4); return;
}
