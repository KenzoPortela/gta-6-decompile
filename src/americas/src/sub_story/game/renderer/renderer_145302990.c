#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145302990.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_145302990(struct s_145302990_0 *a1)
{
    struct s_145302990_32 *v1;
    uint32_t v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10, v11, v12, v14, v15;
    struct s_145302990_33 *v6;
    struct s_145302990_34 *v7;
    struct s_145302990_35 *v13;

    v1 = (struct s_145302990_32 *)a1->f0x8_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b17;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b16;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b16;
            v7 = (struct s_145302990_34 *)VCALL(a1, 10)(a1);
            v8 = v7->f0x4_32;
            if (v8 == 0) {
                return;
            }
            v9 = (void *)v7->f0x8_64;
            v10 = (uint64_t)v8 << 5;
            v11 = 0;
            do {
                v12 = (uint64_t)v9 + v11 + 16;
                v13 = *(ptr_u *)v12;
                if (v13 == NULL) goto continue_b12;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0xa2b562e8)   != 0) {
                    if ((uint8_t)sub_145302ab0(v13) == 0) goto continue_b12;
                }
                v14 = *(uint64_u *)v12;
                v15 = *(uint64_u *)(a1->f0x0_64 + 56);
                if (__builtin_expect(!!(v15 != (uint64_t)class_14647c890__vf7), 0)) {
                    if (v15 != (uint64_t)class_14647c8f0__vf7) {
                        ((fn_t)v15)(a1, v14);
                    } else {
                        class_14647c8f0__vf7((struct class_14647c8f0 *)a1, v14);
                    }
                } else {
                    class_14647c890__vf7((struct class_14647c890 *)a1, v14);
                }
            continue_b12:
                v11 = v11 + 32;
            } while (v10 != v11);
            return;
        continue_b16:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b17:
        v1 = (struct s_145302990_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

int8_t sub_145302ab0(struct s_145302ab0_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1, rdx, r8, a1);
        v3 = (uint8_t)v2 | a1->f0x48_8;
    } else {
        v3 = a1->f0x48_8;
    }
    return v3 & 1;
}

int32_t class_14647c890__vf7(struct class_14647c890 *self, uint64_t a2)
{
    struct s_145302ae0_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = (struct s_145302ae0_32 *)self->f0x10_64;
    v2 = sub_14519fa20(v1, a2);
    if ((int32_t)v2 >= 0 && (uint32_t)v2 < v1->f0x4_32) {
        v3 = (uint64_t)self + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 72;
        v4 = *(uint32_u *)v3;
        if (!((v4 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
            *(uint32_u *)v3 = v4 | v5;
            v2 = v5;
        }
    }
    return v2;
}
