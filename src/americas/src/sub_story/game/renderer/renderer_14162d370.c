#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14162d370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fac20.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14162d370(struct s_14162d370_0 *a1, struct s_14162d370_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v5, v6, v7, v8, v11, v12, v21, v23, v31, v32, v33, v34, v39;
    uint64_t v2, v9, v10, v13, v16, v18, v19, v20, v24, v27, v30, v35, v36, v37, v38;
    struct s_14162d370_33 *v3;
    struct s_14162d370_1 *v4;
    struct s_14162d370_35 *v14, *v22, *v28;
    uint8_t v15;
    struct s_1413fac20_3 *v17;
    struct s_14162d370_36 *v25;
    struct s_14162d370_37 *v26;
    struct s_1413fac20_3 *v29;
    uint8_t local_bf;
    uint8_t local_be[10];
    uint8_t local_b4[12];
    uint8_t local_a4[28];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a2->f0x28_32;
    *(ptr_u *)&local_a4[20] = a3;
    *(ptr_u *)&local_a4[12] = a4;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_14162d370_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a2->f0x9c_32;
    v8 = a2->f0x90_32;
    v9 = a2->f0x80_64;
    v10 = a1->f0x58_64;
    v11 = a2->f0x94_32;
    v12 = a2->f0x98_32;
    local_bf = a2->f0xa0_8;
    *(uint32_u *)&local_be[6] = v7;
    *(uint32_u *)&local_be[2] = v8;
    *(uint64_u *)&local_a4[4] = v9;
    sub_140133280(local_78, 1, 1);
    v13 = a1->f0x110_64;
    sub_140133500(*(uint8_t *)local_78, *(uint8_t *)&local_78[1]);
    if (v13 == 0) {
        v14 = (struct s_14162d370_35 *)sub_144f97130(4944);
        if (v14 != NULL) {
            sub_142cf50d0(v14, (void *)a1 + 160, v10, a2, *(uint32_u *)&local_be[6], *(uint32_u *)&local_be[2], *(uint64_u *)&local_a4[4], v11, v12);
        }
        a1->f0x118_64 = (uint64_t)v14;
        v15 = local_bf;
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2192;
        *(uint64_u *)v16 = v10;
        if (v15 != 0) {
            v14->f0x12e0_8 = v14->f0x12e0_8 | 2;
        }
        v17 = *(ptr_u *)&local_a4[20];
        sub_1413fac20(a1, a2, v14, v17);
        sub_142cf5510(a1, a2->f0x28_32, a2->f0x9c_32, local_78, v17, *(uint64_u *)&local_a4[12]);
        sub_145302b30(local_88, 1);
        *(uint64_u *)v16 = 0;
        a1->f0x118_64 = 0;
        a1->f0x110_64 = (uint64_t)v14;
        if (v3 == NULL) {
            sub_1412250c0(v14);
            v18 = __clobbered_rcx;
        } else if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            sub_141225b20(v14, v3);
            v18 = __clobbered_rcx;
        } else {
            v18 = 28;
        }
        v19 = (v18 & 0xffffffffffffff00) | *(uint8_t *)local_88;
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_88[1];
    } else {
        v21 = a1->f0x5a0_32;
        if (!((v21 >> 11) & 1)) {
            a1->f0x5a0_16 = v21 | 0x800;
        }
        sub_145302b30(local_be, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = (struct s_14162d370_35 *)a1->f0x110_64;
        v23 = v22->f0xfa4_32;
        v24 = v22->f0xfa8_64;
        v25 = (struct s_14162d370_36 *)sub_144f3ae20(v23, v24);
        if (v25 == NULL) {
            *(uint64_u *)&local_b4[4] = 0;
        } else {
            v26 = (struct s_14162d370_37 *)v25->f0x8_64;
            if (v26 == NULL) {
                *(uint64_u *)&local_b4[4] = 0;
            } else {
                *(uint64_u *)&local_b4[4] = v26->f0x8_64;
            }
        }
        sub_140e81ae0(v23, v24, local_a4);
        *(uint32_u *)local_b4 = 0;
        sub_14512af20(local_78, (void *)v22 + 8);
        sub_14512af20(local_88, (void *)v22 + 3768);
        v27 = sub_144f3add0(v22, 35);
        sub_1409924a0(v22, 0);
        sub_142cf5840(a1->f0x110_64, a2, *(uint32_u *)&local_be[6], *(uint32_u *)&local_be[2], *(uint64_u *)&local_a4[4], v11, v12);
        v28 = (struct s_14162d370_35 *)a1->f0x110_64;
        if (local_bf != 0) {
            v28->f0x12e0_8 = v28->f0x12e0_8 | 2;
        }
        v29 = *(ptr_u *)&local_a4[20];
        sub_1413fac20(a1, a2, v28, v29);
        sub_142cf5510(a1, a2->f0x28_32, a2->f0x9c_32, local_b4, v29, *(uint64_u *)&local_a4[12]);
        if (v3 == NULL) {
            sub_1412250c0(a1->f0x110_64);
            v30 = __clobbered_rcx;
        } else if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            sub_141225b20(a1->f0x110_64, v3);
            v30 = __clobbered_rcx;
        } else {
            v30 = 28;
        }
        v31 = a1->f0x5a0_32;
        if (!((v31 >> 11) & 1)) {
            v19 = (v30 & 0xffffffffffffff00) | *(uint8_t *)local_be;
            v20 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_be[1];
            sub_140133500(v19, v20);
            return;
        }
        if ((uint8_t)v27 != 0) {
            v32 = v31;
        } else {
            v33 = *(uint32_u *)local_b4;
            v34 = *(uint32_u *)local_a4;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(uint64_u *)&local_88[8];
            v36 = *(uint64_u *)&local_78[8];
            local_68 = *(uint64_u *)&local_b4[4];
            v37 = *(uint64_u *)local_88;
            *(uint32_u *)local_50 = v37;
            *(uint32_u *)&local_50[4] = (uint32_t)(v37 >> 32);
            v38 = *(uint64_u *)local_78;
            *(uint32_u *)&local_50[8] = v35;
            *(uint32_u *)&local_50[12] = (uint32_t)(v35 >> 32);
            *(uint32_u *)local_60 = v38;
            *(uint32_u *)&local_60[4] = (uint32_t)(v38 >> 32);
            *(uint32_u *)&local_60[8] = v36;
            *(uint32_u *)&local_60[12] = (uint32_t)(v36 >> 32);
            sub_142cf5bb0(local_60, local_50, &local_68, v34, v33);
            v39 = a1->f0x5a0_32;
            if (!((v39 >> 11) & 1)) {
                v30 = __clobbered_rcx;
                v19 = (v30 & 0xffffffffffffff00) | *(uint8_t *)local_be;
                v20 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_be[1];
                sub_140133500(v19, v20);
                return;
            }
            v32 = v39;
            v30 = __clobbered_rcx;
        }
        a1->f0x5a0_16 = v32 & 0xf7ff;
        v19 = (v30 & 0xffffffffffffff00) | *(uint8_t *)local_be;
        v20 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_be[1];
    }
    sub_140133500(v19, v20);
    return;
}
