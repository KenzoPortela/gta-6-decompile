#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/vehicleNoDeformationOnly.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/peds/peds_144f12be0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fb0900.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c60.h"
#include "americas/src/sub_story/game/scene/scene_1453830b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14060ecf0(struct s_14060f260_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14060ecf0_36 *v1;
    struct s_14060ecf0_37 *v2;
    struct s_14060ecf0_38 *v3;
    uint64_t v4;
    uint8_t local_24[6];
    uint8_t local_1e[6];

    sub_14060ee00();
    sub_145338bd0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)(*(uint64_u *)&g_148d59bd8 + 40);
    v3 = (struct s_14060ecf0_38 *)v2->f0x8_64;
    if ((v3->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        *(uint16_u *)&local_24[4] = v2->f0x16_16;
        *(uint32_u *)local_24 = v2->f0x12_32;
        v1->f0x121a4_8 = 1;
        v4 = (uint64_t)local_24;
    } else {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b5;
        v1->f0x121a4_8 = 1;
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        v4 = (uint64_t)local_1e;
    }
    sub_144dbce00(v1, 0, v3, v4, 259);
L_b5:
    sub_14060f260(a1, a2);
    if (a3 != 0) {
        sub_14060f880(a1, a2);
    }
    sub_145338bd0(); return;
}

void sub_14060ee00(void)
{
    uint64_t v1, v3, v4, v6, v7, v10, v11, v15, v16, v17, v21, v22, v25, v26;
    struct s_14060ee00_35 *v2;
    uint8_t v5, v9, v14, v18, v20, v24;
    uint16_t v8, v12, v13, v19, v23;

    sub_145338c60();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x12368_32 != 255) {
        v2->f0x12368_32 = 255;
        v3 = v2->f0x12520_64;
        if (v2->f0x123e8_32 == 255) {
            v4 = v3 & 0xfffffffffdffffff;
        } else {
            v4 = v3 | 0x2000000;
        }
        v2->f0x12520_64 = v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v5) {
        v2->f0x1236c_8 = v5;
        v6 = v2->f0x12520_64;
        if (v2->f0x123ec_8 == v5) {
            v7 = v6 & 0xfffffffffff7ffff;
        } else {
            v7 = v6 | 0x80000;
        }
        v2->f0x12520_64 = v7;
    }
    if ((uint8_t)sub_144e555a0() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        v8 = *(uint16_u *)&g_14855f462;
        if (v2->f0x1236e_16 != v8) {
            v2->f0x1236e_16 = v8;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v8) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        v9 = *(uint8_t *)&g_14855f464;
        if (v2->f0x1236c_8 != v9) {
            v2->f0x1236c_8 = v9;
            v10 = v2->f0x12520_64;
            if (v2->f0x123ec_8 == v9) {
                v11 = v10 & 0xfffffffffff7ffff;
            } else {
                v11 = v10 | 0x80000;
            }
            v2->f0x12520_64 = v11;
        }
        v12 = *(uint16_u *)&g_14855f460;
    } else if ((uint8_t)sub_144f5de40() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        v13 = *(uint16_u *)&g_14855f468;
        if (v2->f0x1236e_16 != v13) {
            v2->f0x1236e_16 = v13;
            v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v13) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
        }
        v14 = *(uint8_t *)&g_14855f46a;
        if (v2->f0x1236c_8 != v14) {
            v2->f0x1236c_8 = v14;
            v15 = v2->f0x12520_64;
            if (v2->f0x123ec_8 == v14) {
                v16 = v15 & 0xfffffffffff7ffff;
            } else {
                v16 = v15 | 0x80000;
            }
            v2->f0x12520_64 = v16;
        }
        v12 = *(uint16_u *)&g_14855f466;
    } else {
        v17 = sub_145338c20();
        v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if ((uint8_t)v17 != 0) {
            if (v18 == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            v19 = *(uint16_u *)&g_14855f45c;
            if (v2->f0x1236e_16 != v19) {
                v2->f0x1236e_16 = v19;
                v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v19) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
            }
            v20 = *(uint8_t *)&g_14855f45e;
            if (v2->f0x1236c_8 != v20) {
                v2->f0x1236c_8 = v20;
                v21 = v2->f0x12520_64;
                if (v2->f0x123ec_8 == v20) {
                    v22 = v21 & 0xfffffffffff7ffff;
                } else {
                    v22 = v21 | 0x80000;
                }
                v2->f0x12520_64 = v22;
            }
            v12 = *(uint16_u *)&g_14855f45a;
        } else {
            if (v18 == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            v23 = *(uint16_u *)&g_14855f456;
            if (v2->f0x1236e_16 != v23) {
                v2->f0x1236e_16 = v23;
                v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v23) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
            }
            v24 = *(uint8_t *)&g_14855f458;
            if (v2->f0x1236c_8 != v24) {
                v2->f0x1236c_8 = v24;
                v25 = v2->f0x12520_64;
                if (v2->f0x123ec_8 == v24) {
                    v26 = v25 & 0xfffffffffff7ffff;
                } else {
                    v26 = v25 | 0x80000;
                }
                v2->f0x12520_64 = v26;
            }
            v12 = *(uint16_u *)&g_14855f454;
        }
    }
    if (v2->f0x12378_16 != v12) {
        v2->f0x12378_16 = v12;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    sub_145338c40(); return;
}

void sub_14060f260(struct s_14060f260_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v5, v6, v10, v11, v12, v13;
    struct s_14060f260_36 *v2, *v14, *v15, *v17, *v19, *v20, *v23;
    uint8_t v3;
    bool v7;
    uint16_t v8, v16, v21;
    void *v9, *v18, *v22;
    uint8_t local_a8[77];

    sub_144fc6c00();
    sub_144f12be0();
    sub_144ed7e40(3);
    sub_144ff4a70(local_a8);
    *(ptr_u *)&local_a8[8] = (void *)sub_145383100;
    *(uint8_t *)&local_a8[56] = 1;
    sub_14200f630(local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x12742_8;
    v4 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v5 = a1->f0xc_32;
    v6 = *(int32_u *)&g_14a210d14;
    *(uint8_t *)&local_a8[76] = 1;
    v7 = a2 == 0;
    if (!v7) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        v8 = (uint16_t)sub_144fb0900();
        if (v2->f0x12378_16 != v8) {
            v2->f0x12378_16 = v8;
            v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v9 = (void *)v2 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v9 = 0x3f8000003f800000;
        *(uint64_u *)(v9 + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v2 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    v10 = v6 * 1352;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v11 = v10 + 0x1497e0060;
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v12 = (uint32_t)v4;
    v13 = v11 + v5 * 24 + 8;
    sub_144ff4760(*(uint64_u *)v13 + 1008, 1, 1, v12, 1, 0xffffffff, local_a8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)v1;
    if (v14->f0x12360_64 != -1) {
        v14->f0x12360_64 = 0xffffffffffffffff;
        v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    *(uint32_u *)&local_a8[68] = 5120;
    if (!v7) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = *(ptr_u *)v1;
        v16 = (uint16_t)sub_144fb0900();
        if (v15->f0x12378_16 != v16) {
            v15->f0x12378_16 = v16;
            v15->f0x12522_8 = v15->f0x12522_8 | 0x20;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v1;
    v18 = (void *)v17 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v18) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v18 = 0x3f8000003f800000;
        *(uint64_u *)(v18 + 8) = 0x3f8000003f800000;
        v17->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v17 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v17->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v1;
    }
    if (v17->f0x12360_64 != -1) {
        v17->f0x12360_64 = 0xffffffffffffffff;
        v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
    }
    sub_144ff4760(*(uint64_u *)v13 + 1008, 0, 1, v12, 1, 0xffffffff, local_a8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v1;
    if (v19->f0x12360_64 != -1) {
        v19->f0x12360_64 = 0xffffffffffffffff;
        v19->f0x12522_8 = v19->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)v1;
    if (v20->f0x12742_8 != v3) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(ptr_u *)v1;
        }
        v20->f0x12741_8 = 0;
        v20->f0x12742_8 = v3;
    }
    *(uint32_u *)&local_a8[68] = 0;
    *(uint8_t *)&local_a8[76] = 0;
    if (!v7) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = *(ptr_u *)v1;
        }
        v21 = (uint16_t)sub_144fb0900();
        if (v20->f0x12378_16 != v21) {
            v20->f0x12378_16 = v21;
            v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v1;
    }
    v22 = (void *)v20 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v22) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v22 = 0x3f8000003f800000;
        *(uint64_u *)(v22 + 8) = 0x3f8000003f800000;
        v20->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v20 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v20->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)v1;
    }
    if (v20->f0x12360_64 != -1) {
        v20->f0x12360_64 = 0xffffffffffffffff;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
    }
    sub_144ff4760(*(uint64_u *)v13 + 1104, 1, 1, v12, 1, 0xffffffff, local_a8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)v1;
    if (v23->f0x12360_64 != -1) {
        v23->f0x12360_64 = 0xffffffffffffffff;
        v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    sub_144f12be0();
    return;
}

void sub_14060f880(struct s_14060f880_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v6, v13, v17, v18, v22, v23, v26, v27, v28, v29, v30, v35, v36;
    uint32_t v2, v40;
    uint8_t v4, v9, v10, v11, v14, v16, v21, v25;
    void *v5, *v34, *v41;
    struct s_14060f880_37 *v7, *v31, *v33, *v37, *v38;
    uint16_t v8, v15, v19, v20, v24, v32, v39;
    uint128_t v12;
    uint16_t local_ae;
    uint32_t local_ac;
    uint8_t local_a8[77];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) != 1) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144fc6c00)(176);
    sub_1425d1b70();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4776;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x1236e_16;
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_ae = v7->f0x12378_16;
            if (v9 != 0) {
                v10 = v7->f0x1236c_8;
                local_ac = v7->f0x12368_32;
                goto L_b12;
            }
            sub_1455db994();
            v7 = *(ptr_u *)v6;
            v10 = v7->f0x1236c_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                local_ac = v7->f0x12368_32;
                goto L_b12;
            }
            sub_1455db994();
            v7 = *(ptr_u *)v6;
            v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_ac = v7->f0x12368_32;
            if (v11 != 0) goto L_b12;
            sub_1455db994();
            v7 = *(ptr_u *)v6;
            goto L_b12;
        }
        local_ae = v7->f0x12378_16;
        v10 = v7->f0x1236c_8;
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x1236e_16;
        local_ae = v7->f0x12378_16;
        v10 = v7->f0x1236c_8;
    }
    local_ac = v7->f0x12368_32;
L_b12:
    v12 = *(uint128_t *)((void *)v7 + 0x12310);
    if ((uint8_t)sub_144e555a0() == 0) {
        v13 = sub_144f5de40();
        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if ((uint8_t)v13 == 0) {
            if (v14 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v6;
            }
            v15 = *(uint16_u *)&g_14855f47a;
            if (v7->f0x1236e_16 != v15) {
                v7->f0x1236e_16 = v15;
                v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v15) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
            }
            v16 = *(uint8_t *)&g_14855f47c;
            if (v7->f0x1236c_8 != v16) {
                v7->f0x1236c_8 = v16;
                v17 = v7->f0x12520_64;
                if (v7->f0x123ec_8 == v16) {
                    v18 = v17 & 0xfffffffffff7ffff;
                } else {
                    v18 = v17 | 0x80000;
                }
                v7->f0x12520_64 = v18;
            }
            v19 = *(uint16_u *)&g_14855f478;
        } else {
            if (v14 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v6;
            }
            v20 = *(uint16_u *)&g_14855f492;
            if (v7->f0x1236e_16 != v20) {
                v7->f0x1236e_16 = v20;
                v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v20) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
            }
            v21 = *(uint8_t *)&g_14855f494;
            if (v7->f0x1236c_8 != v21) {
                v7->f0x1236c_8 = v21;
                v22 = v7->f0x12520_64;
                if (v7->f0x123ec_8 == v21) {
                    v23 = v22 & 0xfffffffffff7ffff;
                } else {
                    v23 = v22 | 0x80000;
                }
                v7->f0x12520_64 = v23;
            }
            v19 = *(uint16_u *)&g_14855f490;
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)v6;
        }
        v24 = *(uint16_u *)&g_14855f498;
        if (v7->f0x1236e_16 != v24) {
            v7->f0x1236e_16 = v24;
            v7->f0x12520_64 = ((uint32_t)(v7->f0x123ee_16 != v24) << 20) | (v7->f0x12520_64 & 0xffffffffffefffff);
        }
        v25 = *(uint8_t *)&g_14855f49a;
        if (v7->f0x1236c_8 != v25) {
            v7->f0x1236c_8 = v25;
            v26 = v7->f0x12520_64;
            if (v7->f0x123ec_8 == v25) {
                v27 = v26 & 0xfffffffffff7ffff;
            } else {
                v27 = v26 | 0x80000;
            }
            v7->f0x12520_64 = v27;
        }
        v19 = *(uint16_u *)&g_14855f496;
    }
    if (v7->f0x12378_16 != v19) {
        v7->f0x12378_16 = v19;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
    }
    if (v7->f0x12368_32 != 255) {
        v7->f0x12368_32 = 255;
        v7->f0x12520_64 = ((uint32_t)(v7->f0x123e8_32 != 255) << 25) | (v7->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1437510c0(1);
    sub_144ff4a70(local_a8);
    *(ptr_u *)&local_a8[8] = (void *)sub_145383100;
    *(uint8_t *)&local_a8[56] = 1;
    *(uint32_u *)&local_a8[68] = 0;
    *(uint8_t *)&local_a8[76] = 0;
    sub_14200f630(local_a8);
    v28 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 35);
    v29 = a1->f0xc_32;
    v30 = *(int32_u *)&g_14a210d14;
    if (a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)v6;
        v32 = (uint16_t)sub_144fb0900();
        if (v31->f0x12378_16 != v32) {
            v31->f0x12378_16 = v32;
            v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)v6;
    v34 = (void *)v33 + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v34) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v34 = 0x3f8000003f800000;
        *(uint64_u *)(v34 + 8) = 0x3f8000003f800000;
        v33->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v33 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v33->f0x12520_64 & 0xfffffffffbffffff);
    }
    v35 = v30 * 1352;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = *(ptr_u *)v6;
    }
    v36 = v35 + 0x1497e0060;
    if (v33->f0x12360_64 != -1) {
        v33->f0x12360_64 = 0xffffffffffffffff;
        v33->f0x12522_8 = v33->f0x12522_8 | 0x20;
    }
    sub_144ff4760(*(uint64_u *)(v36 + v29 * 24 + 8) + 1584, 1, 1, (uint32_t)v28, 1, 0xffffffff, local_a8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(ptr_u *)v6;
    if (v37->f0x12360_64 != -1) {
        v37->f0x12360_64 = 0xffffffffffffffff;
        v37->f0x12522_8 = v37->f0x12522_8 | 0x20;
    }
    sub_144e55d80(1.0f);
    sub_1437510c0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(ptr_u *)v6;
    if (v38->f0x1236e_16 != v8) {
        v38->f0x1236e_16 = v8;
        v38->f0x12520_64 = ((uint32_t)(v38->f0x123ee_16 != v8) << 20) | (v38->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v6;
    }
    v39 = local_ae;
    if (v38->f0x12378_16 != v39) {
        v38->f0x12378_16 = v39;
        v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v6;
    }
    if (v38->f0x1236c_8 != v10) {
        v38->f0x1236c_8 = v10;
        v38->f0x12520_64 = ((uint32_t)(v38->f0x123ec_8 != v10) << 19) | (v38->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v6;
    }
    v40 = local_ac;
    if (v38->f0x12368_32 != v40) {
        v38->f0x12368_32 = v40;
        v38->f0x12520_64 = ((uint32_t)(v38->f0x123e8_32 != v40) << 25) | (v38->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = *(ptr_u *)v6;
    }
    v41 = (void *)v38 + 0x12310;
    if ((v_fcmp_une32x4(v12, *(uint128_u *)v41) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v41 = v12;
        v38->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(v12, *(uint128_u *)((void *)v38 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v38->f0x12520_64 & 0xfffffffffbffffff);
    }
    sub_1425d1b90();
    return;
}
