#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ecac80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1408f65b0.h"
#include "americas/src/sub_story/game/control/control_140c204c0.h"
#include "americas/src/sub_story/game/task/ai_14501c2d0.h"
#include "americas/src/sub_story/game/task/ai_14501c300.h"
#include "americas/src/sub_story/game/task/ai_14501c400.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_144ecac80(void *a1)
{
    sub_144ecac90(*(uint64_u *)a1); return;
}

void sub_144ecac90(struct s_144ecac90_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v9, v11, v14, v15, v16;
    int64_t v2, v18;
    struct s_144ecac90_32 *v4;
    uint64_t v8, v10, v12;
    bool v13, v17;
    struct s_145560970_0 *v19;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[40];

    v1 = a1->f0xc_32;
    for (;;) {
        v2 = a1->f0x9644_32;
        for (;;) {
            if ((uint32_t)v2 != v1) goto continue_144ecacac;
            v3 = atomic_add32((uint64_t)&a1->f0x964c_32, 0xffffffff);
            if (__builtin_expect(!!(v3 != 1), 1)) {
                return;
            }
            a1->f0x8_64 = 6400;
            v4 = *(ptr_u *)&g_1499aad38;
            v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
            v8 = v4->f0x20_64;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v7 & 0x1ffff;
            v11 = v7 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v8 : v12;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, a1); return;
            }
            return;
        continue_144ecacac:
            v14 = v2 + 16;
            v15 = v14 >= v1 ? v1 : v14;
            v16 = atomic_cas32((uint64_t)&a1->f0x9644_32, (uint32_t)v2, v15);
            v17 = (uint32_t)v2 == v16;
            v18 = v17 ? (uint64_t)(uint32_t)v2 : (uint64_t)v16;
            if ((uint32_t)v2 != v16) {
                v2 = v18;
            } else {
                break;
            }
        }
        sub_144ecae50(a1, v18, v15);
        if ((uint8_t)sub_144ecae30(a1, v15 - (uint32_t)v18) != 0) {
            *(uint128_t *)local_48 = 0;
            *(uint32_u *)&local_48[24] = 4;
            *(uint64_u *)&local_48[32] = 0;
            *(uint32_u *)&local_48[8] = 4;
            *(uint64_u *)&local_48[16] = 0x500000010;
            v19 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_68 = &local_70;
            local_70 = (uint64_t)a1;
            *(ptr_u *)&local_68[8] = (void *)sub_140c204c0;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1400548c0(v19, local_74, local_68, local_48);
            return;
        }
    }
}

int8_t sub_144ecae30(struct s_144ecae30_0 *a1, uint32_t a2)
{
    return atomic_sub32((uint64_t)&a1->f0x9648_32, a2) == a2;
}

void sub_144ecae50(void *a1, int32_t a2, int32_t a3)
{
    struct s_144ecae50_32 *v1;
    void *v2, *v3, *v6;
    uint32_t v4, v5, v7, v10, v11, v13;
    struct s_14501c2d0_0 *v8;
    uint8_t v9;
    struct s_144ecae50_33 *v12;
    uint8_t local_4a;
    uint8_t local_49[9];

    if (a2 >= a3) {
        return;
    }
    v1 = *(ptr_u *)a1;
    v2 = a1 + 0x9610;
    v3 = a1 + 16;
    *(ptr_u *)&local_49[1] = a1;
    v4 = a2;
    v5 = 0;
    do {
        v6 = v3 + (uint64_t)v4 * 6;
        v7 = *(uint16_u *)v6;
        v8 = *(ptr_u *)(v1->f0xf90_64 + ((uint64_t)*(uint8_t *)(v6 + 2) << 3));
        *(uint8_t *)local_49 = 0;
        local_4a = 0;
        sub_144ecaf10(v2, local_49, &local_4a, v8, v7);
        v9 = local_4a;
        v10 = v4 + 1;
        v11 = v5 + v9;
        *(uint8_t *)(v6 + 3) = *(uint8_t *)local_49;
        *(uint8_t *)(v6 + 4) = v9;
        v4 = v10;
        v5 = v11;
    } while ((uint32_t)a3 != v4);
    v12 = *(ptr_u *)&local_49[1];
    if (v11 != 0) {
        v13 = atomic_add32((uint64_t)&v12->f0x9640_32, v11);
    }
    return;
}

void sub_144ecaf10(struct s_144ecaf10_0 *a1, void *a2, void *a3, struct s_14501c2d0_0 *a4, uint32_t a5)
{
    uint32_t v1;
    uint16_t v2;
    struct s_144ecaf10_32 *v3;
    void *v4;
    uint64_t v5, v7;
    uint8_t v6;

    v1 = a5;
    v2 = a1->f0xe_16;
    v3 = (struct s_144ecaf10_32 *)sub_14501c2d0(a4, v2, v1);
    v4 = (void *)a1 + 8;
    v5 = sub_14501c400(a4, v3, v2, v1, v4);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        v6 = 3;
    } else {
        v7 = sub_14501c300(a4, v3, v2, v1, v4);
        if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
            v6 = 2;
        } else if ((int8_t)v3->f0x1_8 < 0) {
            v6 = 4;
        } else {
            v6 = 1;
        }
    }
    *(uint8_t *)a2 = v6;
    *(uint8_t *)a3 = (uint8_t)sub_144ecafc0(a4, v3, v2, v1, v4);
    return;
}

int8_t sub_144ecafc0(struct s_14501c6b0_0 *a1, struct s_144ecafc0_1 *a2, int16_t a3, uint32_t a4, uint64_t a5)
{
    sub_14501c6b0(a1, a2, (uint16_t)a3, a4, a5);
    return (a2->f0x1_8 & 2) >> 1;
}
