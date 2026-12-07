#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/audio/audio_1411758f0.h"
#include "americas/src/sub_story/game/script/script_141fc4fe0.h"
#include "americas/src/sub_story/game/script/script_142b00590.h"
#include "americas/src/sub_story/game/streaming/streaming_144e993b0.h"
#include "americas/src/sub_story/game/physics/physics_144fdacf0.h"
#include "americas/src/sub_story/game/scene/scene_1450462a0.h"
#include "americas/src/sub_story/game/scene/scene_145046490.h"

void sub_140655960(struct s_140655960_0 *a1, struct s_140655960_1 *a2)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_140655c00(a1->f0x30_64, a2->f0x18_64) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x3c_32;
        if (v2 != 0) {
            v1 = v2;
        } else {
            v1 = *(uint32_u *)&g_14abbef40;
        }
    }
    a1->f0x3c_32 = v1;
    return;
}

void sub_1406559a0(struct s_1406559a0_0 *a1, struct s_1450462a0_1 *a2, void *a3)
{
    sub_1450462a0(a1, a2);
    *(v256_u *)a2 = *(v256_u *)a3;
    sub_145046490(a1, a1->f0x0_64, a2); return;
}

void sub_1406559e0(struct class_146321c50 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v16, v24;
    bool v7, v15;
    uint64_t v9, v11, v12, v13, v14, v17, v22, v26, v27, v28, v29;
    struct s_1406559e0_32 *v10;
    void *v18, *v19, *v21, *v25;
    struct s_140655960_1 *v20;
    struct s_1406559e0_34 *v23;
    uint8_t local_a8[73];
    uint8_t local_58[24];

    sub_144fdacf0(local_58, (void *)a1 + 96, a1);
    sub_144e993b0(*(uint64_u *)a1->f0x28_64, *(uint64_u *)a2, local_58);
    *(uint128_t *)local_a8 = 0;
    if (__builtin_expect(!!(a1->f0x64_32 == a1->f0x68_32), 1)) {
        return;
    }
    for (;;) {
    continue_b3:
        v1 = a1->f0x60_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x64_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = atomic_cas32((uint64_t)&a1->f0x64_32, v3, v4);
            v7 = v3 == v6;
            v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
            if (!v7) continue;
            v9 = v8 & v2;
            *(uint128_t *)local_a8 = *(uint128_u *)(a1->f0x78_64 + (v9 << 4));
            *(uint32_u *)(a1->f0x70_64 + (v9 << 2)) = v3 + v1;
            v10 = *(ptr_u *)&g_147bd2700;
            v11 = v10->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 != 0x1fffe) goto continue_140655ad1;
                __trap("bp");
            continue_140655ad1:
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
                v15 = v11 == v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) {
                __trap("bp");
            }
            v19 = v18 + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            sub_142b00590(v19, local_a8, a3);
            v20 = (struct s_140655960_1 *)sub_141fc4fe0(v19);
            *(ptr_u *)&local_a8[24] = v20;
            if (v20 != NULL) {
                if (*(uint32_u *)(v19 + 60) != 0) {
                    v21 = v19 + 48;
                    v22 = sub_14040ec50(*(uint32_u *)(*(uint64_u *)v21 + 16));
                    if (v22 != 0) {
                        v23 = *(ptr_u *)local_a8;
                        v24 = v23->f0xa4_32;
                        if (v24 != 0) {
                            v25 = (void *)v23->f0xa8_64;
                            v26 = (uint64_t)v24 << 3;
                            v27 = 0;
                            do {
                                v28 = *(uint64_u *)v21;
                                *(uint32_u *)&local_a8[32] = *(uint32_u *)(v25 + v27);
                                v29 = *(uint64_u *)&local_a8[24];
                                *(uint64_u *)&local_a8[40] = v28;
                                *(uint64_u *)&local_a8[48] = v22;
                                *(uint64_u *)&local_a8[56] = v29;
                                *(ptr_u *)&local_a8[64] = v19;
                                *(uint8_t *)&local_a8[72] = 1;
                                a1->vt->vf5__purecall(a1);
                                v27 = v27 + 8;
                            } while (v26 != v27);
                        }
                    }
                }
            }
            sub_1411758f0(v19);
            if (a1->f0x64_32 == a1->f0x68_32) {
                return;
            }
            goto continue_b3;
        } while (v4 <= v5);
        if (a1->f0x64_32 == a1->f0x68_32) break;
    }
    return;
}

uint64_t sub_140655c00(struct s_140655c00_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v9, v10;
    uint128_t v3, v4, v6;
    float v5, v7;
    bool v8;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1 + 48;
    if (a1->f0x0_f32 > 0.0f) {
        if (a2 != NULL) {
            v2 = VCALL(a2, 13)(a2, v1, &local_38);
            if ((uint8_t)v2 != 0) {
                v3 = v_fsub32x4(local_38, *(uint128_u *)v1);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = a1->f0x0_f32;
                v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
            }
        }
    } else {
        v7 = a1->f0xc_f32;
        v8 = f32_unordered(v7, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v8), 1)) {
            local_3c = 0;
            if (a2 != NULL) {
                local_38 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)((void *)a1 + 64));
                v9 = VCALL(a2, 8)(a2, v1);
                if ((uint8_t)v9 != 0) {
                    return (v9 & 0xffffffffffffff00) | 1;
                }
                v10 = VCALL(a2, 15)(a2, v1, &local_38, &local_3c);
                return v10;
            }
        } else {
            local_28 = *(uint128_t *)v1;
            if (a2 != NULL) {
                v10 = VCALL(a2, 8)(a2, &local_28);
                return v10;
            }
        }
    }
    return 0;
}
