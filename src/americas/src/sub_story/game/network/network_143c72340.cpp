#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c72340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/text/text_141bcbac0.h"
#include "americas/src/sub_story/game/peds/peds_143793800.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1458b3550.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

void sub_143c72340(struct class_14653ad30 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_143c72340_33 *v2;

    sub_141bcbd70(a1);
    v1 = sub_143c73040(a1);
    if (__builtin_expect(!!((uint32_t)v1 != -1), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
    }
    v2 = (struct s_143c72340_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == NULL || ((uint32_t)a1->f0xca_16 & 1) != 0) {
        v1 = 1;
    } else {
        if ((uint8_t)sub_140c3d4e0(v2->f0x9c_32, 489, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            return;
        }
        v1 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

void sub_143c723c0(struct class_14653ad30 *a1)
{
    a1->f0x1d0_32 = 0;
    return;
}

void sub_143c723d0(struct class_14653ad30 *a1)
{
    struct s_143c723d0_32 *v1;
    struct s_1408a52a0_0 *v2;
    struct s_143c723d0_33 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v17, v20, v24, v25, v26, v27, v30;
    bool v8, v18, v28;
    uint32_t v9, v19, v29;
    void *v11, *v12, *v21, *v22, *v31, *v32;
    struct s_143c723d0_35 *v13;
    struct s_143c723d0_34 *v23;
    uint64_t local_1e0;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_143c723d0_32 *)a1->f0x10_64;
    v2 = (struct s_1408a52a0_0 *)sub_144dd7510(v1->f0x9c_32);
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_1458b3bb0(v1, a1->f0x158_32, ((struct class_146714218 *)(local_1d8)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466bc780 *)((struct class_1466bc780 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), *(uint32_u *)&g_1492dc624, 1, 0);
            local_1e0 = (uint64_t)v12;
            sub_1412129f0(v2, &local_1e0);
            if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 18) == 0) {
                sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v14 = v13->f0x20_64;
                for (;;) {
                    if ((uint32_t)v14 == 0x1fffe) break;
                    v15 = (uint64_t)(uint32_t)v14 << 2;
                    v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                    v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                    v18 = v14 == v17;
                    if (__builtin_expect(!!(v14 == v17), 0)) {
                        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                        v20 = v13->f0x28_64 + v15;
                        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                        v21 = (void *)v13->f0x0_64;
                        if (v21 == NULL) break;
                        v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                        if (v13->f0x18_64 != 0) {
                            sub_14004c030(v13, v22);
                        }
                        ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v22))->ctor(((struct s_1401013c0_1 *)(local_78)), 0, 0.34906584f, 0);
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
                        return;
                    }
                    v14 = v18 ? v14 : v17;
                }
                __trap("bp");
            }
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v24 = v23->f0x20_64;
            for (;;) {
                if ((uint32_t)v24 == 0x1fffe) break;
                v25 = (uint64_t)(uint32_t)v24 << 2;
                v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                v28 = v24 == v27;
                if (v24 == v27) {
                    v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                    v30 = v23->f0x28_64 + v25;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                    v31 = (void *)v23->f0x0_64;
                    if (v31 == NULL) break;
                    v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
                    if (v23->f0x18_64 != 0) {
                        sub_14004c030(v23, v32);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v32))->ctor(v2, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v32)), 0); return;
                }
                v24 = v28 ? v24 : v27;
            }
            __trap("bp");
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_143c72770(struct class_14653ad30 *a1)
{
    uint64_t v1;
    struct s_143c72770_33 *v2;

    a1->f0x1d4_8 = a1->f0x1d4_8 | 0x10;
    if (__builtin_expect(!!((uint8_t)sub_143c72b40(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        sub_1458b36f0(a1, 9, 1);
        v1 = 1;
    } else {
        v1 = sub_143c72b90(a1);
        if ((uint32_t)v1 != -1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
        }
        v2 = (struct s_143c72770_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 == NULL || ((uint32_t)a1->f0xca_16 & 1) != 0) {
            v1 = 1;
        } else {
            if ((uint8_t)sub_140c3d4e0(v2->f0x9c_32, 507, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                return;
            }
            v1 = 1;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1); return;
}

void sub_143c72820(struct class_14653ad30 *a1)
{
    struct s_1408a52a0_0 *v1;
    struct s_143c72820_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20, *v21;
    struct s_143c72820_33 *v12;
    uint64_t local_70;
    uint8_t local_64[9];
    uint8_t local_58[64];

    v1 = (struct s_1408a52a0_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint64_u *)local_64 = 0x1f400000018;
    *(uint8_t *)&local_64[8] = 0;
    local_70 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_64)), 0)));
    sub_1412129f0(v1, &local_70);
    if ((uint8_t)sub_14163df40(((struct class_1463ca1c0 *)(a1)), 18) == 0) {
        sub_145072400(((struct s_1400ff690_0 *)(local_58)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v11))->ctor(((struct s_1401013c0_1 *)(local_58)), 0, 0.34906584f, 0);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
                return;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v21))->ctor(v1, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v21)), 0); return;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}

void sub_143c729f0(struct class_14653ad30 *a1)
{
    struct class_1462e6510 *v1;
    struct s_143c729f0_33 *v2;
    uint128_t v3, v4, v5, v6, v7;
    float v8;
    struct s_143c729f0_34 *v9;
    struct s_143c729f0_35 *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[24];
    uint8_t local_68[24];

    v1 = (struct class_1462e6510 *)sub_141ae2ab0(a1->f0x158_32);
    v2 = (struct s_143c729f0_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, &local_98);
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), local_98), *(uint128_u *)(((char *)((void *)v2)) + 80)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    class_1462e6510__vf70(v1, local_68);
    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_88);
    v8 = *(float_u *)&local_68[20] + 0.25f + *(float_u *)&local_88[20];
    v9 = (struct s_143c729f0_34 *)sub_144fe39f0(v2->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_143c729f0_35 *)sub_1451a56d0(((struct class_146628a10 *)(v9->f0x78_64)));
        if (v10 != NULL) {
            if (as_f32((uint32_t)v7) > v8) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
            }
            if ((v10->f0xc0_32 & 2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
            }
            return;
        }
    }
    if (!(as_f32((uint32_t)v7) > v8)) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

int8_t sub_143c72b40(uint32_t a1)
{
    uint32_t v1;
    struct s_143c72b40_33 *v2;
    struct s_143c72b40_34 *v3;

    v1 = *(uint32_u *)(sub_144dd7510(a1) + 156);
    v2 = (struct s_143c72b40_33 *)sub_144fe39f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_143c72b40_34 *)sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64)));
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 507) {
            return v3->f0x268_8 & 1;
        }
    }
    return 0;
}

int32_t sub_143c72b90(struct class_14653ad30 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_143c72bd0(a1) != 0), 0)) {
        sub_1458b36f0(a1, 9, 1);
        v1 = 1;
    } else {
        v1 = 0xffffffff;
    }
    return v1;
}

int32_t sub_143c72bd0(struct class_14653ad30 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1458b3720(a1);
    if ((uint8_t)v1 != 0 && (a1->f0x1d4_8 & 4) == 0) {
        v2 = a1->f0xd0_32 & 0xfe000000;
        if (v2 == 0x2000000) {
            return sub_143c72c20(a1);
        }
        v1 = v2;
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_143c72c20(struct class_14653ad30 *a1)
{
    uint64_t rbx;
    uint32_t v1, v6, v16;
    struct s_143c72c20_33 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (!(a1->f0x194_f32 > 1024.0f)) {
        v2 = (struct s_143c72c20_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_b8);
        v3 = local_b8;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            v6 = *(uint32_u *)(((char *)(sub_141ae2ab0(a1->f0x158_32))) + 156);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v6))), &local_b8);
            v7 = local_b8;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
                v10 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                sub_144dc3790(&local_98, &local_78);
                v15 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v_fmul32x4(v10, u128(0x40a0000040a00000, 0x40a0000040a00000)), local_78);
                v16 = a1->f0x158_32;
                local_a8 = *(uint128_t *)(((char *)(sub_141ae2ab0(v16))) + 112);
                sub_144dc3790(&local_a8, &local_88);
                v17 = v_shuffle32x4(v_fsub32x4(v15, local_88), 0, 0, 1, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = *(uint128_t *)(((char *)(sub_141ae2ab0(v16))) + 80);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fmul32x4(v_fmul32x4(v17, v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26))), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
            }
        }
    }
    return v1;
}

int8_t sub_143c72e60(uint32_t a1)
{
    return sub_143c72ed0(a1);
}

int8_t sub_143c72e70(uint32_t a1)
{
    struct s_143c72e70_32 *v1;
    void *v2;
    uint32_t v3, v4;
    struct s_143c72e70_33 *v5;

    v1 = (struct s_143c72e70_32 *)sub_144eb3780(a1);
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)sub_144db6280(v1->f0x8_64);
        if (v3 >= v4) break;
        v5 = (struct s_143c72e70_33 *)sub_144db6390(v2, v3);
        if (v5 != NULL) {
            if ((uint8_t)sub_143c72ed0(v5->f0x9c_32) != 0) break;
        }
        v3 = v3 + 1;
    }
    return v3 < v4;
}

int8_t sub_143c72ed0(uint32_t a1)
{
    return sub_140fc7da0(((struct s_1403497a0_43 *)(sub_144fa1860(a1))), 0, 0, 0);
}

int8_t sub_143c72ef0(struct class_14653ad30 *a1)
{
    uint8_t local_30[46];

    *(uint64_u *)local_30 = 0;
    *(v256_u *)&local_30[12] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_30[16] = 0xbf34fdf4;
    *(uint16_u *)&local_30[44] = 8;
    return sub_143c72f30(a1, ((struct s_143c72f30_1 *)(local_30)));
}

int8_t sub_143c72f30(struct class_14653ad30 *a1, struct s_143c72f30_1 *a2)
{
    uint16_t v1;
    float v2, v3;

    v1 = a2->f0x2c_16;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = a2->f0x0_f32;
        if (v2 * v2 > a1->f0x194_f32) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 2) != 0) {
        v3 = *(float_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0x1ac_32) & (uint32_t)v_fcmp_olt32x4((uint128_t)a1->f0x198_32, 0) & 1) << 2) + 4);
        if (a1->f0x194_f32 > v3 * v3) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 4) != 0) {
        if (__builtin_expect(!!(a2->f0xc_f32 > a1->f0x198_f32), 1)) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 8) != 0) {
        if (a1->f0x198_f32 > a2->f0x10_f32) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        if (a2->f0x14_f32 > a1->f0xd4_f32) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 0x20) != 0) {
        if (a1->f0xd4_f32 > a2->f0x18_f32) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        if (a2->f0x1c_f32 > a1->f0x1a0_f32) {
            return 0;
        }
    }
    if ((int8_t)v1 <= -1) {
        if (a1->f0x1a0_f32 > a2->f0x20_f32) {
            return 0;
        }
    }
    if ((v1 >> 8) & 1) {
        if (a2->f0x24_f32 > a1->f0x1a4_f32) {
            return 0;
        }
    }
    if (__builtin_expect(!!((v1 >> 9) & 1), 0)) {
        if (a1->f0x1a8_f32 > a2->f0x28_f32) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_143c73040(struct class_14653ad30 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_143c730b0(a1) == 0) {
        a1->f0x1d0_32 = 0;
    } else {
        if ((uint8_t)sub_141ae29e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd0_32) != 0) {
            return 1;
        }
        v1 = a1->f0x1d0_32;
        if (v1 == 0) {
            a1->f0x1d0_32 = *(uint32_u *)&g_14abbef40;
        } else if ((uint32_t)sub_144dc06c0(v1) >= 1001) {
            return 1;
        }
    }
    return 0xffffffff;
}

int8_t sub_143c730b0(struct class_14653ad30 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if ((a1->f0x1d4_8 & 4) != 0) {
        v1 = 0;
    } else {
        v2 = sub_14163df20(((struct class_1463ca1c0 *)(a1)));
        v1 = 1;
        if ((uint8_t)v2 == 0) {
            return v1;
        }
        v3 = (int32_t)a1->f0xd0_32 >> 25;
        if (v3 == 3) {
            return sub_143c73170(a1);
        }
        if (v3 == 1) {
            return sub_143c73100(a1);
        }
    }
    return v1;
}

int8_t sub_143c73100(struct class_14653ad30 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    uint8_t local_38[46];

    if ((uint8_t)sub_143c73240(a1) == 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_140004810)((uint8_t)*(uint32_u *)(a1->f0x10_64 + 156), (uint8_t)a1->f0x158_32);
        if ((uint8_t)v1 == 0) {
            v2 = 1;
        } else {
            v3 = *(uint32_u *)&g_1492dc5ec;
            *(uint64_u *)local_38 = 0;
            *(v256_u *)&local_38[12] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_38[16] = v3;
            *(uint16_u *)&local_38[44] = 8;
            v4 = sub_143c72f30(a1, ((struct s_143c72f30_1 *)(local_38)));
            v2 = (uint8_t)v4 ^ 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_143c73170(struct class_14653ad30 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_40[48];

    if ((a1->f0x1d4_8 & 4) != 0) {
        v1 = 1;
    } else {
        *(uint64_u *)local_40 = 0;
        *(v256_u *)&local_40[12] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_40[44] = 0;
        sub_143c731e0(a1, ((struct s_143c731e0_1 *)(local_40)));
        *(uint32_u *)&local_40[28] = *(uint32_u *)&g_1492dc5f4;
        *(uint16_u *)&local_40[44] = (*(uint32_u *)&local_40[44] & 0xffffffb3) | 0x40;
        v2 = sub_143c72f30(a1, ((struct s_143c72f30_1 *)(local_40)));
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void sub_143c731e0(struct class_14653ad30 *a1, struct s_143c731e0_1 *a2)
{
    a2->f0x4_64 = *(uint64_u *)&g_1492dc648;
    a2->f0xc_32 = *(uint32_u *)&g_1492dc650;
    a2->f0x18_32 = *(uint32_u *)&g_1492dc654;
    a2->f0x28_32 = *(uint32_u *)&g_1492dc658;
    a2->f0x2c_16 = 550;
    a2->f0x2c_16 = ((uint32_t)(((uint8_t)a1->f0x1d4_16 & 8) == 0) << 9) | 0x26;
    return;
}

int8_t sub_143c73240(struct class_14653ad30 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141bcbe40(a1) ^ 1;
    return v1;
}

int32_t sub_143c73250(struct class_14653ad30 *a1)
{
    if ((uint8_t)sub_14163df20(((struct class_1463ca1c0 *)(a1))) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
            return sub_143c73290(a1);
        }
    }
    return 0;
}

int8_t sub_143c73290(struct class_14653ad30 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_38[46];

    v1 = sub_143c73240(a1);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140004810)((uint8_t)*(uint32_u *)(a1->f0x10_64 + 156), (uint8_t)a1->f0x158_32)   == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)&g_1492dc5e8;
        *(uint64_u *)local_38 = 0;
        *(v256_u *)&local_38[12] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_38[16] = v3;
        *(uint16_u *)&local_38[44] = 8;
        v2 = sub_143c72f30(a1, ((struct s_143c72f30_1 *)(local_38)));
    }
    return v2;
}
