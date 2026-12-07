#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401162b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/physics/physics_144f5baf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3270.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1401162b0(struct s_1401162b0_0 *a1)
{
    a1->f0x3f_8 = a1->f0x3f_8 | 8;
    sub_140116330(a1, 0); return;
}

int8_t sub_1401162c0(struct s_1401162c0_0 *a1, struct s_144da64b0_0 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    uint8_t v4, v6, v7, v8;

    v1 = (uint32_t)sub_144debc60(a2);
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 48 - 48;
        v3 = 0;
        for (;;) {
            sub_140116500(a1, *(uint64_u *)(a1->f0x10_64 + v3));
            v4 = a1->f0x48_8;
            v5 = (__clobbered_rcx & 0xffffffffffffff00) | v4;
            v6 = v4 & 2;
            v7 = v6;
            if (v6 == 0 || (v4 & 1) == 0) {
                return (v7 != 0) & (uint8_t)v5;
            }
            if (__builtin_expect(!!(v2 == v3), 1)) {
                return (v7 != 0) & (uint8_t)v5;
            }
            v3 = v3 + 48;
        }
    }
    v8 = a1->f0x48_8;
    v5 = (__clobbered_rcx & 0xffffffffffffff00) | v8;
    return ((v8 & 2) != 0) & (uint8_t)v5;
}

void sub_140116330(struct s_140116330_0 *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_144debd70_0 *v5;
    void *v8;
    uint32_t local_34;
    uint64_t local_30;

    if ((a1->f0x1c_32 & 0xfffffffe) == 2) {
        return;
    }
    local_34 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0) {
            v1 = 0;
        } else {
            v2 = 0;
            v1 = 0;
            for (;;) {
                v1 = insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)sub_1401164a0(a1, v2, 1)))), 0, 32);
                v3 = v2 + 1;
                if (v3 < ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)) {
                    v2 = v3;
                } else {
                    break;
                }
            }
        }
    } else {
        if (__builtin_expect(!!(a1->f0x3e_8 != 0), 0)) {
            a1->f0x1c_32 = 3;
            return;
        }
        v4 = sub_144d9e2f0(a1->f0x20_64, 0x10c68c3c);
        sub_144debac0(&local_30, v4);
        v5 = (struct s_144debd70_0 *)local_30;
        if (__builtin_expect(!!((uint8_t)sub_144debd70(v5) == 0), 0)) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, v4)   == 0) {
                v1 = 0;
            } else {
                v6 = 0;
                v1 = 0;
                for (;;) {
                    v1 = insert128(v1, as_u32(f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)sub_1401164a0(a1, v6, 0)))), 0, 32);
                    v7 = v6 + 1;
                    if (v7 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)) break;
                    v6 = v7;
                }
            }
        } else {
            sub_144debee0(v5, &local_34);
            v1 = local_34;
        }
    }
    v8 = (void *)a1 + 12;
    sub_140116470(v8, v1, sub_144eb7f90(v8));
    return;
}

int32_t sub_140116460(struct s_140116460_0 *a1)
{
    return a1->f0x4c_32;
}

void sub_140116470(struct s_1403ca990_0 *a1, uint128_t a2, uint128_t a3)
{
    sub_1403ca990(a1, 2, a2, a3, 0);
    return;
}

float sub_1401164a0(struct s_1401164a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1, v3;
    float v2;

    v1 = sub_144eb7ef0(a1);
    v2 = as_f32((uint32_t)v1) * a1->f0x28_f32;
    v3 = VCALL(a1, 3)(a1, a2);
    return v2 * as_f32((uint32_t)v3) * *(float_u *)(*(uint64_u *)&g_14ab7ef10 + (a3 == 0 ? (uint64_t)32 : 588));
}

void sub_140116500(struct s_140116500_0 *a1, struct s_140116500_1 *a2)
{
    struct s_140116500_32 *v1;
    uint8_t v2, v3, v5, v8, v9, v10, v12, v15, v16, v18;
    struct s_144f5baf0_2 *v4, *v11;
    uint64_t v6, v7, v13, v14, v19, v20;
    struct s_144f5baf0_2 *v17;
    uint8_t local_142[1];
    uint8_t local_141;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_81[89];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140116500_32 *)a2->f0x8_64;
    v2 = a1->f0x48_8;
    v3 = v2;
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        if ((v2 & 4) != 0) {
            v4 = (struct s_144f5baf0_2 *)v1->f0x20_64;
            *(ptr_u *)local_118 = local_142;
            *(ptr_u *)&local_118[8] = (void *)sub_145955790;
            *(ptr_u *)&local_118[16] = (void *)sub_145955790;
            local_140 = (uint64_t)&local_141;
            local_141 = 1;
            *(ptr_u *)&local_118[24] = (void *)sub_144e89130;
            *(ptr_u *)local_138 = &local_140;
            *(ptr_u *)&local_138[8] = (void *)sub_144f5bf80;
            *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_138[24] = (void *)sub_140004380;
            sub_144fc3270(local_f8, local_138, local_118);
            sub_144f5baf0(local_f8, 2, v4);
            v5 = local_141;
            v6 = *(uint64_u *)&local_81[81];
            if (v6 != 0) {
                ((fn_t)v6)((uint64_t)local_81 & 0xfffffffffffffff0);
            }
            v7 = *(uint64_u *)&local_e9[81];
            if (v7 != 0) {
                ((fn_t)v7)((uint64_t)local_e9 & 0xfffffffffffffff0,   &v7);
            }
            v8 = a1->f0x48_8 & 0xfb;
            v9 = v5 << 2;
            v10 = v8 | v9;
            a1->f0x48_8 = v10;
            v3 = v10;
        }
    } else {
        v11 = (struct s_144f5baf0_2 *)v1->f0x20_64;
        *(ptr_u *)local_118 = local_142;
        *(ptr_u *)&local_118[8] = (void *)sub_145955790;
        *(ptr_u *)&local_118[16] = (void *)sub_145955790;
        local_140 = (uint64_t)&local_141;
        local_141 = 1;
        *(ptr_u *)&local_118[24] = (void *)sub_144e89130;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = (void *)sub_144f5bf80;
        *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_138[24] = (void *)sub_140004380;
        sub_144fc3270(local_f8, local_138, local_118);
        sub_144f5baf0(local_f8, 2, v11);
        v12 = local_141;
        v13 = *(uint64_u *)&local_81[81];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_81 & 0xfffffffffffffff0);
        }
        v14 = *(uint64_u *)&local_e9[81];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_e9 & 0xfffffffffffffff0,   &v14);
        }
        v15 = a1->f0x48_8 & 0xfe;
        v16 = v15 | v12;
        a1->f0x48_8 = v16;
        v3 = v16;
    }
    if ((v3 & 2) == 0) {
        return;
    }
    v17 = (struct s_144f5baf0_2 *)v1->f0x18_64;
    *(ptr_u *)local_118 = local_142;
    *(ptr_u *)&local_118[8] = (void *)sub_145955790;
    *(ptr_u *)&local_118[16] = (void *)sub_145955790;
    local_140 = (uint64_t)&local_141;
    local_141 = 1;
    *(ptr_u *)&local_118[24] = (void *)sub_144e89130;
    *(ptr_u *)local_138 = &local_140;
    *(ptr_u *)&local_138[8] = (void *)sub_144f5bf80;
    *(ptr_u *)&local_138[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    sub_144fc3270(local_f8, local_138, local_118);
    sub_144f5baf0(local_f8, 5, v17);
    v18 = local_141;
    v19 = *(uint64_u *)&local_81[81];
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    v20 = *(uint64_u *)&local_e9[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_e9 & 0xfffffffffffffff0);
    }
    a1->f0x48_8 = (a1->f0x48_8 & 0xfd) | (v18 << 1);
    return;
}
