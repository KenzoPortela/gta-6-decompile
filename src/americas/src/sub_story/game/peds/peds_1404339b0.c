#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/network/network_1403dc150.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_140999a30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140bb28f0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cc30.h"
#include "americas/src/sub_story/game/system/system_141944970.h"
#include "americas/src/sub_story/game/animation/animation_141a44bc0.h"
#include "americas/src/sub_story/game/animation/animation_141ada5f0.h"
#include "americas/src/sub_story/game/animation/animation_141fcc390.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff950.h"
#include "americas/src/sub_story/game/peds/peds_142068a20.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143990db0.h"
#include "americas/src/sub_story/game/peds/peds_143990e00.h"
#include "americas/src/sub_story/game/peds/peds_14399f700.h"
#include "americas/src/sub_story/game/audio/audio_1439c1800.h"
#include "americas/src/sub_story/game/scene/scene_1439c18d0.h"
#include "americas/src/sub_story/game/peds/peds_1439c1960.h"
#include "americas/src/sub_story/game/peds/peds_1439c19f0.h"
#include "americas/src/sub_story/game/scene/scene_1439c1ce0.h"
#include "americas/src/sub_story/game/scene/scene_1439c1d80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/peds/peds_14526aa10.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

void sub_1404339b0(struct s_1404339b0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2;
    struct s_1404339b0_32 *v3;
    uint32_t v4;
    int64_t v6, v8;
    uint8_t v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_140433c40(a1);
    if (__builtin_expect(!!((a1->f0x588_8 & 8) == 0), 0)) {
        v2 = sub_140434790((void *)a1 + 328);
        a1->f0x588_8 = (a1->f0x588_8 & 0xf7) | ((uint8_t)v2 << 3);
    }
    sub_140433af0((void *)a1 + 248, v1);
    v3 = (struct s_1404339b0_32 *)sub_1451dc340(a1->f0x8_64);
    if (v3 != NULL) {
        if (a1->f0xfc_8 != 0) {
            return;
        }
        if ((a1->f0x588_8 & 8) != 0) {
            sub_1402f0750(v3->f0x3f0_64, 0xbd51b08e);
            sub_140433ad0(v3);
            sub_1404347e0(v3);
        }
        sub_14526aa10(v3);
    }
    v4 = a1->f0x14_32 - 1;
    if (v4 > -1) {
        v5 = (void *)a1 + ((uint64_t)(uint32_t)v4 << 4) + 38;
        v6 = (uint64_t)(uint32_t)v4 + 1;
        for (;;) {
            v7 = *(uint8_t *)v5;
            if ((v7 & 0x18) == 0) {
                *(uint8_t *)v5 = (v7 & 0xe0) | 4;
                *(uint16_u *)(v5 - 2) = 0;
            }
            v5 = v5 - 16;
            v8 = v6 - 1;
            if (v6 < 2) break;
            v6 = v8;
        }
    }
    if (a1->f0xa0_32 == 0 && !(a1->f0xa4_f32 > 0.0f)) {
        a1->f0xe4_64 = 0;
    }
    sub_1404343a0(a1); return;
}

void sub_140433ad0(struct s_140433ad0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x338_8;
    a1->f0x338_8 = v1 & 0xfd;
    if ((v1 & 1) != 0) {
        return;
    }
    sub_140433e80(a1, 1); return;
}

void sub_140433af0(struct s_140433af0_0 *a1, struct s_140433af0_1 *a2)
{
    struct s_140433af0_32 *rax;
    int8_t v1, v10;
    struct s_140433af0_1 *v2;
    uint64_t v3;
    uint32_t v4, v7, v9;
    struct s_140433af0_32 *v5, *v6;
    struct s_140433af0_33 *v8;
    uint32_t local_3c;

    v1 = a1->f0x4_8;
    v2 = a2;
    for (;;) {
        if (v1 > 4) goto continue_b19;
        v3 = v1;
        switch (v3) {
        case 0:
            v4 = a2->f0x9c_32;
            if ((uint8_t)sub_144e23920(v4) != 0) {
                rax = (struct s_140433af0_32 *)sub_1450bcca0(v4);
                if (rax != NULL) {
                    if (rax->f0xa0_32 == 0x6f11c7de) goto continue_b19;
                    v5 = (struct s_140433af0_32 *)sub_1431ad510(rax->f0xe4_32);
                    if ((uint8_t)(uint64_t)v5 != 0) {
                        rax->f0xa0_32 = 0x6f11c7de;
                        rax = v5;
                        goto continue_b19;
                    }
                }
            }
            rax = (struct s_140433af0_32 *)sub_1450bcca0(v4);
            if (rax == NULL) goto continue_b19;
            v6 = (struct s_140433af0_32 *)sub_1409d3e70(0xa4441d34, ((uint64_t)v2 & 0xffffffffffffff00) | 1);
            if ((uint8_t)(uint64_t)v6 != 0) {
                sub_1409960e0(&local_3c);
                sub_1404f2ef0(rax, local_3c);
            }
            break;
        case 1:
            ((__regs_t (*)(FD_ANYARGS))sub_1439c19f0)(a1, a2,   &rax);
            v2 = (struct s_140433af0_1 *)__clobbered_rdx;
            goto continue_b19;
        case 2:
            ((__regs_t (*)(FD_ANYARGS))sub_141a44bc0)(a1, a2->f0x9c_32,   &rax);
            v2 = (struct s_140433af0_1 *)__clobbered_rdx;
            goto continue_b19;
        case 3:
            rax = (void *)g_146759840 + *(int32_u *)(g_146759840 + (v3 << 2));
            goto continue_b19;
        case 4:
            v7 = a2->f0x9c_32;
            v8 = (struct s_140433af0_33 *)sub_141a44c00(v7);
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = v7;
                v2 = (struct s_140433af0_1 *)__clobbered_rdx;
            } else {
                sub_141fcc390(v8->f0x8_64);
                sub_140999a30(a1, 0);
                v9 = a2->f0x9c_32;
                v2 = NULL;
            }
            rax = (struct s_140433af0_32 *)sub_1450bcca0(v9);
            if (rax == NULL) goto continue_b19;
            v6 = rax;
            break;
        default:
            __unreachable();
        }
        sub_1404f2ef0(rax, 0x6f11c7de);
        rax = v6;
        v2 = (struct s_140433af0_1 *)0x6f11c7de;
    continue_b19:
        v10 = a1->f0x4_8;
        rax = (struct s_140433af0_32 *)(((uint64_t)rax & 0xffffffffffffff00) | v10);
        if (v1 != v10) {
            v1 = (uint8_t)(uint64_t)rax;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_140433c40(struct s_140433c40_0 *a1)
{
    uint64_t v1, v6, v7, v8, v12, v19, v24;
    uint8_t v2, v23;
    uint16_t v3;
    void *v4, *v5, *v9, *v17;
    uint32_t v10, v11, v13, v15, v16, v20, v21;
    int32_t v14, v22;
    struct s_140433c40_32 *v18;
    uint8_t local_a00[258];
    uint8_t local_8f8[2264];

    v1 = sub_1439c1ce0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        v2 = a1->f0x588_8;
        a1->f0xd4_32 = (uint32_t)sub_1439c1d60(v2);
        v3 = *(uint16_u *)&g_149099ae8;
        if (v3 == 0) {
            v4 = NULL;
        } else {
            v5 = *(ptr_u *)&g_149099ae0;
            v6 = v3;
            v7 = (uint64_t)v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint32_u *)v9;
                v6 = v10 > 0xe4df46d4 ? v8 : ~v8 + v6;
                v7 = v10 < 0xe4df46d5 ? (uint64_t)v9 + 16 : v7;
            } while ((int64_t)v6 > 0);
            if (v7 == (uint64_t)v5 + ((uint32_t)v3 << 4)) {
                v4 = NULL;
            } else if (*(uint32_u *)v7 != 0xe4df46d5) {
                v4 = NULL;
            } else {
                v4 = (void *)(v7 + 8);
            }
        }
        v11 = a1->f0xd8_32;
        v12 = sub_1439c1d80(v2);
        v13 = a1->f0xd0_32;
        v14 = ((uint32_t)v12 - v13) / v11;
        a1->f0xd0_32 = (~(v14 >> 31) & v14) * v11 + v13;
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1439c1d60)(v2, __noarg);
        a1->f0xd4_32 = v1;
        if (v4 != NULL && *(uint64_u *)v4 != 0) {
            *(uint16_u *)local_a00 = 0;
            *(uint8_t *)&local_a00[2] = 1;
            *(v256_u *)&local_a00[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a00[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a00[72] = 0;
            *(v256_u *)&local_a00[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a00[112] = 0;
            *(v256_u *)&local_a00[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a00[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a00[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a00[224] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a00[256] = 0;
            sub_144ed0120(local_a00, 0, a1->f0x8_64 & 0xfffffffffffffff0);
            sub_144ed0150(local_8f8);
            *(ptr_u *)&local_a00[120] = local_8f8;
            v1 = *(uint64_u *)v4;
            v15 = *(uint32_u *)v1;
            if (v15 != 0) {
                v1 = sub_1431ae480(v15);
                if (__builtin_expect(!!(v1 != 0), 1)) {
                    a1->f0xa8_64 = v1;
                    a1->f0xb0_64 = (uint64_t)local_a00;
                    v1 = sub_141fff950((void *)a1 + 168);
                    if (__builtin_expect(!!(v1 == 0), 0)) {
                        a1->f0xdc_64 = 0;
                    } else {
                        v16 = *(uint32_u *)(v1 + 4);
                        v17 = *(ptr_u *)(v1 + 8);
                        v1 = sub_140c39df0(v16, v17, 0x9f361a6c);
                        if (v1 != 0) {
                            v18 = (struct s_140433c40_32 *)sub_140c39df0(v16, v17, 0x1470edc0);
                            if (v18 == NULL) {
                                v19 = 0xc00000000;
                            } else {
                                v20 = v18->f0x10_32;
                                v19 = (uint64_t)(v20 < 57 ? v20 : 12) << 32;
                            }
                            a1->f0xdc_64 = *(uint32_u *)(v1 + 16) | v19;
                            v1 = v19;
                        }
                    }
                }
            }
        }
    }
    v21 = a1->f0xdc_32;
    v22 = a1->f0xe0_32;
    v23 = v21 != 0;
    if (((v22 > 0) & v23) != 1) {
        v24 = (v1 & 0xffffffffffffff00) | v23;
    } else {
        v24 = sub_1406b0800(a1, v21, (uint32_t)v22);
    }
    return v24;
}

void sub_140433e80(struct s_140433e80_0 *a1, int32_t a2)
{
    uint8_t v1, v2;
    void *v3, *v9, *v10, *v11, *v12;
    uint32_t v4;
    struct s_142068a20_1 *v5;
    struct s_140c6cc30_1 *v6;
    struct s_140433e80_32 *v7;
    int32_t v8;
    struct s_140433e80_33 *v13;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0xeb0_8;
    if ((v1 & 4) == 0) {
        v2 = v1;
    } else {
        sub_140bb28f0(a1);
        v2 = a1->f0xeb0_8;
    }
    if ((v2 & 0x10) == 0) {
        return;
    }
    v3 = (void *)a1 + 440;
    local_48 = 0;
    local_40 = 0;
    v4 = a1->f0x1c0_32;
    if (v4 != a1->f0xe0_32) {
        sub_140bb2b60(a1->f0x8_64, v4, &local_40, &local_48);
        v5 = (struct s_142068a20_1 *)local_48;
        v6 = (struct s_140c6cc30_1 *)local_40;
        sub_140c6cc30(v3, v6, v5);
        if (v5 != NULL) {
            v7 = (struct s_140433e80_32 *)sub_1450bcca0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v7 != NULL) {
                a1->f0xeb0_8 = (a1->f0xeb0_8 & 0xdf) | (((a2 != 0) & ((int32_t)v7->f0xf0_32 <= a2)) << 5);
            }
        }
    } else {
        v8 = a1->f0x1c4_32;
        if ((int32_t)a1->f0xe4_32 < v8) {
            a1->f0xe0_64 = ((uint64_t)(uint32_t)v8 << 32) | v4;
        }
        v5 = NULL;
        v6 = NULL;
    }
    if ((uint8_t)sub_140bb2ad0(v3) == 0) {
        return;
    }
    v9 = (void *)a1 + 232;
    sub_14099b200(v9);
    v10 = (void *)a1 + 336;
    sub_14099b200(v10);
    v11 = (void *)a1 + 456;
    a1->f0xe0_64 = a1->f0x1c0_64;
    sub_143990e00(v9, v11);
    v12 = (void *)a1 + 560;
    sub_143990e00(v10, v12);
    sub_14099b200(v11);
    sub_14099b200(v12);
    a1->f0x1c0_64 = 0;
    if (v6 == NULL) {
        return;
    }
    a1->f0x338_8 = a1->f0x338_8 | 2;
    if (v5 != NULL) {
        if ((a1->f0xeb0_8 & 0x20) != 0) {
            sub_142068a20(a1, v5);
            v13 = (struct s_140433e80_33 *)sub_1450bcca0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v13 != NULL) {
                v13->f0xec_64 = ((uint64_t)(uint32_t)a2 << 32) | 0xd775d10b;
            }
            a1->f0xeb0_8 = a1->f0xeb0_8 & 0xdf;
        }
    }
    sub_143990e30(a1, v6, __noarg);
    a1->f0x338_8 = a1->f0x338_8 & 0xfc;
    a1->f0xeb0_8 = a1->f0xeb0_8 & 0xef;
    return;
}

int32_t sub_140434070(uint32_t a1, struct s_140434070_1 *a2, uint8_t a3)
{
    struct s_140434070_32 *v1;
    uint32_t v2, v6, v7;
    struct s_140434070_33 *v3;
    uint16_t v4;
    uint64_t v5, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_149fefaf0;
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_140434070_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a3 != 0 && v3->f0x8_32 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v3->f0xc_8 != 0), 0)) {
        return 1;
    }
    if (a2 == NULL || a2->f0x30_32 != a1) {
        a2 = (struct s_140434070_1 *)sub_140c05930(a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v4 = a2->f0x28_16;
    if (v4 != 0) {
        v5 = 0;
        do {
            if ((v3->f0x4_32 >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b18;
            if ((uint8_t)sub_142274b90(*(uint32_u *)(a2->f0x20_64 + (v5 << 2))) == 0) {
                return 0;
            }
            v6 = atomic_or32((uint64_t)&v3->f0x4_32, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
        continue_b18:
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    v7 = a2->f0x40_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = v4;
    } else {
        if ((uint8_t)sub_140434070(v7, 0, 1)   == 0) {
            return 0;
        }
        v8 = 0;
    }
    v3->f0xc_8 = 1;
    return (v8 & 0xffffffffffffff00) | 1;
}

int32_t sub_140434160(uint32_t a1, struct s_140434160_1 *a2, uint64_t a3)
{
    struct s_140434160_32 *v1;
    uint32_t v2, v5, v7, v9, v10, v13, v15, v16, v17, v19, v20, v21, v22, v25, v28, v29, v31, v33, v36,
        v37;
    struct s_140434160_33 *v3;
    struct s_140434160_34 *v4;
    void *v6, *v11, *v14, *v24, *v35;
    uint128_t v8, v12;
    uint64_t v18, v23, v26, v30, v32;
    struct s_140434160_36 *v27;
    uint8_t v34;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab7f640;
    v2 = v1->f0x28_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_140434160_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)a3 != 0 && v3->f0x8_32 == 0) {
        return 0;
    }
    if (v3->f0xc_8 != 0) {
        return 1;
    }
    if (a2 == NULL || *(uint32_u *)((void *)a2 - 4) != a1) {
        v4 = *(ptr_u *)&g_14ab73ae8;
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x28_64;
        v7 = v5 - 1;
        v8 = (uint8_t)a1 & 0x7f;
        v9 = a1 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v6 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (v16 << 4)) != a1) goto continue_140434244;
                    v17 = (v10 << 4) | v16;
                    v18 = v17 != -1 ? ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 272) + 16 : 0;
                    if (v17 == -1) {
                        return 0;
                    }
                    a2 = (struct s_140434160_1 *)(v18 + 4);
                    a3 = v7;
                    goto break_b22;
                continue_140434244:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                return 0;
            }
            v9 = v10 + 1;
        }
    }
break_b22:
    v20 = a2->f0x0_32;
    v21 = (v20 >> 23) & 0x7f;
    if (v21 == 0) {
        v22 = v20;
    } else {
        v23 = 0;
        do {
            if ((v3->f0x4_32 >> ((uint32_t)v23 & 0x1f)) & 1) goto continue_b29;
            if ((a2->f0x0_32 & 0x3f800000) < 0x1800000) {
                v24 = (void *)a2 + 4;
            } else {
                v24 = (void *)(((uint64_t)a2->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
            }
            if ((uint8_t)sub_1402e3fd0(*(uint32_u *)(v24 + (v23 << 2))) == 0) {
                return 0;
            }
            v25 = atomic_or32((uint64_t)&v3->f0x4_32, (uint32_t)1 << ((uint8_t)v23 & 0x1f));
            a3 = __clobbered_r8;
        continue_b29:
            v23 = v23 + 1;
        } while (v21 != v23);
        v22 = a2->f0x0_32;
    }
    if (__builtin_expect(!!(!((v22 >> 30) & 1)), 1)) {
        v26 = v21;
        v3->f0xc_8 = 1;
        return (v26 & 0xffffffffffffff00) | 1;
    }
    v27 = *(ptr_u *)&g_14ab73ae8;
    v28 = v27->f0x30_32;
    if (v28 == 0) {
        v26 = v21;
        v3->f0xc_8 = 1;
        return (v26 & 0xffffffffffffff00) | 1;
    }
    v29 = *(uint32_u *)((void *)a2 - 4);
    if (v29 == 0) {
        v26 = v21;
        v3->f0xc_8 = 1;
        return (v26 & 0xffffffffffffff00) | 1;
    }
    v30 = v27->f0x38_64;
    v31 = v28 - 1;
    v32 = v31 & v29;
    v33 = *(uint32_u *)(v30 + (v32 << 3));
    v34 = v33 != 0;
    if (__builtin_expect(!!(v33 != 0 && v33 != v29), 0)) {
        v35 = (void *)(v30 + 8);
        do {
            v32 = (uint32_t)(((uint64_t)v35 + (v32 << 3) - v30) >> 3) & v31;
            v36 = *(uint32_u *)(v30 + (v32 << 3));
            v34 = v36 != 0;
        } while (v36 != 0 && v36 != v29);
    }
    if (v34 == 0) {
        v26 = v21;
    } else {
        v37 = *(uint32_u *)(v30 + (v32 << 3) + 4);
        if (v37 == 0) {
            v26 = v21;
        } else {
            if ((uint8_t)sub_140434160(v37, 0, 1)   == 0) {
                return 0;
            }
            v26 = 0;
        }
    }
    v3->f0xc_8 = 1;
    return (v26 & 0xffffffffffffff00) | 1;
}

void sub_1404343a0(struct s_1404343a0_0 *a1)
{
    void *v1, *v2, *v4;
    uint32_t v3, v8, v22, v24, v25, v27, v31, v33;
    uint64_t v5, v14, v15, v16, v18, v19, v21, v26, v32, v37;
    struct s_1404343a0_33 *v6;
    bool v7;
    uint8_t v9, v10;
    float v11, v29, v30;
    struct s_140066b50_0 *v12;
    uint128_t v13, v39;
    struct s_1404343a0_34 *v17;
    int64_t v20;
    struct s_1404343a0_35 *v23;
    struct s_1404343a0_36 *v28;
    struct s_1404343a0_37 *v34;
    struct s_1404343a0_38 *v35;
    struct s_1404343a0_39 *v36;
    struct s_1404343a0_40 *v38;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0xa0_32 == 0 && !(a1->f0xa4_f32 > 0.0f)) {
        sub_1404deb60(a1);
    }
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_144db7b40(v3) != 0), 1)) {
        return;
    }
    v4 = v1 + 32;
    v5 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)v4 + 612));
    v6 = (struct s_1404343a0_33 *)sub_144e6ea40(v3);
    v7 = v6 == NULL;
    if (v7) {
        v8 = v3;
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
    } else {
        v12 = (struct s_140066b50_0 *)sub_144e6e9f0(v6);
        v13 = sub_1401ff510(v12, 0xd2b58014);
        v14 = sub_1401ff310(v12, 0x1ec0d2ea5);
        v15 = sub_1401ff310(v12, 0x1d4a9e74a);
        v9 = (uint8_t)v15 | (uint8_t)v14;
        v10 = (uint8_t)sub_140066b50(v12, 0xec4e9bcb);
        v8 = *(uint32_u *)v2;
        v11 = as_f32((uint32_t)v13);
    }
    v16 = sub_144da6540(v8);
    if (((v16 == 0) | ((uint8_t)sub_144e238f0(v8) ^ 1)) != 0) {
        v17 = (struct s_1404343a0_34 *)sub_144db7b80(v8);
        if (v17 != NULL) {
            if ((uint8_t)sub_140695ec0(v1) != 0) {
                v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                sub_141ada5f0(&local_6c, *(uint32_u *)(*(uint64_u *)v4 + 612), v18);
                v19 = local_6c;
                v20 = 39;
                sub_1406b0800(a1, v19, v20); return;
            }
            if ((uint8_t)sub_144f54fe0(v1) != 0 || (v17->f0x14_8 & 0x10) != 0) {
                v18 = 0;
                sub_141ada5f0(&local_6c, *(uint32_u *)(*(uint64_u *)v4 + 612), v18);
                v19 = local_6c;
                v20 = 39;
                sub_1406b0800(a1, v19, v20); return;
            }
        }
    } else {
        if (*(uint8_t *)(v16 + 3061) != 0) {
            v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_141ada5f0(&local_6c, *(uint32_u *)(*(uint64_u *)v4 + 612), v18);
            v19 = local_6c;
            v20 = 39;
            sub_1406b0800(a1, v19, v20); return;
        }
        if (*(uint8_t *)(v16 + 3060) != 0) {
            v18 = 0;
            sub_141ada5f0(&local_6c, *(uint32_u *)(*(uint64_u *)v4 + 612), v18);
            v19 = local_6c;
            v20 = 39;
            sub_1406b0800(a1, v19, v20); return;
        }
    }
    if (v9 != 0) {
        return;
    }
    if ((uint8_t)v5 == 0) {
        if (!(v11 >= 0.1f)) {
            sub_1439c1800(a1->f0x8_64, &local_70);
            v19 = local_70;
            v20 = 1;
            sub_1406b0800(a1, v19, v20); return;
        }
        v21 = 0x8f4fa568;
    } else {
        if (v7) {
            v22 = *(uint32_u *)v2;
            v23 = (struct s_1404343a0_35 *)sub_144d9f7c0(v22);
            if (__builtin_expect(!!(v23 == NULL), 1)) {
                v24 = v22;
                goto L_b33;
            }
            v25 = 0xffffffff;
            v24 = v22;
        } else {
            v26 = sub_1403dc150(v6->f0x40e4_32, v6->f0x40e8_64);
            v27 = *(uint32_u *)v2;
            v23 = (struct s_1404343a0_35 *)sub_144d9f7c0(v27);
            if (v23 == NULL) {
                if ((uint32_t)v26 < 2001) {
                    sub_1406b0800(a1, 0xa13fa7cf, 19);
                    v24 = *(uint32_u *)v2;
                    goto L_b33;
                }
                v24 = v27;
                goto L_b33;
            }
            v25 = v26;
            v24 = v27;
        }
        if (v25 < 2001) {
            sub_1406b0800(a1, 0xa13fa7cf, 19);
            v24 = *(uint32_u *)v2;
        } else if (v23->f0x1db8_64 != 0) {
            sub_1406b0800(a1, 0xa13fa7cf, 19);
            v24 = *(uint32_u *)v2;
        }
    L_b33:
        v28 = (struct s_1404343a0_36 *)sub_1450ea6d0(v24);
        if (v28 == NULL) {
            sub_1404f2ef0(a1, 0x7699ef66);
        } else {
            v29 = v28->f0x8c_f32;
            v30 = v28->f0xb8_f32;
            v31 = (uint32_t)sub_14399f700(v28);
            if (v31 > 1) {
                if (v31 != 2) {
                    v32 = 0xc28ab67e;
                } else {
                    v32 = 0xa5a9665;
                }
                sub_1406b0800(a1, v32, 5);
            } else {
                sub_1404f2ef0(a1, 0x7699ef66);
            }
            if (v30 > 0.0f) {
                if (v29 / v30 > 1.4f) {
                    sub_140863610(a1, 0x8f43e955, 5, 0x7699ef66, 0);
                }
            }
        }
        v33 = *(uint32_u *)v2;
        v34 = (struct s_1404343a0_37 *)sub_144da6540(v33);
        if (v34 != NULL) {
            v35 = (struct s_1404343a0_38 *)v34->f0x1078_64;
            if (v35 != NULL) {
                v36 = (struct s_1404343a0_39 *)sub_1450bd950(v33);
                if (v36 == NULL) {
                    v37 = 440;
                } else {
                    v37 = (int8_t)v36->f0x10_8 > -1 ? (uint64_t)440 : 468;
                }
                if (v35->f0x1d0_32 == 0 || v35->f0x1a4_32 == 0 || *(uint32_u *)((void *)v35 + v37) == 0) goto L_b56;
                sub_1406b0800(a1, 0x3817c516, 14);
                goto L_b56;
            }
        }
        v38 = (struct s_1404343a0_40 *)sub_144fa1860(v33);
        if (v38 != NULL) {
            ((__regs_t (*)(FD_ANYARGS))sub_141944970)(v38->f0x28_32, v38->f0x30_32,   &v39);
            if (as_f32((uint32_t)v39) > 0.0f) {
                sub_1406b0800(a1, 0x3817c516, 14);
            }
        }
    L_b56:
        if (__builtin_expect(!!(v10 == 0), 1)) {
            sub_1439c1800(a1->f0x8_64, &local_70);
            v19 = local_70;
            v20 = 1;
            sub_1406b0800(a1, v19, v20); return;
        }
        v21 = 0x4292f843;
    }
    sub_1406b0800(a1, v21, 4);
    sub_1439c1800(a1->f0x8_64, &local_70);
    v19 = local_70;
    v20 = 1;
    sub_1406b0800(a1, v19, v20); return;
}

uint64_t sub_140434790(struct s_140434790_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1->f0x154_8 != 0), 0)) {
        return 0;
    }
    if (a1->f0x4c_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 80;
    v2 = 0;
    do {
        v3 = sub_14526ac00(*(uint64_u *)v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x4c_32);
    return v3;
}

void sub_1404347e0(struct s_1404347e0_0 *a1)
{
    void *v1, *v13, *v31, *v36, *v39;
    uint32_t v2, v7, v10, v28, v30, v32, v34, v35, v38, v40, v41, v47;
    uint8_t v3, v15;
    uint128_t v4, v5, v6, v12, v19, v21, v22, v33, v37;
    uint64_t v8, v16, v17, v20, v25, v27, v44, v46;
    int32_t v9;
    float v11, v23, v24, v26, v42, v43, v45;
    struct s_1404347e0_33 *v14;
    struct s_1404347e0_34 *v18;
    struct s_1404347e0_35 *v29;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e72530(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7b40(v2) != 0) {
        return;
    }
    if ((a1->f0xeb0_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_140bb2ad0((void *)a1 + 216) == 0) {
        return;
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, local_78);
    sub_144f2b0e0(&local_58);
    v3 = a1->f0xeb0_8;
    v4 = v_fsub32x4(*(uint128_t *)local_78, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1600.0f)) {
        a1->f0xeb0_8 = v3 | 2;
        v7 = *(uint32_u *)&g_14abbef40;
        v8 = sub_144e3f230(a1->f0x314_32, v7);
        v9 = a1->f0xe4_32;
        v10 = a1->f0xe0_32;
        local_7c = v10;
        v11 = *(float_u *)(g_14616bdb0 + ((uint64_t)(v9 > 1) << 2));
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 0)   == 0) {
            v12 = (uint128_t)as_u32(v11);
        } else {
            v12 = (uint128_t)as_u32(v11 * 20.0f);
        }
        v13 = v1 + 32;
        v14 = (struct s_1404347e0_33 *)sub_1439c18d0(*(uint32_u *)(*(uint64_u *)v13 + 296), v10, (uint8_t)v8, v12);
        if (__builtin_expect(!!((uint8_t)sub_144e3f230(a1->f0x310_32, v7) != 0), 1)) {
            return;
        }
        v15 = a1->f0xeb0_8;
        if (v14 == NULL) {
            if ((v15 & 8) != 0) {
                if ((uint8_t)v8 != 0) {
                    return;
                }
                v16 = *(uint64_u *)&g_146df5b88;
                v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                *(uint64_u *)&g_146df5b88 = v17;
                a1->f0x314_32 = v7 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 0.45776367f) + 0x3a98;
                return;
            }
        } else if ((v15 & 8) != 0) {
            *(uint64_u *)local_78 = 0;
            sub_1439c1960(*(uint32_u *)(*(uint64_u *)v13 + 296), &local_7c, (uint8_t)v8, local_78);
            v18 = *(ptr_u *)local_78;
            if (v18 == NULL) {
                v19 = 0x3dcccccd;
                v20 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                v21 = v19;
                sub_143990db0(a1, v19, v21, v20);
                return;
            }
            v22 = sub_1406c1660(a1, v18, __noarg);
            v23 = v14->f0x30_f32;
            a1->f0x318_f32 = v23;
            v24 = v14->f0x14_f32;
            v25 = *(uint64_u *)&g_146df5b88;
            v26 = (v14->f0x18_f32 - v24) * 3.051851e-5f;
            v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v27;
            a1->f0x31c_f32 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fff), v26, v24);
            if ((uint8_t)v8 != 0) {
                v20 = 0;
                v19 = v14->f0x1c_32;
                v21 = v14->f0x20_32;
                sub_143990db0(a1, v19, v21, v20);
                return;
            }
            v28 = v18->f0x0_32;
            if (v28 == 0) {
                return;
            }
            v29 = *(ptr_u *)&g_14ab73ae8;
            v30 = v29->f0x20_32;
            if (v30 == 0) {
                return;
            }
            v31 = (void *)v29->f0x28_64;
            v32 = v30 - 1;
            v33 = (uint8_t)v28 & 0x7f;
            v34 = v28 >> 7;
            for (;;) {
                v35 = v34 & v32;
                v36 = v31 + (uint64_t)v35 * 272;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = v36 + 16;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(v39 + (v41 << 4)) != v28) goto continue_140434b18;
                        if ((v41 | (v35 << 4)) == -1) {
                            return;
                        }
                        v42 = f32_max_x86(as_f32((uint32_t)v22) - v23, v23);
                        sub_143990db0(a1, insert128(v22, as_u32(v42), 0, 32), insert128(v22, as_u32(v42), 0, 32), 0);
                        v43 = v14->f0x24_f32;
                        v44 = *(uint64_u *)&g_146df5b88;
                        v45 = (v14->f0x28_f32 - v43) * 3.051851e-5f;
                        v46 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                        *(uint64_u *)&g_146df5b88 = v46;
                        a1->f0x314_32 = v7 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v46 & 0x7fff), v45, v43) * 1000.0f);
                        return;
                    continue_140434b18:
                        v47 = (v40 - 1) & v40;
                        v40 = v47;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                    return;
                }
                v34 = v35 + 1;
            }
        }
        sub_1406c1660(a1, a1->f0x340_64, (uint32_t)v8);
        v19 = a1->f0x31c_32;
        v20 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v21 = v19;
        sub_143990db0(a1, v19, v21, v20);
    } else if ((v3 & 2) != 0) {
        sub_1406c1660(a1, a1->f0x340_64, __noarg);
        a1->f0xeb0_8 = a1->f0xeb0_8 & 0xfd;
    }
    return;
}
