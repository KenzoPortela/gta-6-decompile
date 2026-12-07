#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8de80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_140a8de80(struct s_140a8de80_0 *a1, struct s_144e258f0_0 *a2)
{
    struct s_140a8de80_32 *v1;
    uint16_t v2;
    struct s_140a8de80_34 *v3;
    float v4, v5, v7;
    uint32_t v6, v11;
    void *v8, *v12;
    uint64_t v9, v10;
    uint128_t v13;

    v1 = (struct s_140a8de80_32 *)sub_1450569d0(a1->f0x38_32, a2);
    v2 = a1->f0xb4_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v2 * 5) << 4) + 48);
    v4 = v3->f0x14_f32;
    a1->f0x48c_f32 = v4;
    if (v3->f0x10_8 != 8) {
        return;
    }
    v5 = v4 - v3->f0x2c_f32;
    v6 = a1->f0xbc_32;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = (void *)a1->f0xc0_64;
        v9 = 0;
        v7 = 0.0f;
        v10 = 0;
        v11 = v6;
        do {
            v12 = v8 + v9;
            if (*(uint16_u *)(v12 + 12) != 0xffff) {
                v13 = sub_140a8df70(v12, a2, v5);
                v8 = (void *)a1->f0xc0_64;
                v11 = a1->f0xbc_32;
                v7 = f32_max_x86(as_f32((uint32_t)v13) - *(float_u *)(v8 + v9 + 100) + v5, v7);
            }
            v10 = v10 + 1;
            v9 = v9 + 120;
        } while (v10 < v11);
        if (!(v7 > 0.0f)) {
            return;
        }
    }
    a1->f0x48c_f32 = v7;
    return;
}

float sub_140a8df70(struct s_140a8df70_0 *a1, struct s_144e258f0_0 *a2, float a3)
{
    uint32_t v1, v4, v14;
    struct s_144e25b10_0 *v2;
    uint16_t v3, v9, v10, v13, v18, v19;
    uint64_t v5, v12, v15;
    struct s_140a8df70_37 *v6;
    struct s_140a8df70_39 *v7;
    uint128_t v8;
    void *v11;
    struct s_140a8df70_33 *v16;
    struct s_140a8df70_35 *v17;
    float v20;
    uint8_t local_50[6];

    v1 = a1->f0x6c_32;
    v2 = (struct s_144e25b10_0 *)sub_1450569d0(a1->f0x8_32, a2);
    v3 = a1->f0xc_16;
    if (v3 == 0xffff) {
        return as_f32(v1);
    }
    if (a1->f0x34_32 == 0) {
        sub_144e25b10(v2, local_50, v3);
        v4 = *(uint32_u *)local_50;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            a1->f0x6c_32 = 0;
            return 0.0f;
        }
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            a1->f0x6c_32 = 0;
            return 0.0f;
        }
        v7 = *(ptr_u *)(v6->f0x8_64 + 32);
        if (v7 == NULL) {
            a1->f0x6c_32 = 0;
            return 0.0f;
        }
        if (v7->f0x10_8 != 6) {
            v8 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), *(uint128_u *)((void *)v7 + 48));
        } else {
            v9 = *(uint16_u *)&local_50[4];
            if (v9 != 0xfffe) {
                v10 = (uint16_t)sub_1403dc2f0(v6, v9);
                if (v10 == 0xffff || v10 >= v7->f0x9a_16) {
                    a1->f0x6c_32 = 0;
                    return 0.0f;
                }
                v11 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v10 << 3));
                if (v11 == NULL) {
                    a1->f0x6c_32 = 0;
                    return 0.0f;
                }
                v8 = v_fsub32x4(*(uint128_t *)(v11 + 32), *(uint128_u *)(v11 + 48));
            } else {
                v8 = v_fsub32x4(*(uint128_t *)((void *)v7 + 32), *(uint128_u *)((void *)v7 + 48));
            }
        }
    } else {
        v12 = 0;
        v8 = 0;
        do {
            v13 = *(uint16_u *)(a1->f0x38_64 + (v12 << 1));
            if (v13 == 0xffff) goto continue_b13;
            sub_144e25b10(v2, local_50, v13);
            v14 = *(uint32_u *)local_50;
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto continue_b13;
            v16 = *(ptr_u *)v15;
            if (v16 == NULL) goto continue_b13;
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 == NULL) goto continue_b13;
            if (v17->f0x10_8 == 6) {
                v18 = *(uint16_u *)&local_50[4];
                if (v18 != 0xfffe) {
                    v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                    if (v19 == 0xffff || v19 >= v17->f0x9a_16) goto continue_b13;
                    v17 = *(ptr_u *)(v17->f0x70_64 + ((uint64_t)v19 << 3));
                    if (v17 == NULL) goto continue_b13;
                }
            }
            v8 = v_fadd32x4(v_fsub32x4(v8, *(uint128_u *)((void *)v17 + 48)), *(uint128_u *)((void *)v17 + 32));
        continue_b13:
            v12 = v12 + 1;
        } while (v12 < a1->f0x34_32);
    }
    v20 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6)));
    a1->f0x6c_f32 = v20 + a1->f0x70_f32;
    a1->f0x68_f32 = v20 + a3 - a1->f0x64_f32;
    return v20;
}
