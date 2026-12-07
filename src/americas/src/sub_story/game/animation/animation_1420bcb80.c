#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bcb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d9660__vf1(uint64_t a1, struct s_1420bcb80_1 *a2)
{
    struct s_1420bcb80_32 *v1;
    struct s_1420bcb80_33 *v2;
    struct s_1420bcb80_34 *v3;
    struct s_1420bcb80_35 *v4;
    struct s_1420bcb80_39 *v5;
    uint32_t v6, v11, v13;
    void *v7, *v14;
    uint64_t v8, v9, v15, v16;
    struct s_1420bcb80_37 *v10;
    struct s_1420bcb80_36 *v12;

    v1 = (struct s_1420bcb80_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1420bcb80_33 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1420bcb80_34 *)sub_144eda700(v1->f0x9c_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1420bcb80_35 *)v2->f0x18_64;
    if (v4 == NULL) {
        v2 = (struct s_1420bcb80_33 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v5 = *(ptr_u *)((void *)v2 + 32);
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b18;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + v9);
                if (v10 != NULL) {
                    v2 = (struct s_1420bcb80_33 *)VCALL(v10, 0)(v10, 0xb29ebe07);
                    if ((uint8_t)(uint64_t)v2 != 0) {
                        v11 = v3->f0x10c88_32;
                        v10->f0x3c_32 = v11;
                        return v11;
                    }
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b18:
            v5 = (struct s_1420bcb80_39 *)v5->f0x28_64;
        } while (v5 != NULL);
    } else {
        v12 = (struct s_1420bcb80_36 *)v4->f0x20_64;
        do {
            v13 = v12->f0xc_32;
            if (v13 == 0) goto continue_b21;
            v14 = (void *)v12->f0x10_64;
            v15 = (uint64_t)v13 << 3;
            v16 = 0;
            do {
                v10 = *(ptr_u *)(v14 + v16);
                if (v10 != NULL) {
                    v4 = (struct s_1420bcb80_35 *)VCALL(v10, 0)(v10, 0xb29ebe07);
                    if ((uint8_t)(uint64_t)v4 != 0) {
                        v11 = v3->f0x10c88_32;
                        v10->f0x3c_32 = v11;
                        return v11;
                    }
                }
                v16 = v16 + 8;
            } while (v15 != v16);
        continue_b21:
            v12 = (struct s_1420bcb80_36 *)v12->f0x28_64;
        } while (v12 != NULL);
        v2 = (struct s_1420bcb80_33 *)v4;
    }
    return (uint64_t)v2;
}
