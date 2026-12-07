#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/audio/audio_140e0e360.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bea90.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e50f80.h"
#include "americas/src/sub_story/game/task/ai_144e50fe0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14003c8e0(struct s_14003c8e0_0 *a1)
{
    struct s_14003c8e0_33 *v1;
    void *v2;
    uint128_t v3, v8, v9, v12, v14, v15, v16, v17, v18, v19, v28, v29, v30, v31;
    uint64_t v4, v5, v22, v25, v26, v34, v37, v38;
    float v6, v13;
    uint32_t v7, v20, v21, v23, v27, v32, v33, v35;
    uint8_t v10, v11;
    bool v24, v36;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v2 == NULL || v1 == v2), 0)) {
        return;
    }
    if ((uint8_t)sub_144f662d0(v2) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1499a815a != 1), 1)) {
        if ((uint8_t)sub_14003cd20(a1, v2, v1) == 0) {
            a1->f0xd68_32 = 0;
            return;
        }
        a1->f0xd48_32 = 0;
        *(uint128_u *)((void *)a1 + 3384) = 0;
        *(uint64_u *)((void *)a1 + 3412) = 0x100000001;
        *(uint64_u *)((void *)a1 + 3420) = 0x100000001;
        a1->f0xd64_32 = 1;
        v3 = *(uint128_t *)((void *)v1 + 112);
        local_98 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_98, &local_b8);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = *(uint64_u *)v4;
        if (v5 == 0) {
            local_c4 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint64_u *)v4;
        }
        if (v5 == 0) {
            local_c8 = 0;
        }
        sub_14003d620(a1, &local_c4, &local_c8, *(uint8_t *)&g_1499a8158);
        sub_14003d350(a1);
        sub_14003ce90(a1);
        v6 = as_f32((uint32_t)sub_144e50f80(v2, v1));
        v7 = local_c4;
        v8 = (uint128_t)as_u32(v6 * v6);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        if (v7 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (__builtin_expect(!!((uint8_t)sub_14003ce20(a1) != 0), 0)) {
                v13 = a1->f0xe04_f32;
                if (!(v13 > v6)) {
                    v14 = v9;
                } else {
                    v15 = (uint128_t)as_u32(v13 * v13);
                    v14 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                }
            } else {
                v14 = v9;
            }
            v16 = v_fsub32x4(local_b8, v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v3));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v19, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_14003d320(a1->f0x8_64, v1) != 0), 0)) {
                    a1->f0xd68_32 = 0;
                    return;
                }
                local_bc = v7;
                sub_14003e060(a1, v1, &local_bc, 0);
                v10 = 1;
                if (a1->f0xc30_8 != 1) {
                    v11 = 0;
                } else if (sub_144da6540(v1->f0x9c_32) == 0) {
                    v11 = 0;
                } else {
                    v20 = (uint32_t)sub_14003e5e0(v1, a1->f0xc50_32);
                    a1->f0xc5c_32 = v20;
                    v21 = *(uint32_u *)&g_1499a91f8;
                    v22 = *(uint32_u *)&g_1499a91fc;
                    for (;;) {
                        v10 = 1;
                        if ((uint32_t)v22 == v21) break;
                        v23 = atomic_cas32((uint64_t)&g_1499a91fc, (uint32_t)v22, (uint32_t)(v22 + 1));
                        v24 = (uint32_t)v22 == v23;
                        v25 = v24 ? v22 : (uint64_t)v23;
                        if ((uint32_t)v22 == v23) {
                            v26 = (uint64_t)(uint32_t)v25 * 24;
                            *(ptr_u *)(g_1499a9200 + v26) = v2;
                            *(uint32_u *)(g_1499a9208 + v26) = v20;
                            *(uint32_u *)(g_1499a920c + v26) = v19;
                            *(uint32_u *)(g_1499a9210 + v26) = v7;
                            break;
                        }
                        v22 = v25;
                    }
                    v11 = 1;
                }
            } else {
                v10 = 0;
                v11 = 0;
            }
        }
        v27 = local_c8;
        if (v27 != 0) {
            local_a8 = *(uint128_t *)&g_1499a8140;
            sub_14073b6a0(&local_88, v1, &local_a8);
            v28 = v_fsub32x4(local_b8, local_88);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v31, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                local_c0 = v27;
                sub_14003e060(a1, v1, &local_c0, 1);
                if (v11 != 0 || a1->f0xc30_8 != 1) {
                    a1->f0xd68_32 = 0;
                    return;
                }
                if (sub_144da6540(v1->f0x9c_32) == 0) {
                    a1->f0xd68_32 = 0;
                    return;
                }
                v32 = (uint32_t)sub_14003e5e0(v1, a1->f0xc50_32);
                a1->f0xc5c_32 = v32;
                v33 = *(uint32_u *)&g_1499a91f8;
                v34 = *(uint32_u *)&g_1499a91fc;
                for (;;) {
                    if ((uint32_t)v34 == v33) {
                        a1->f0xd68_32 = 0;
                        return;
                    }
                    v35 = atomic_cas32((uint64_t)&g_1499a91fc, (uint32_t)v34, (uint32_t)(v34 + 1));
                    v36 = (uint32_t)v34 == v35;
                    v37 = v36 ? v34 : (uint64_t)v35;
                    if ((uint32_t)v34 != v35) {
                        v34 = v37;
                    } else {
                        break;
                    }
                }
                v38 = (uint64_t)(uint32_t)v37 * 24;
                *(ptr_u *)(g_1499a9200 + v38) = v2;
                *(uint32_u *)(g_1499a9208 + v38) = v32;
                *(uint32_u *)(g_1499a920c + v38) = v31;
                *(uint32_u *)(g_1499a9210 + v38) = v27;
                a1->f0xd68_32 = 0;
                return;
            }
        }
        a1->f0xd68_32 = 0;
        if (v10 != 0) {
            return;
        }
        sub_14003d120(a1);
        return;
    }
    sub_14003d120(a1);
    sub_14003e3e0(a1, 0);
    a1->f0xd68_32 = 0;
    return;
}

int32_t sub_14003cd20(struct s_14003cd20_0 *a1, struct s_14003cd20_1 *a2, struct s_144fa4b60_2 *a3)
{
    uint64_t rbp;
    uint32_t v1;
    void *v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint8_t v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (void *)a2->f0x20_64;
        v1 = (rbp & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, &g_1499ff060)   == 0) {
            if (__builtin_expect(!!((uint32_t)sub_144dc06c0(a1->f0xec8_32) > 499), 0)) {
                local_68 = *(uint128_t *)((void *)a3 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_78, &local_58);
                v3 = as_f32((uint32_t)sub_14003ce50(a2, a3));
                v4 = v_fsub32x4(local_48, local_58);
                v5 = (uint128_t)as_u32(v3 * v3);
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                a1->f0xec4_8 = v8;
                a1->f0xec8_32 = *(uint32_u *)&g_14abbef40;
                v1 = (rbp & 0xffffffffffffff00) | v8;
            } else {
                v1 = (rbp & 0xffffffffffffff00) | a1->f0xec4_8;
            }
        }
    }
    return v1;
}

int8_t sub_14003ce20(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint8_t *)(a1 + 3776) & 1) == 0 && (*(uint8_t *)(a1 + 3777) & 1) == 0 && (*(uint8_t *)(a1 + 3778) & 1) == 0) {
        v1 = *(uint8_t *)(a1 + 3779) & 1;
    }
    return v1;
}

float sub_14003ce50(struct s_144e50f80_0 *a1, struct s_144fa4b60_2 *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)&g_14ab7f650 + 944);
    v2 = f32_max_x86(as_f32((uint32_t)sub_144e50f80(a1, a2)), 0.0f) + v1;
    return v2;
}

void sub_14003ce90(struct s_14003ce90_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = *(uint64_u *)&g_14ab56e38;
    a1->f0xec0_8 = 0;
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    v4 = sub_14003cf60(v3, v2, 0);
    a1->f0xec0_8 = (a1->f0xec0_8 & 0xfe) | (uint8_t)v4;
    a1->f0xec1_8 = 0;
    v5 = sub_14003cf60(v3, v2, 1);
    a1->f0xec1_8 = (a1->f0xec1_8 & 0xfe) | (uint8_t)v5;
    a1->f0xec2_8 = 0;
    v6 = sub_14003cf60(v3, v2, 2);
    a1->f0xec2_8 = (a1->f0xec2_8 & 0xfe) | (uint8_t)v6;
    a1->f0xec3_8 = 0;
    v7 = sub_14003cf60(v3, v2, 3);
    a1->f0xec3_8 = (a1->f0xec3_8 & 0xfe) | (uint8_t)v7;
    return;
}

int8_t sub_14003cf60(struct s_14003cf60_0 *a1, void *a2, uint32_t a3)
{
    struct s_14003cf60_32 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_14003cf60_33 *v3;
    struct s_14003cf60_34 *v5;
    struct s_14003cf60_35 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14003cf60_32 *)sub_144fa4c80(a1, 6);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14003cf60_33 *)sub_1450da490(v2);
    if (v3 != NULL) {
        v4 = v3->f0xeb0_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
            if ((~v6 & v5->f0x30_32) == 0) {
                v7 = v4 & 0xfffe0000;
                if ((v6 & 0x7fe0000) == v7 && v5->f0x0_64 != 0) {
                    v1 = (struct s_14003cf60_32 *)(uint64_t)v7;
                    return 1;
                }
            }
        }
    }
    if (__builtin_expect(!!(a3 == 2), 0)) {
        if (a1->f0x30_8 != 4) {
            return 0;
        }
        v8 = (struct s_14003cf60_35 *)sub_144fa4a90(v2);
        if (v8 == NULL || (v8->f0x2a_8 & 0x10) != 0) {
            return 0;
        }
        v1 = (struct s_14003cf60_32 *)v8->f0x18_64;
        if (v1 == NULL || (v1->f0x61_8 & 1) != 0) {
            return 0;
        }
    } else {
        if (((a2 == NULL) | (a3 != 1)) != 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_14003d050(a1, 19) == 0), 0)) {
            return 0;
        }
        v1 = (struct s_14003cf60_32 *)sub_14003dfb0(a2, a1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_14003d050(struct s_14003d080_1 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_14003d080(&local_14, a1);
    return (local_14 >> (a2 & 0x1f)) & 1;
}

void sub_14003d080(void *a1, struct s_14003d080_1 *a2)
{
    struct s_14003d080_35 *v1;
    struct s_14003d080_36 *v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    v1 = (struct s_14003d080_35 *)sub_144fa4e80(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14a02e2c8;
        sub_14003d110(v2->f0xc8_64, v2->f0xd0_16, a2, a1); return;
    }
    *(uint32_u *)a1 = v1->f0x160_32;
    return;
}

void sub_14003d110(struct s_14003d2b0_0 *a1, uint16_t a2, void *a3, void *a4)
{
    sub_14003d2b0(a1, a2, a3, a4); return;
}

void sub_14003d120(struct s_14003d120_0 *a1)
{
    sub_14003db80(a1);
    sub_144e50fe0(a1);
    a1->f0x10f0_8 = 0;
    a1->f0xcb0_8 = 0;
    *(uint128_t *)((void *)a1 + 3136) = 0;
    *(uint128_t *)((void *)a1 + 3280) = 0;
    a1->f0xce0_32 = 0;
    a1->f0xc50_64 = 0x1ffff0001ffff;
    a1->f0xc30_8 = 0;
    a1->f0xcb8_8 = 1;
    a1->f0xc90_64 = 0xffffffff00000000;
    a1->f0xc58_64 = 0xbf800000;
    a1->f0xcb4_32 = 0;
    sub_14003d1e0((void *)a1 + 3120);
    sub_14003d1f0((void *)a1 + 3120);
    a1->f0xcbc_64 = 0x1ffff00000000;
    a1->f0xc98_32 = 0;
    a1->f0x10fc_8 = 0;
    return;
}

void sub_14003d1e0(struct s_14003d1e0_0 *a1)
{
    a1->f0x74_64 = 0;
    return;
}

void sub_14003d1f0(void *a1)
{
    *(v256_u *)(a1 + 56) = v256(0, 0, 0, 0);
    return;
}

void sub_14003d200(struct s_14003d200_0 *a1)
{
    a1->f0x0_64 = 96;
    a1->f0x188_8 = a1->f0x188_8 & 0xe0;
    return;
}

void sub_14003d210(struct s_14003d210_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 56;
        v3 = (uint64_t)v1 * 88;
        for (;;) {
            v4 = (void *)v2 - 40;
            sub_144e510e0(v2);
            sub_144e510e0(v4);
            v2 = (void *)v2 + 88;
            v5 = v3 - 88;
            if (v3 == 88) break;
            v3 = v5;
        }
    }
    a1->f0x8_64 = 3;
    sub_14003d200((void *)a1 + 304);
    a1->f0x121_8 = 1;
    a1->f0x2bc_32 = 0;
    if (a2 != 0) {
        a1->f0x122_8 = 0;
        a1->f0x124_64 = 0;
        a1->f0x12c_32 = 0;
        a1->f0x118_64 = 0;
        a1->f0x120_8 = 0;
    }
    return;
}

void sub_14003d2b0(struct s_14003d2b0_0 *a1, uint16_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3;
    struct s_14003d2b0_0 *v2;
    void *v4;
    uint32_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 > 0x3851ef1a ? v3 : ~v3 + v1;
        v2 = (struct s_14003d2b0_0 *)(v5 < 0x3851ef1b ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == 0x3851ef1b) {
        sub_140e0e360(v2->f0x8_64, a4, a3); return;
    }
    return;
}

int8_t sub_14003d320(uint64_t a1, struct s_14003e200_0 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 != NULL && *(uint8_t *)(v1 + 48) == 4) {
        v2 = sub_14003e200(a2, v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_14003d350(struct s_14003d350_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v12, v15;
    struct s_14003d350_32 *v4;
    uint32_t v5, v8, v9, v10, v14, v17;
    uint128_t v6, v7;
    struct s_14003d350_37 *v11;
    struct s_14003d350_38 *v13;
    struct s_14003d350_39 *v16;
    struct s_14003d350_40 *v18;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)((void *)a1 + 3136) = 0;
    a1->f0xc50_64 = 0x1ffff0001ffff;
    a1->f0xc30_8 = 0;
    a1->f0xcb8_8 = 1;
    a1->f0xc90_64 = 0xffffffff00000000;
    a1->f0xc58_64 = 0xbf800000;
    a1->f0xcb4_32 = 0;
    sub_14003d1e0((void *)a1 + 3120);
    sub_14003d1f0((void *)a1 + 3120);
    a1->f0xcbc_64 = 0x1ffff00000000;
    a1->f0xc98_32 = 0;
    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    local_78 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    v3 = *(uint8_t *)(v2 + 48);
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0xc50_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    v6 = v_fsub32x4(local_68, local_58);
    v7 = v_fmul32x4(v6, v6);
    a1->f0xc58_32 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1440c6320)(v2, 0)   == 0) {
        return;
    }
    v8 = a1->f0x64_32;
    if ((uint8_t)sub_144e511b0(v1, v8, 0, 0) == 0) {
        v9 = v8;
    } else {
        if (*(uint64_u *)(sub_14003d9a0(v1, 0) + 120) != 0) goto L_b12;
        v1 = a1->f0x8_64;
        v9 = a1->f0x64_32;
    }
    if ((uint8_t)sub_144e511b0(v1, v9, 1, 0) != 0) {
        if (*(uint64_u *)(sub_14003d9a0(v1, 1) + 120) != 0) goto L_b12;
        v1 = a1->f0x8_64;
        v9 = a1->f0x64_32;
    }
    if ((uint8_t)sub_144e511b0(v1, v9, 2, 0) != 0) {
        if (*(uint64_u *)(sub_14003d9a0(v1, 2) + 120) != 0) goto L_b12;
        v1 = a1->f0x8_64;
        v9 = a1->f0x64_32;
    }
    if ((uint8_t)sub_144e511b0(v1, v9, 3, 0) == 0) {
        return;
    }
    if (*(uint64_u *)(sub_14003d9a0(v1, 3) + 120) == 0) {
        return;
    }
L_b12:
    v10 = *(uint32_u *)(v2 + 156);
    v11 = (struct s_14003d350_37 *)sub_144dd1230(v10);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x10_8;
    }
    if (sub_144de6230(v10) == 0) {
        v13 = (struct s_14003d350_38 *)sub_140debe80(v2);
        if (v13 == NULL) {
            v14 = 0x1ffff;
        } else {
            v15 = v13->f0x30_8;
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
            v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        }
        a1->f0xcc0_32 = v14;
    }
    if ((v12 & 1) == 0) {
        a1->f0xc30_8 = 1;
        v18 = (struct s_14003d350_40 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v2, 0);
        if (v18 != NULL) {
            a1->f0xc98_32 = v18->f0x110_32;
        }
    }
    return;
}

void sub_14003d620(struct s_14003d620_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v7, v9, v12, v14, v17, v19, v23, v27, v28, v30, v34, v35, v37, v41, v42, v44;
    struct s_144fa46c0_1 *v3;
    struct s_144fa46c0_0 *v5;
    struct s_142feecc0_0 *v6;
    struct s_144fa46c0_1 *v8;
    struct s_144fa46c0_0 *v10;
    struct s_142feecc0_0 *v11;
    struct s_144fa46c0_1 *v13;
    struct s_144fa46c0_0 *v15;
    struct s_142feecc0_0 *v16;
    struct s_144fa46c0_1 *v18;
    struct s_144fa46c0_0 *v20;
    struct s_142feecc0_0 *v21;
    struct s_144fa46c0_1 *v22;
    struct s_144fa46c0_0 *v24;
    struct s_142feecc0_0 *v25;
    struct s_14003d620_33 *v26;
    struct s_144fa46c0_1 *v29;
    struct s_144fa46c0_0 *v31;
    struct s_142feecc0_0 *v32;
    struct s_14003d620_34 *v33;
    struct s_144fa46c0_1 *v36;
    struct s_144fa46c0_0 *v38;
    struct s_142feecc0_0 *v39;
    struct s_14003d620_35 *v40;
    struct s_144fa46c0_1 *v43;
    struct s_144fa46c0_0 *v45;
    struct s_142feecc0_0 *v46;
    struct s_14003d620_32 *v47;
    uint128_t local_38;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a1->f0x8_64;
    v2 = sub_144e511b0(v1, a1->f0x64_32, 0, 0);
    if (__builtin_expect(!!(a4 == 0), 1)) {
        if ((uint8_t)v2 != 0) {
            v3 = (struct s_144fa46c0_1 *)sub_14003d9a0(v1, 0);
            v4 = a1->f0x8_64;
            v5 = *(ptr_u *)&g_14ab7f650;
            v6 = *(ptr_u *)&g_14ab56e38;
            local_38 = 0;
            if (sub_144fa46c0(v5, v3, v6, v4 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30)) != 0) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
            }
        }
        v7 = a1->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_144e511b0(v7, a1->f0x64_32, 1, 0) != 0), 0)) {
            v8 = (struct s_144fa46c0_1 *)sub_14003d9a0(v7, 1);
            v9 = a1->f0x8_64;
            v10 = *(ptr_u *)&g_14ab7f650;
            v11 = *(ptr_u *)&g_14ab56e38;
            local_38 = 0;
            if (sub_144fa46c0(v10, v8, v11, v9 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30)) != 0) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 2;
            }
        }
        v12 = a1->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_144e511b0(v12, a1->f0x64_32, 2, 0) != 0), 0)) {
            v13 = (struct s_144fa46c0_1 *)sub_14003d9a0(v12, 2);
            v14 = a1->f0x8_64;
            v15 = *(ptr_u *)&g_14ab7f650;
            v16 = *(ptr_u *)&g_14ab56e38;
            local_38 = 0;
            if (sub_144fa46c0(v15, v13, v16, v14 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30)) != 0) {
                *(uint8_t *)a2 = *(uint8_t *)a2 | 4;
            }
        }
        v17 = a1->f0x8_64;
        if ((uint8_t)sub_144e511b0(v17, a1->f0x64_32, 3, 0) == 0) {
            return;
        }
        v18 = (struct s_144fa46c0_1 *)sub_14003d9a0(v17, 3);
        v19 = a1->f0x8_64;
        v20 = *(ptr_u *)&g_14ab7f650;
        v21 = *(ptr_u *)&g_14ab56e38;
        local_38 = 0;
        if (sub_144fa46c0(v20, v18, v21, v19 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30)) == 0) {
            return;
        }
    } else {
        if ((uint8_t)v2 != 0) {
            v22 = (struct s_144fa46c0_1 *)sub_14003d9a0(v1, 0);
            v23 = a1->f0x8_64;
            v24 = *(ptr_u *)&g_14ab7f650;
            v25 = *(ptr_u *)&g_14ab56e38;
            local_38 = 0;
            v26 = (struct s_14003d620_33 *)sub_144fa46c0(v24, v22, v25, v23 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30));
            if (v26 != NULL) {
                v27 = (v26->f0xa4_8 & 1) == 0 ? (uint64_t)a2 : (uint64_t)a3;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 1;
            }
        }
        v28 = a1->f0x8_64;
        if ((uint8_t)sub_144e511b0(v28, a1->f0x64_32, 1, 0) != 0) {
            v29 = (struct s_144fa46c0_1 *)sub_14003d9a0(v28, 1);
            v30 = a1->f0x8_64;
            v31 = *(ptr_u *)&g_14ab7f650;
            v32 = *(ptr_u *)&g_14ab56e38;
            local_38 = 0;
            v33 = (struct s_14003d620_34 *)sub_144fa46c0(v31, v29, v32, v30 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30));
            if (v33 != NULL) {
                v34 = (v33->f0xa4_8 & 1) == 0 ? (uint64_t)a2 : (uint64_t)a3;
                *(uint32_u *)v34 = *(uint32_u *)v34 | 2;
            }
        }
        v35 = a1->f0x8_64;
        if ((uint8_t)sub_144e511b0(v35, a1->f0x64_32, 2, 0) != 0) {
            v36 = (struct s_144fa46c0_1 *)sub_14003d9a0(v35, 2);
            v37 = a1->f0x8_64;
            v38 = *(ptr_u *)&g_14ab7f650;
            v39 = *(ptr_u *)&g_14ab56e38;
            local_38 = 0;
            v40 = (struct s_14003d620_35 *)sub_144fa46c0(v38, v36, v39, v37 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30));
            if (v40 != NULL) {
                v41 = (v40->f0xa4_8 & 1) == 0 ? (uint64_t)a2 : (uint64_t)a3;
                *(uint32_u *)v41 = *(uint32_u *)v41 | 4;
            }
        }
        v42 = a1->f0x8_64;
        if ((uint8_t)sub_144e511b0(v42, a1->f0x64_32, 3, 0) == 0) {
            return;
        }
        v43 = (struct s_144fa46c0_1 *)sub_14003d9a0(v42, 3);
        v44 = a1->f0x8_64;
        v45 = *(ptr_u *)&g_14ab7f650;
        v46 = *(ptr_u *)&g_14ab56e38;
        local_38 = 0;
        v47 = (struct s_14003d620_32 *)sub_144fa46c0(v45, v43, v46, v44 & 0xfffffffffffffff0, __unset(stack_28), __unset(stack_30));
        if (v47 == NULL) {
            return;
        }
        a2 = (v47->f0xa4_8 & 1) != 0 ? a3 : a2;
    }
    *(uint8_t *)a2 = *(uint8_t *)a2 | 8;
    return;
}

void sub_14003d990(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = a1 | a2;
    return;
}

uint64_t sub_14003d9a0(uint64_t a1, uint32_t a2)
{
    return sub_14003d9b0(a1 & 0xfffffffffffffff0, a2, 0);
}

void *sub_14003d9b0(struct s_14003d9b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140d0dc50_0 *v1;
    uint64_t v2;
    void *v3, *v4, *v5;
    struct s_14003d9b0_33 *v6;
    uint32_t v7, v8;
    struct s_14003d9b0_32 *v9;
    uint64_t local_38;

    if (a2 != 4) {
        if (a1 == NULL) {
            v1 = *(ptr_u *)&g_14ab7f650;
            a1 = NULL;
        } else {
            v2 = sub_1450da490(a1->f0x9c_32);
            if (v2 != 0) {
                local_38 = 0;
                if (__builtin_expect(!!((uint8_t)sub_14003db00(a1, a2, &local_38) != 0), 0)) {
                    return (void *)local_38;
                }
                v3 = (void *)(v2 + 3848);
                sub_140004b40(v3);
                v4 = (void *)(v2 + ((uint64_t)a2 << 2));
                v5 = v4 + 3824;
                if (__builtin_expect(!!((uint32_t)sub_144dc06c0(*(uint32_u *)v5) > 249), 0)) {
                    *(uint32_u *)v5 = *(uint32_u *)&g_14abbef40;
                    v6 = (struct s_14003d9b0_33 *)sub_140d0dc50(*(uint64_u *)&g_14ab7f650, a1, a2, a3);
                    if (__builtin_expect(!!(v6 == NULL), 1)) {
                        v7 = 0;
                    } else {
                        v7 = v6->f0x8_32;
                    }
                    *(uint32_u *)(v4 + 3796) = v7;
                } else {
                    v8 = *(uint32_u *)(v4 + 3796);
                    if (__builtin_expect(!!(v8 == 0), 0)) {
                        v6 = NULL;
                    } else {
                        v9 = *(ptr_u *)&g_14ab7f650;
                        v6 = (struct s_14003d9b0_33 *)sub_1400ff260(v9->f0x238_64, v9->f0x240_16, v8);
                    }
                }
                sub_144d9dab0(v3);
                return (void *)v6;
            }
            v1 = *(ptr_u *)&g_14ab7f650;
        }
        return sub_140d0dc50(v1, a1, a2, a3);
    }
    return NULL;
}

int32_t sub_14003db00(struct s_14003db00_0 *a1, uint32_t a2, void *a3)
{
    struct s_14003db40_0 *v1;

    *(uint64_u *)a3 = 0;
    v1 = (struct s_14003db40_0 *)sub_144fa4e80(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14003db40(v1, a2, a3);
}

int32_t sub_14003db40(struct s_14003db40_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x1e0_64;
    *(uint64_u *)a3 = 0;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        rax = sub_14003dff0(v1, a2, a3);
        a1 = (struct s_14003db40_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v2 & (uint8_t)rax);
}

void sub_14003db80(struct s_14003db80_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v14, v16, v17, v19, v20, v22, v23, v25, v27, v28, v30,
        v31, v33, v34, v36, v38, v39, v41, v42, v44, v45, v47, v49, v50, v52, v53, v55;
    struct s_14003db80_32 *v2;
    void *v4, *v7, *v10, *v15, *v18, *v21, *v26, *v29, *v32, *v37, *v40, *v43, *v48, *v51, *v54;
    struct s_14003db80_33 *v13;
    struct s_14003db80_34 *v24;
    struct s_14003db80_35 *v35;
    struct s_14003db80_36 *v46;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = a1->f0xfe0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_1499a9fe0;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        if ((v1 ^ v5) <= 0x1ffff && (v6 = v2->f0x30_32, (v5 & v6) == v6)) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                v8 = v2->f0x8_32;
                v9 = v3 * v8;
                v10 = v7 + v9;
                if ((uint8_t)sub_141feded0(*(uint64_u *)(v10 + 24), *(uint64_u *)(v10 + 128)) == 0) {
                    v11 = (v9 / v8) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v4 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                    *(ptr_u *)local_40 = &local_44;
                    *(ptr_u *)&local_40[8] = (void *)sub_1436e2560;
                    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_40);
                }
            }
        }
    }
    a1->f0xfe0_32 = 0x1ffff;
    v12 = a1->f0xfe4_32;
    if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
        v13 = *(ptr_u *)&g_1499a9fe0;
        v14 = v12 & 0x1ffff;
        v15 = (void *)v13->f0x28_64;
        v16 = *(uint32_u *)(v15 + ((uint64_t)v14 << 2));
        if ((v12 ^ v16) <= 0x1ffff && (v17 = v13->f0x30_32, (v16 & v17) == v17)) {
            v18 = (void *)v13->f0x0_64;
            if (v18 != NULL) {
                v19 = v13->f0x8_32;
                v20 = v14 * v19;
                v21 = v18 + v20;
                if ((uint8_t)sub_141feded0(*(uint64_u *)(v21 + 24), *(uint64_u *)(v21 + 128)) == 0) {
                    v22 = (v20 / v19) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v15 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
                    *(ptr_u *)local_40 = &local_44;
                    *(ptr_u *)&local_40[8] = (void *)sub_1436e2560;
                    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_40);
                }
            }
        }
    }
    a1->f0xfe4_32 = 0x1ffff;
    v23 = a1->f0xfe8_32;
    if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
        v24 = *(ptr_u *)&g_1499a9fe0;
        v25 = v23 & 0x1ffff;
        v26 = (void *)v24->f0x28_64;
        v27 = *(uint32_u *)(v26 + ((uint64_t)v25 << 2));
        if ((v23 ^ v27) <= 0x1ffff && (v28 = v24->f0x30_32, (v27 & v28) == v28)) {
            v29 = (void *)v24->f0x0_64;
            if (v29 != NULL) {
                v30 = v24->f0x8_32;
                v31 = v25 * v30;
                v32 = v29 + v31;
                if ((uint8_t)sub_141feded0(*(uint64_u *)(v32 + 24), *(uint64_u *)(v32 + 128)) == 0) {
                    v33 = (v31 / v30) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v26 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                    *(ptr_u *)local_40 = &local_44;
                    *(ptr_u *)&local_40[8] = (void *)sub_1436e2560;
                    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_40);
                }
            }
        }
    }
    a1->f0xfe8_32 = 0x1ffff;
    v34 = a1->f0xfec_32;
    if (__builtin_expect(!!(v34 != 0x1ffff), 0)) {
        v35 = *(ptr_u *)&g_1499a9fe0;
        v36 = v34 & 0x1ffff;
        v37 = (void *)v35->f0x28_64;
        v38 = *(uint32_u *)(v37 + ((uint64_t)v36 << 2));
        if ((v34 ^ v38) <= 0x1ffff && (v39 = v35->f0x30_32, (v38 & v39) == v39)) {
            v40 = (void *)v35->f0x0_64;
            if (v40 != NULL) {
                v41 = v35->f0x8_32;
                v42 = v36 * v41;
                v43 = v40 + v42;
                if ((uint8_t)sub_141feded0(*(uint64_u *)(v43 + 24), *(uint64_u *)(v43 + 128)) == 0) {
                    v44 = (v42 / v41) & 0x1ffff;
                    local_44 = (*(uint32_u *)(v37 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                    *(ptr_u *)local_40 = &local_44;
                    *(ptr_u *)&local_40[8] = (void *)sub_1436e2560;
                    *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_40);
                }
            }
        }
    }
    a1->f0xfec_32 = 0x1ffff;
    v45 = a1->f0xff0_32;
    if (__builtin_expect(!!(v45 == 0x1ffff), 1)) {
        a1->f0xff0_32 = 0x1ffff;
        return;
    }
    v46 = *(ptr_u *)&g_1499a9fe0;
    v47 = v45 & 0x1ffff;
    v48 = (void *)v46->f0x28_64;
    v49 = *(uint32_u *)(v48 + ((uint64_t)v47 << 2));
    if ((v45 ^ v49) <= 0x1ffff && (v50 = v46->f0x30_32, (v49 & v50) == v50)) {
        v51 = (void *)v46->f0x0_64;
        if (v51 != NULL) {
            v52 = v46->f0x8_32;
            v53 = v47 * v52;
            v54 = v51 + v53;
            if ((uint8_t)sub_141feded0(*(uint64_u *)(v54 + 24), *(uint64_u *)(v54 + 128)) == 0) {
                v55 = (v53 / v52) & 0x1ffff;
                local_44 = (*(uint32_u *)(v48 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
                *(ptr_u *)local_40 = &local_44;
                *(ptr_u *)&local_40[8] = (void *)sub_1436e2560;
                *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_40);
            }
        }
    }
    a1->f0xff0_32 = 0x1ffff;
    return;
}

int8_t sub_14003dfb0(void *a1, struct s_144fe47a0_0 *a2)
{
    struct s_14003dfb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_14003dfb0_32 *)sub_14546d520(a2);
    if (v1 != NULL && (v1->f0xc4_8 & 6) != 0) {
        v2 = sub_144fe4680(a2);
        if (__builtin_expect(!!(v2 == (uint64_t)a1), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14003dff0(void *a1, uint32_t a2, void *a3)
{
    struct s_14003dff0_32 *v1;
    uint64_t v2;
    uint32_t local_c;

    *(uint64_u *)a3 = 0;
    local_c = 0;
    if (__builtin_expect(!!((uint8_t)sub_14003e050(a1, a2, &local_c) != 0), 0)) {
        v1 = *(ptr_u *)&g_14ab7f650;
        v2 = sub_1400ff260(v1->f0x238_64, v1->f0x240_16, local_c);
        *(uint64_u *)a3 = v2;
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14003e050(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 56);
    *(uint32_u *)a3 = v1;
    return v1 != 0;
}

void sub_14003e060(struct s_14003e060_0 *a1, struct s_140577710_0 *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint32_t local_24;

    if ((uint32_t)sub_1440bb310(a1, a2) != 1) {
        return;
    }
    v1 = *(uint32_u *)a3;
    v2 = (uint32_t)a4 + 1;
    if (((uint8_t)v1 & 1) == 0) {
        v3 = v1;
    } else {
        local_24 = 0;
        if ((uint32_t)sub_1440c4fc0(a1, a2, 0, &local_24) != 1) {
            sub_140739650(a1, 0);
        } else {
            a1->f0xd38_32 = v2;
            sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 224), a1);
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 2) != 0) {
        local_24 = 0;
        if ((uint32_t)sub_1440c4fc0(a1, a2, 1, &local_24) != 1) {
            sub_140739650(a1, 1);
        } else {
            a1->f0xd3c_32 = v2;
            sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 224), a1);
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 4) != 0) {
        local_24 = 0;
        if ((uint32_t)sub_1440c4fc0(a1, a2, 2, &local_24) != 1) {
            sub_140739650(a1, 2);
        } else {
            a1->f0xd40_32 = v2;
            sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 224), a1);
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 8) != 0) {
        local_24 = 0;
        if ((uint32_t)sub_1440c4fc0(a1, a2, 3, &local_24) != 1) {
            sub_140739650(a1, 3);
        } else {
            a1->f0xd44_32 = v2;
            sub_1407394d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 224), a1);
        }
    }
    return;
}

int32_t sub_14003e200(struct s_14003e200_0 *a1, struct s_14003e200_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_14003e200_33 *v5;
    struct s_1415bea90_0 *v6;
    uint128_t v7, v8, v9, v10;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[28];
    uint8_t local_50[32];

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (__builtin_expect(!!((*(uint8_t *)(v2 + 59) & 0x40) == 0 && (*(uint8_t *)(v2 + 199) & 0x40) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v3 = sub_1450da490(a2->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    sub_140312470(&local_bc, a2, 0, 0);
    v4 = local_bc;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14003e200_33 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v4);
    if (v5 == NULL || v5->f0x10_32 != 0x125b4637) {
        return 0;
    }
    v6 = (struct s_1415bea90_0 *)sub_140b082c0(v3 + 4176, a2, v4, 0, 0, 0, 10);
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1415bea90(v6, a1->f0x9c_32) == 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_88);
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_98);
    v7 = v_fsub32x4(local_88, local_98);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f1000003f100000, 0x3f1000003f100000), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v10 = v_shuffle64x2(v7, v7, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) > 1.0f)) {
            *(ptr_u *)local_50 = local_70;
            *(ptr_u *)&local_50[8] = (void *)sub_1430456a0;
            *(ptr_u *)local_70 = a1;
            *(uint64_u *)&local_70[8] = v3;
            *(ptr_u *)&local_70[16] = a2;
            *(uint32_u *)&local_70[24] = v4;
            *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_50);
        }
    }
    return ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
}

void sub_14003e3e0(struct s_14003e3e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    if (a2 == 0) {
        if ((a1->f0x11_8 & 8) != 0) {
            return;
        }
        if (a1->f0x1050_64 != 0 && (int8_t)a1->f0x106c_8 <= -1) {
            return;
        }
    }
    sub_14003e480((void *)a1 + 4176);
    a1->f0x10c0_32 = 0xffffffff;
    v1 = a1->f0x10_32;
    if (__builtin_expect(!!((v1 >> 11) & 1), 0)) {
        v2 = v1 & 0xfffff7ff;
        a1->f0x10_32 = v2;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v3 = v2;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 11);
            v3 = a1->f0x10_32;
        }
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!(!((v3 >> 14) & 1)), 1)) {
        return;
    }
    a1->f0x10_32 = v3 & 0xffffbfff;
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 14); return;
}

void sub_14003e480(struct s_14003e480_0 *a1)
{
    v256_t v1, v8;
    uint64_t v2, v3;
    uint32_t v4, v5;
    struct s_1452dfd90_0 *v6;
    struct s_145302dc0_1 *v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_78[68];
    uint8_t local_30[24];

    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[24] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[32] = 0;
    *(uint128_t *)&local_78[48] = 0;
    *(uint32_u *)&local_78[64] = 0;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)&local_30[16] = 0;
    if (__builtin_expect(!!((void *)local_78 == a1), 0)) {
        v1 = *(v256_u *)&local_78[36];
        v2 = *(uint64_u *)&local_78[16];
        v3 = *(uint64_u *)&local_78[24];
        v4 = *(uint32_u *)&local_78[32];
        v5 = *(uint32_u *)&local_78[36];
        a1->f0x8_64 = *(uint64_u *)&local_78[8];
        a1->f0x10_64 = v2;
        a1->f0x18_64 = v3;
        a1->f0x20_32 = v4;
        a1->f0x24_32 = v5;
        *(v256_u *)&a1->f0x24_32 = v1;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)&local_30[8];
    } else {
        if (__builtin_expect(!!(a1->f0x0_64 != 0), 0)) {
            sub_140004b40(&g_14abbf350);
            v6 = (struct s_1452dfd90_0 *)a1->f0x0_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_1452dfd90(v6, a1);
            }
            a1->f0x0_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v7 = *(ptr_u *)local_30;
        } else {
            v7 = NULL;
        }
        v8 = *(v256_u *)&local_78[8];
        *(v256_u *)&a1->f0x24_32 = *(v256_u *)&local_78[36];
        *(v256_u *)&a1->f0x8_64 = v8;
        sub_145302dc0((void *)a1 + 72, v7);
        v9 = *(ptr_u *)local_30;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)&local_30[8];
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_30);
        }
    }
    *(uint64_u *)local_30 = 0;
    v10 = *(ptr_u *)local_78;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_78);
    }
    a1->f0x60_32 = 0;
    return;
}

float sub_14003e5e0(struct s_141083330_1 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14003e5e0_32 *v2;
    void *v6, *v7, *v8;
    uint64_t v9;
    uint128_t v10;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[16];
    uint8_t local_f8[161];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0.0f;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        v4 = 0;
    } else {
        v5 = v2->f0x30_32;
        if ((v3 & v5) != v5) {
            v4 = 0;
        } else {
            v6 = (void *)v2->f0x0_64;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v7 = v6 + v1 * v2->f0x8_32;
                v8 = v7 + 112;
                v9 = ((uint32_t)28 >> (*(uint32_u *)(v7 + 48) & 0x1f)) & 1 ? (uint64_t)v7 : 0;
                local_128 = *(uint128_t *)v8;
                sub_144dc3790(&local_128, local_108);
                *(uint64_u *)&local_f8[48] = 0x3f800000;
                *(uint64_u *)&local_f8[56] = 0;
                *(uint64_u *)&local_f8[64] = 0x3f800000;
                *(uint64_u *)&local_f8[80] = 0x3f0000003dcccccd;
                *(uint64_u *)&local_f8[72] = 0x3f6666663f800000;
                *(uint64_u *)&local_f8[88] = 0x3e0000003f800000;
                *(uint32_u *)&local_f8[96] = 0;
                *(uint16_u *)&local_f8[100] = 256;
                *(uint8_t *)&local_f8[102] = 1;
                *(ptr_u *)&local_f8[104] = a1;
                *(uint64_u *)&local_f8[112] = v9;
                *(uint64_u *)&local_f8[32] = 0;
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
                *(uint8_t *)&local_f8[160] = 0;
                *(uint32_u *)&local_f8[36] = 9;
                local_148 = 0;
                sub_144fa6750(local_f8, 1000, a1, local_108, 0x3e800000, 0x40f00000, __unset(stack_38), __unset(stack_40));
                v10 = sub_144fa6290(local_f8);
                local_138 = *(uint128_t *)v8;
                sub_144dc3790(&local_138, local_118);
                v4 = as_u32(f32_fma(*(float_u *)&local_118[8], 1.5f, as_f32((uint32_t)v10)));
            }
        }
    }
    return as_f32(v4);
}
