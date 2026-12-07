#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/peds/peds_14363eeb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_14647e7d0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14363eee0_32 *v1;
    struct s_14363eee0_33 *v2;
    struct s_14363eee0_34 *v3;
    uint32_t v4, v12;
    void *v5, *v13;
    uint64_t v6, v7, v14, v15;
    struct s_14363eee0_35 *v8;
    struct s_140f7b380_0 *v9;
    struct s_14363eee0_36 *v10;
    struct s_14363eee0_37 *v11;

    v1 = (struct s_14363eee0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363eee0_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_14363eee0_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5c496c1e)   == 0) goto continue_b7;
                    v9 = (struct s_140f7b380_0 *)v8->f0x28_64;
                    if (this->f0x10_8 != 1) {
                        sub_140f7b380(v9, 1); return;
                    }
                    sub_1430d09a0(v9); return;
                }
            continue_b7:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_14363eee0_34 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return;
            }
        }
    }
    v10 = (struct s_14363eee0_36 *)v1->f0x10_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14363eee0_37 *)v10->f0x20_64;
    for (;;) {
        v12 = v11->f0xc_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v8 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5c496c1e)   == 0) goto continue_b16;
                    v9 = (struct s_140f7b380_0 *)v8->f0x28_64;
                    if (this->f0x10_8 != 1) {
                        sub_140f7b380(v9, 1); return;
                    }
                    sub_1430d09a0(v9); return;
                }
            continue_b16:
                v15 = v15 + 8;
            } while (v14 != v15);
        }
        v11 = (struct s_14363eee0_37 *)v11->f0x28_64;
        if (v11 == NULL) break;
    }
    return;
}
