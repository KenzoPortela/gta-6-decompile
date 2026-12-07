#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bd220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/animation/animation_1420bcb80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d90f0__vf4(uint64_t a1, struct s_1420bd220_1 *a2)
{
    struct s_1420bd220_32 *v1;
    struct s_1420bd220_33 *v2;
    struct s_1420bd220_34 *v3;
    struct s_1420bd220_38 *v4;
    struct s_1420bd220_36 *v5;
    struct s_1420bd220_39 *v6;
    uint32_t v7, v12, v17;
    void *v8, *v13;
    uint64_t v9, v10, v14, v15;
    struct s_1420bd220_35 *v11;
    struct s_1420bd220_37 *v16;

    v1 = (struct s_1420bd220_32 *)sub_144f96a30(a2->f0x80_64);
    v2 = (struct s_1420bd220_33 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420bd220_34 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420bd220_38 *)v1->f0x10_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = (struct s_1420bd220_39 *)v4->f0x20_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b19;
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v10);
                    if (v5 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xb29ebe07)   != 0) goto break_b8;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            continue_b19:
                v6 = (struct s_1420bd220_39 *)v6->f0x28_64;
                if (v6 == NULL) {
                    v5 = NULL;
                    break;
                }
            }
        }
    } else {
        v11 = (struct s_1420bd220_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b22;
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v5 = *(ptr_u *)(v13 + v15);
                if (v5 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xb29ebe07)   != 0) goto break_b8;
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b22:
            v11 = (struct s_1420bd220_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                v5 = NULL;
                break;
            }
        }
    }
break_b8:
    v16 = (struct s_1420bd220_37 *)sub_144eda700(v2->f0x9c_32);
    if (v5 == NULL || v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x10c88_32 != v5->f0x3c_32;
    }
    return v17;
}
