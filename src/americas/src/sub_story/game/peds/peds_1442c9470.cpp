#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9470.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_1442c9440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465cd6e0::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442c9470_32 *v1;
    struct s_1442c9470_33 *v2;
    struct s_1442c9470_34 *v3;
    uint32_t v4, v10;
    void *v5, *v11;
    uint64_t v6, v7, v12, v13;
    struct s_1442c9470_35 *v8;
    struct s_1442c9470_37 *v9;

    v1 = (struct s_1442c9470_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442c9470_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442c9470_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_140e7d540_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        v1 = (struct s_1442c9470_32 *)VCALL(v8, 0)(v8, 0x29432610);
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            v8->f0xd8_32 = this->f0x10_32;
                            return (uint64_t)v1;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442c9470_34 *)v3->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 1)) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_1442c9470_32 *)v1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = ((struct s_1442c9470_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
    do {
        v10 = v9->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v11 = (void *)v9->f0x10_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v8 = ((struct s_140e7d540_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v8 != NULL) {
                v1 = (struct s_1442c9470_32 *)VCALL(v8, 0)(v8, 0x29432610);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    v8->f0xd8_32 = this->f0x10_32;
                    return (uint64_t)v1;
                }
            }
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_b17:
        v9 = (struct s_1442c9470_37 *)v9->f0x28_64;
    } while (v9 != NULL);
    return (uint64_t)v1;
}
