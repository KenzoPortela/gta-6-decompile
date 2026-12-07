#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14156b570.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_1414d5550.h"
#include "americas/src/sub_story/game/network/network_1414d56f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465c9e20::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14156b570_32 *v1;
    struct s_14156b570_33 *v2;
    struct s_14156b570_34 *v3;
    struct s_14156b570_37 *v4;
    struct s_14156b570_36 *v5;
    struct s_14156b570_35 *v6;
    uint32_t v7;
    void *v8;
    uint64_t v9, v10;

    v1 = (struct s_14156b570_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14156b570_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14156b570_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_14156b570_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_14156b570_36 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v4->f0x20_64)));
        if (v5 == NULL) {
            return;
        }
    } else {
        v6 = (struct s_14156b570_35 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v5 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x1da56761)   != 0) goto break_b8;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_14156b570_35 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    }
break_b8:
    sub_1414d55b0(v5, v1);
    if (this->f0x10_8 == 1) {
        sub_1414d56f0(v5, v1->f0x9c_32, 0);
    }
    if (this->f0x11_8 == 1) {
        sub_14156b680(v5); return;
    }
    return;
}

void sub_14156b680(void *a1)
{
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)(a1)) + 80))); return;
}
