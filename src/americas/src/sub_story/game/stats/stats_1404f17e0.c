#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *sub_1404f17e0(struct s_1404f17e0_0 *a1)
{
    struct s_1404f17e0_32 *v1;
    struct s_1404f17e0_33 *v2;
    struct s_1404f17e0_36 *v3;
    uint32_t v4, v11;
    void *v5, *v8, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1404f17e0_34 *v9;
    struct s_1404f17e0_35 *v10;

    v1 = (struct s_1404f17e0_32 *)sub_144f96a30(a1->f0x80_64);
    if (v1 == NULL) {
        return sub_1404f18e0(sub_144e6ea00(a1, 0));
    }
    v2 = (struct s_1404f17e0_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1404f17e0_36 *)v2->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b18;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   != 0) {
                        return v8;
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b18:
            v3 = (struct s_1404f17e0_36 *)v3->f0x28_64;
        } while (v3 != NULL);
    } else {
        v9 = (struct s_1404f17e0_34 *)v1->f0x10_64;
        if (v9 == NULL) {
            return sub_1404f18e0(sub_144e6ea00(a1, 0));
        }
        v10 = (struct s_1404f17e0_35 *)v9->f0x20_64;
        do {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b10;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v8 = *(ptr_u *)(v12 + v14);
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc5a55dbb)   != 0) {
                        return v8;
                    }
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b10:
            v10 = (struct s_1404f17e0_35 *)v10->f0x28_64;
        } while (v10 != NULL);
    }
    return sub_1404f18e0(sub_144e6ea00(a1, 0));
}
