#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451083a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

float sub_1451083a0(struct s_1451083a0_0 *a1, uint64_t a2, struct s_1451083a0_2 *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1451083a0_33 *v2;
    float v3, v4, v5;
    void *v6;
    uint64_t v7;
    struct s_1451083a0_0 *v8, *v12;
    uint8_t v9, v10;
    struct s_1451083a0_32 *v11;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = (struct s_1451083a0_33 *)a1->f0x28_64;
        if (v2 != NULL) {
            v3 = 1.0f;
            v4 = v2->f0x4_f32;
            return f32_min_x86(v3, v4) * a1->f0x8c_f32;
        }
        v5 = 0.0f;
    } else {
        v6 = (void *)a1->f0x18_64;
        v7 = 0;
        v8 = a1;
        v3 = 1.0f;
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v6 + (v7 << 3));
            v12 = (struct s_1451083a0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | v11->f0x20_8);
            if ((uint8_t)sub_144da4370(v12) == 0) {
                v8 = (struct s_1451083a0_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | v11->f0x21_8);
                v10 = v10 | (uint8_t)sub_144da4370(v8);
            } else {
                if (v11->f0x0_64 == 0) {
                    v3 = f32_min_x86(v3, v11->f0xc_f32);
                } else {
                    v3 = f32_min_x86(v3, v11->f0x18_f32);
                }
                v8 = v12;
                v9 = 1;
            }
            v7 = v7 + 1;
        } while (v1 != v7);
        v2 = (struct s_1451083a0_33 *)a1->f0x28_64;
        if (v2 != NULL) {
            v4 = v2->f0x4_f32;
            return f32_min_x86(v3, v4) * a1->f0x8c_f32;
        }
        if ((v10 & 1) != 0) {
            v5 = 0.75f;
        } else {
            v5 = 0.0f;
        }
        if ((v9 & 1) != 0) {
            v4 = 1.0f;
            return f32_min_x86(v3, v4) * a1->f0x8c_f32;
        }
    }
    if (a3 == NULL || a2 == 0 || a4 == 0 || a1->f0x94_32 == 1) {
        return v5 * a1->f0x8c_f32;
    }
    return as_f32(a3->f0x48_32) * a1->f0x8c_f32;
}
