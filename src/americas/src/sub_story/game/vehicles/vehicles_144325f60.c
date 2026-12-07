#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144325f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1465d2f00__vf4(uint64_t a1, struct s_144325f60_1 *a2)
{
    struct s_144325f60_32 *v1;
    struct s_144325f60_33 *v2;
    struct s_144325f60_34 *v3;
    struct s_144325f60_35 *v4;
    struct s_144325f60_38 *v5;
    struct s_144325f60_36 *v6;
    uint32_t v7, v12, v16;
    void *v8, *v13;
    uint64_t v9, v10, v14, v15, v17;
    struct s_144325f60_37 *v11;

    v1 = (struct s_144325f60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144325f60_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x374_8 & 2) != 0) {
        return 1;
    }
    v3 = (struct s_144325f60_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144325f60_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_144325f60_38 *)v3->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_144325f60_36 *)v5->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b20;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint64_t)v7 << 3;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(v8 + v10);
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) goto break_b22;
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b20:
            v6 = (struct s_144325f60_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    } else {
        v6 = (struct s_144325f60_36 *)v4->f0x20_64;
        for (;;) {
            v12 = v6->f0xc_32;
            if (v12 == 0) goto continue_b11;
            v13 = (void *)v6->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v11 = *(ptr_u *)(v13 + v15);
                if (v11 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x9515e90a)   != 0) goto break_b22;
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b11:
            v6 = (struct s_144325f60_36 *)v6->f0x28_64;
            if (v6 == NULL) {
                return 0;
            }
        }
    }
break_b22:
    v16 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    v17 = sub_142da4c20(v2, 1);
    if (*(uint64_u *)v17 != v11->f0x28_64) {
        return v16;
    }
    return 0;
}
