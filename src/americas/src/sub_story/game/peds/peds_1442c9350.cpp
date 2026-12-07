#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9350.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_1442c0f30.h"
#include "americas/src/sub_story/game/peds/peds_1442c9320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465cd720::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442c9350_32 *v1;
    struct s_1442c9350_33 *v2;
    struct s_1442c9350_34 *v3;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1442c9350_35 *v8;
    uint8_t v9;
    struct s_1442c9350_37 *v10;

    v1 = (struct s_1442c9350_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442c9350_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442c9350_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1442c0f30_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        v1 = (struct s_1442c9350_32 *)VCALL(v8, 0)(v8, 0x29432610);
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            v9 = this->f0x10_8 << 2;
                            v8->f0xfc_8 = (v8->f0xfc_8 & 0xfb) | v9;
                            return ((uint64_t)v1 & 0xffffffffffffff00) | v9;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442c9350_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_1442c9350_32 *)v1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v10 = ((struct s_1442c9350_37 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
    do {
        v11 = v10->f0xc_32;
        if (v11 == 0) goto continue_b17;
        v12 = (void *)v10->f0x10_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v8 = ((struct s_1442c0f30_35 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            if (v8 != NULL) {
                v1 = (struct s_1442c9350_32 *)VCALL(v8, 0)(v8, 0x29432610);
                if ((uint8_t)(uint64_t)v1 != 0) {
                    v9 = this->f0x10_8 << 2;
                    v8->f0xfc_8 = (v8->f0xfc_8 & 0xfb) | v9;
                    return ((uint64_t)v1 & 0xffffffffffffff00) | v9;
                }
            }
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b17:
        v10 = (struct s_1442c9350_37 *)v10->f0x28_64;
    } while (v10 != NULL);
    return (uint64_t)v1;
}
