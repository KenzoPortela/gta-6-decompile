#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f470f0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/vfx/vfx_141427ef0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/scene/scene_141dae7a0.h"
#include "americas/src/sub_story/game/system/system_1438fa370.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

uint64_t sub_142510ca0(uint64_t a1, struct s_142510ca0_1 *a2)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v9, *v10;
    struct s_142510ca0_32 *v3;
    struct s_142510ca0_33 *v4;
    uint64_t v5;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (struct s_142510ca0_32 *)a2->f0x50_64;
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v2 + (v5 << 2));
        if (v6 == 0x1ffff) goto continue_142510d15;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v4->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_142510d15;
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) goto continue_142510d15;
        v10 = v9 + v7 * v4->f0x8_32;
        if ((*(uint8_t *)(v10 + 176) & 0x10) != 0 && (v3->f0x5c_8 & 1) != 0) {
            return sub_142510dc0(a1, a2, v10);
        }
    continue_142510d15:
        v5 = v5 + 1;
    } while (v1 != v5);
    return 0;
}

void sub_142510d30(void *a1, struct s_142510d30_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2;
    struct s_142510d30_32 *v5;
    void *v8, *v9;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a2->f0x8_64 + (v2 << 2));
        if (v4 == 0x1ffff) goto continue_b8;
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) goto continue_b8;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b8;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b8;
        v9 = v8 + v6 * v5->f0x8_32;
        if ((*(uint8_t *)(v9 + 49) & 2) != 0) {
            sub_141dae7a0(*(uint32_u *)(*(uint64_u *)a1 + 156), v9);
            v3 = a2->f0x4_32;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

uint64_t sub_142510dc0(uint64_t a1, void *a2, struct s_142510dc0_2 *a3)
{
    uint64_t rbx;
    struct s_142510dc0_32 *v1;
    struct s_142510dc0_33 *v2;
    int16_t v3, v4;
    uint32_t v5, v7, v8, v16;
    float v6;
    uint64_t v9;
    uint128_t v10, v15;
    struct s_142510dc0_35 *v11;
    struct s_142510dc0_37 *v12;
    uint16_t v13, v14;
    struct s_142510dc0_38 *v17;
    struct s_142510dc0_39 *v18;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    if ((a3->f0x31_8 & 2) == 0) {
        a3 = NULL;
        return (uint64_t)a3;
    }
    *(uint64_u *)&local_98[8] = a1;
    v1 = (struct s_142510dc0_32 *)sub_144e258f0(a3);
    if (v1 == NULL) {
        a3 = NULL;
        return (uint64_t)a3;
    }
    v2 = (struct s_142510dc0_33 *)v1->f0x1a8_64;
    v3 = v2->f0x34_16;
    v4 = v2->f0x32_16;
    if (__builtin_expect(!!(v4 < v3), 1)) {
        v5 = v4;
        v6 = -3.4028235e38f;
        v7 = (rbx & 0xffffffffffff0000) | 0xffff;
        do {
            if ((*(uint32_u *)(a2 + ((uint64_t)(v5 >> 5) << 2) + 92) >> (v5 & 0x1f)) & 1) goto continue_b15;
            if ((uint8_t)sub_144e3f970(v1->f0x170_64, (uint16_t)v5) != 0) goto continue_b15;
            sub_144e25b10(v1, local_98, (uint16_t)v5);
            v8 = *(uint32_u *)local_98;
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
                v10 = 0;
            } else {
                v11 = *(ptr_u *)v9;
                if (v11 == NULL) {
                    v10 = 0;
                } else {
                    v12 = *(ptr_u *)(v11->f0x8_64 + 32);
                    if (v12 == NULL) {
                        v10 = 0;
                    } else if (v12->f0x10_8 != 6) {
                        v10 = 0;
                    } else {
                        v13 = *(uint16_u *)&local_98[4];
                        if (v13 == 0xfffe) {
                            v10 = 0;
                        } else {
                            v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                            if (v14 == 0xffff || v14 >= v12->f0x9a_16) {
                                v10 = 0;
                            } else {
                                v10 = *(uint128_t *)(v12->f0x78_64 + ((uint32_t)v14 << 6) + 48);
                            }
                        }
                    }
                }
            }
            v15 = v_shuffle64x2(v10, v10, 1, 2);
            v7 = as_f32((uint32_t)v15) > v6 ? v5 : v7;
            v6 = f32_max_x86(as_f32((uint32_t)v15), v6);
        continue_b15:
            v16 = v5 + 1;
            v5 = v16;
        } while ((uint16_t)v3 != (uint16_t)v5);
        if (__builtin_expect(!!((uint16_t)v7 != 0xffff), 1)) {
            sub_1413c7190(v1->f0x1c4_32, v1->f0x1c8_64, (uint16_t)v7);
            sub_1438fa370(v1->f0x1c4_32, v1->f0x1c8_64, (uint16_t)v7);
            local_88 = 0;
            local_78 = 0;
            v17 = (struct s_142510dc0_38 *)sub_140f458b0(v1, (uint16_t)v7, 0xffffffff00000000, 0, &local_88, 0, 0, &local_78, 0);
            if (__builtin_expect(!!(v17 == NULL), 1)) {
                a3 = NULL;
                return (uint64_t)a3;
            }
            if (VCALL(v17, 3)(v17)   != 0) {
                sub_140f470f0(v17->f0x170_64);
            }
            if ((v17->f0x154_8 & 1) == 0) {
                a3 = NULL;
                return (uint64_t)a3;
            }
            a3 = (struct s_142510dc0_2 *)v17->f0x48_64;
            return (uint64_t)a3;
        }
    }
    if (eq1_256(or256(or256(*(v256_u *)(a2 + 156), *(v256_u *)(a2 + 92)), or256(*(v256_u *)(a2 + 188), *(v256_u *)(a2 + 124))), v256(0, 0, 0, 0))) {
        sub_1415325d0(v1, 0xffffffff00000000);
        v18 = *(ptr_u *)&local_98[8];
        sub_141427ef0(v18->f0xc_32, v18->f0x10_64, a3);
        return (uint64_t)a3;
    }
    a3 = NULL;
    return (uint64_t)a3;
}
