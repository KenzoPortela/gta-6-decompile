#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea270.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/animation/animation_1420bcb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d5db0__vf4(uint64_t a1, struct s_1442ea270_1 *a2)
{
    struct s_1442ea270_32 *v1;
    struct s_1442ea270_33 *v2;
    struct s_1442ea270_34 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1442ea270_35 *v8;
    struct s_1442ea270_36 *v9;
    struct s_1442ea270_37 *v10;

    v1 = (struct s_1442ea270_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ea270_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1442ea270_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(v5 + v7);
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                            return sub_140e789a0(v8->f0x3c_32);
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442ea270_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return 0;
            }
        }
    }
    v9 = (struct s_1442ea270_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_1442ea270_37 *)v9->f0x20_64;
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b17;
        v12 = (void *)v10->f0x10_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v8 = *(ptr_u *)(v12 + v14);
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                    return sub_140e789a0(v8->f0x3c_32);
                }
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b17:
        v10 = (struct s_1442ea270_37 *)v10->f0x28_64;
    } while (v10 != NULL);
    return 0;
}
