#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c3530.h"
#include "americas/src/sub_story/game/audio/audio_1457c3550.h"

int8_t sub_1417c9360(struct s_1417c9360_0 *a1, struct s_1417c9360_1 *a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v12, v13;
    uint64_t v3, v5, v10, v14, v16, v17, v18, v20, v21, v22;
    struct s_1417c9360_32 *v6;
    struct s_1417c9360_33 *v11;
    void *v15, *v19;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[24];
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xd10_32;
    if (v1 != 4) {
        return (a1->f0xd38_32 == 3) | (v1 == 3);
    }
    if (a1->f0xd38_32 != 4) {
        v2 = 4;
    } else {
        local_58 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_1413e8ac0(&local_58, local_78, local_88);
        sub_1413e8a80(local_88, local_98);
        if ((uint8_t)sub_14092ea20(a2) == 0) {
            v3 = 0;
        } else {
            v4 = a2->f0x48_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v3 = 0;
            } else {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    v3 = 0;
                } else {
                    v7 = v6->f0x30_32;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    v3 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
                }
            }
        }
        sub_14025cfb0(a2);
        local_60 = 0;
        local_48 = 0;
        local_9c = 0;
        sub_1417c9690(a1, local_78, local_88, &local_60);
        sub_1417c9a20(a1, local_88, local_98, &local_48, &local_9c, &local_60);
        sub_1417c9830(&local_48, local_60, local_9c, a2);
        if ((uint8_t)sub_14092ea20(a2) != 0) {
            v9 = a2->f0x48_32;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v14 = (((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
                    if (v14 != 0 && v14 != v3) {
                        sub_1457c3550(a1);
                    }
                }
            }
        }
        sub_144e71130(a1->f0xd08_32);
        a1->f0xd0e_16 = 0;
        a1->f0xd10_32 = 0;
        v15 = (void *)a1->f0xcf0_64;
        if (v15 != NULL) {
            memset(v15, 0, (uint32_t)a1->f0xd0c_16 << 6);
            if (a1->f0xd0c_16 != 0) {
                v16 = 0;
                v17 = 42;
                do {
                    v16 = v16 + 1;
                    v18 = a1->f0xcf0_64 + v17;
                    *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v18 = 0;
                    *(uint16_u *)(v18 - 2) = 0xffff;
                    v17 = v17 + 64;
                } while (v16 < a1->f0xd0c_16);
            }
        }
        sub_144e71130(a1->f0xd30_32);
        a1->f0xd36_16 = 0;
        a1->f0xd38_32 = 0;
        v19 = (void *)a1->f0xd18_64;
        if (v19 != NULL) {
            memset(v19, 0, (uint32_t)a1->f0xd34_16 << 6);
            if (a1->f0xd34_16 != 0) {
                v20 = 0;
                v21 = 42;
                do {
                    v20 = v20 + 1;
                    v22 = a1->f0xd18_64 + v21;
                    *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v22 = 0;
                    *(uint16_u *)(v22 - 2) = 0xffff;
                    v21 = v21 + 64;
                } while (v20 < a1->f0xd34_16);
            }
        }
        v2 = a1->f0xd10_32;
    }
    return (a1->f0xd38_32 == 3) | (v2 == 3);
}

void sub_1417c9690(struct s_1417c9690_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_140dd5930_0 *v2;
    uint64_t v3, v5;
    float v4;
    struct s_1417c9690_32 *v6, *v7;
    void *v8;
    uint128_t v9, v10;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0xd10_32;
    local_b8 = a4;
    local_b0 = a3;
    if (v1 != 4) {
        return;
    }
    v2 = (struct s_140dd5930_0 *)a1->f0x8_64;
    *(ptr_u *)local_a8 = (void *)a1 + 3312;
    *(uint64_u *)&local_a8[8] = 0;
    if (a1->f0xd0e_16 == 0) {
        return;
    }
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        v7 = (struct s_1417c9690_32 *)sub_14540d1f0(*(uint32_u *)(a1->f0xcf0_64 + v3 + 32));
        if ((((void *)v7 == v2) | (v7 == NULL)) != 0) goto continue_b4;
        if ((uint8_t)sub_1417c9800(v7->f0x9c_32) != 0) goto continue_b4;
        if ((uint8_t)sub_1413e8bc0(v7) == 0) break;
        v8 = (void *)local_b0;
        local_78 = *(uint128_t *)(a1->f0xcf0_64 + v3);
        v9 = *(uint128_t *)a2;
        local_98 = *(uint128_t *)v8;
        local_88 = v9;
        v10 = sub_140dd59f0(&local_88, &local_98, &local_78);
        if (!(v4 > as_f32((uint32_t)v10))) goto continue_b4;
        if ((uint8_t)sub_1417c9d70(v2, local_a8, v7) != 0) {
            v4 = as_f32((uint32_t)v10);
            v6 = v7;
        }
    continue_b4:
        v5 = v5 + 1;
        *(uint64_u *)&local_a8[8] = v5;
        if (v5 >= a1->f0xd0e_16) break;
        v3 = v3 + 64;
    }
    if (v6 != NULL) {
        *(ptr_u *)local_b8 = v6;
    }
    return;
}

int8_t sub_1417c9800(uint32_t a1)
{
    struct s_1417c9800_32 *v1;

    v1 = (struct s_1417c9800_32 *)sub_144de6230(a1);
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            return 1;
        }
    }
    return 0;
}

void sub_1417c9830(void *a1, struct s_1417c9830_1 *a2, uint32_t a3, struct s_1417c9830_3 *a4)
{
    struct s_1417c9830_32 *v1;
    struct s_1417c9830_33 *v2;
    struct s_1417c9830_34 *v3;
    struct s_14120a580_1 *v4;
    void *v5, *v6;
    uint64_t v7;
    uint8_t local_b8[16];
    uint8_t local_a0[32];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a3 != 0) {
        v1 = (struct s_1417c9830_32 *)sub_1413975d0(a3);
        if (a2 != NULL) {
            if (v1 == NULL) goto L_b10;
            v2 = (struct s_1417c9830_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 133);
            if (v2 == NULL) goto L_b10;
            if ((v2->f0xc_8 & 4) == 0) goto L_b10;
            if (!(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) goto L_b10;
            v3 = (struct s_1417c9830_34 *)sub_140b07760(a2);
            if (v3 == NULL) goto L_b10;
            v4 = (struct s_14120a580_1 *)v3->f0x150_64;
            if (v4 == NULL) goto L_b10;
            sub_14120a580(local_b8, v4);
            if (*(uint32_u *)local_b8 != 0x55ac3519) goto L_b10;
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_78);
            v5 = (void *)v1->f0x18_64;
            if (v5 == NULL) goto L_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, local_78)   == 0) goto L_b10;
        } else if (v1 == NULL) goto L_b2;
        a4->f0x64_32 = a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
            *(uint128_t *)local_b8 = *(uint128_t *)a1;
        } else {
            v6 = (void *)v1->f0x18_64;
            if (v6 == NULL) {
                *(uint128_t *)local_b8 = 0;
            } else {
                VCALL(v6, 4)(v6, local_b8);
            }
        }
        local_48 = *(uint128_t *)local_b8;
        sub_145338810((void *)a4 + 32, &local_48);
        return;
    }
    if (a2 == NULL) {
    L_b2:
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
            return;
        }
        local_58 = *(uint128_t *)a1;
        sub_14060d1c0(local_b8, &local_58);
        v7 = (uint64_t)local_b8;
        goto L_b4;
    }
L_b10:
    sub_145224aa0(local_b8, a2);
    v7 = (uint64_t)local_b8;
L_b4:
    *(uint128_t *)((void *)a4 + 32) = *(uint128_t *)v7;
    a4->f0x2d_64 = *(uint64_u *)(v7 + 13);
    sub_1453c60b0((void *)a4 + 56, local_a0);
    a4->f0x50_64 = *(uint64_u *)&local_a0[24];
    return;
}

void sub_1417c9a20(struct s_1417c9a20_0 *a1, void *a2, void *a3, struct s_1417c9a20_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm3;
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v13;
    int32_t v4;
    uint64_t v11, v14;
    struct s_1413e8bc0_0 *v12;
    struct s_1417c9a20_35 *v15;
    uint8_t local_2d0[8];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[92];

    if (a1->f0xd38_32 != 4) {
        return;
    }
    v1 = (void *)a5;
    if (a1->f0xd36_16 == 0) {
        sub_1413e8bb0(local_2a8);
        v2 = *(uint128_t *)a2;
        v3 = v_fmuladd32x4(*(uint128_t *)local_2a8, u128(0x461c4000461c4000, 0x461c4000461c4000), *(uint128_u *)a3);
        v4 = 0;
        for (;;) {
            v5 = (uint128_t)as_u32(0.0025f * (float)v4);
            v6 = v_fmuladd32x4(v_fsub32x4(v3, v2), v_shuffle32x4(v5, v5, 0, 0, 0, 0), v2);
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3), __noarg, xmm3,   &v7);
            v8 = v_shuffle64x2(v6, v6, 1, 2);
            if (as_f32((uint32_t)v7) > as_f32((uint32_t)v8)) {
                local_2b8 = v_shuffle32x4(v_shuffle32x4(v6, v7, 0, 1, 4, 3), v6, 0, 1, 2, 4);
                sub_1457c3530(local_2a8, &local_2b8);
                local_2c8 = v3;
                sub_1457c3530(local_2d0, &local_2c8);
                v9 = (uint128_t)as_u32(*(float_u *)&local_2a8[4] - *(float_u *)&local_2d0[4]);
                a4->f0x0_64 = v6;
                v10 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                a4->f0x8_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.02f), 0, 32), v7, v8);
                a4->f0xc_32 = (uint32_t)(v6 >> 96);
                break;
            }
            if (v4 == 399) break;
            v4 = v4 + 1;
            xmm3 = __clobbered_xmm3;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
            return;
        }
        *(v256_u *)&local_2a8[25] = v256(0, 0, 0, 0);
        *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_2a8[88] = 109;
        *(uint128_t *)&local_2a8[32] = *(uint128_t *)a4;
        *(uint32_u *)&local_2a8[52] = 0;
        *(uint128_u *)&local_2a8[72] = 0;
        *(uint128_u *)&local_2a8[60] = 0;
        v11 = (uint64_t)local_2a8;
    } else {
        v12 = (struct s_1413e8bc0_0 *)sub_14540d1f0(*(uint32_u *)(a1->f0xd18_64 + 32));
        if (v12 != NULL) {
            if ((uint8_t)sub_1413e8bc0(v12) != 0) {
                *(ptr_u *)a6 = v12;
            }
        }
        v13 = *(uint128_t *)a1->f0xd18_64;
        *(uint128_t *)a4 = v13;
        *(v256_u *)&local_2a8[25] = v256(0, 0, 0, 0);
        *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_2a8[88] = 109;
        *(uint128_t *)&local_2a8[32] = v13;
        *(uint32_u *)&local_2a8[52] = 0;
        *(uint128_u *)&local_2a8[72] = 0;
        *(uint128_u *)&local_2a8[60] = 0;
        v11 = (uint64_t)local_2a8;
    }
    v14 = *(uint64_u *)&g_14ab7737c;
    *(uint32_u *)(v11 + 76) = 32;
    *(uint32_u *)(v11 + 92) = 2;
    *(uint64_u *)(v11 + 96) = v14;
    v15 = (struct s_1417c9a20_35 *)sub_1417c9d20(v11);
    if (v15 != NULL) {
        *(uint32_u *)v1 = v15->f0x14_32;
    }
    return;
}

void *sub_1417c9d20(struct s_145024b40_0 *a1)
{
    uint8_t local_48[52];

    *(uint64_u *)&local_48[8] = 0;
    *(uint8_t *)&local_48[16] = 1;
    *(ptr_u *)local_48 = (void *)&g_146381260;
    *(uint128_t *)&local_48[32] = *(uint128_t *)((void *)a1 + 32);
    *(uint32_u *)&local_48[48] = 0x7f7fffff;
    sub_145024b40(a1, local_48);
    return *(ptr_u *)&local_48[8];
}

int32_t sub_1417c9d70(struct s_140dd5930_0 *a1, struct s_1417c9d70_1 *a2, struct s_1417c9d70_2 *a3)
{
    uint8_t v1, v2;
    uint32_t local_3c;
    uint128_t local_38;

    local_3c = 0xbf800000;
    v1 = a3->f0x30_8;
    local_38 = *(uint128_t *)((void *)a3 + 112);
    v2 = (uint8_t)sub_140dd5ae0(a1, v1, &local_38, &local_3c);
    return sub_140dd5930(a1, a2->f0x0_64, a2->f0x8_64, a3, 0, v2, local_3c);
}
