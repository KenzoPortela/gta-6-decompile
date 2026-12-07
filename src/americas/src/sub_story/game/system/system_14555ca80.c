#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ca80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"

int32_t sub_14555ca80(struct s_14003b530_0 *a1, uint32_t a2)
{
    struct s_14555ca80_32 *v1;
    uint32_t v2;
    struct s_14555ca80_33 *v3;
    uint64_t v4, v8, v12, v13, v14;
    struct s_14555ca80_34 *v5;
    uint16_t v6, v11;
    void *v7;
    struct s_14555ca80_38 *v9;
    struct s_14555ca80_35 *v10;

    v1 = *(ptr_u *)sub_14003b530(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14555ca80_33 *)v1->f0x18_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_14555ca80_34 *)v3->f0x18_64;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = v5->f0x10_32 - 1;
            }
            v6 = v3->f0x9c_16;
            if (v6 != 0) {
                v7 = (void *)v3->f0xa0_64;
                v8 = 0;
                for (;;) {
                    v9 = *(ptr_u *)(v7 + (v8 << 3));
                    if (v9 != NULL) {
                        v4 = (uint32_t)(v4 + v9->f0x10_32 - 1);
                    }
                    v8 = v8 + 1;
                    if (v6 == v8) break;
                }
            }
        }
        v10 = (struct s_14555ca80_35 *)v1->f0x10_64;
        if (v10 == NULL) {
            return v1->f0xde_16 + (uint32_t)v4;
        }
        v11 = v1->f0x36_16;
        if (v11 != 0) {
            v12 = (uint64_t)((uint32_t)v11 << 4) * 5;
            v13 = 0;
            do {
                v14 = v1->f0x28_64 + v13;
                v13 = v13 + 80;
                v4 = *(uint32_u *)(*(uint64_u *)(v14 + 48) + 60) + (((uint32_t)(*(uint16_u *)(v14 + 74) == 0xffff) | 0xfffffffe) + (uint32_t)v4);
            } while (v12 != v13);
            v10 = (struct s_14555ca80_35 *)v1->f0x10_64;
        }
        v4 = (uint32_t)(v4 + *(uint32_u *)(v10->f0x20_64 + 60) - 2);
        v2 = v1->f0xde_16 + (uint32_t)v4;
    }
    return v2;
}
