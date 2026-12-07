#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e82c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465d6590__vf4(uint64_t a1, struct s_1442e82c0_1 *a2)
{
    struct s_1442e82c0_32 *v1;
    struct s_1442e82c0_33 *v2;
    struct s_1442e82c0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v9;
    struct s_1442e82c0_35 *v8;

    v1 = (struct s_1442e82c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (struct s_1442e82c0_33 *)v1->f0x18_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_1442e82c0_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return 0 & 1;
        }
    }
    v3 = (struct s_1442e82c0_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 == NULL) goto continue_b7;
            v9 = VCALL(v8, 0)(v8, 0xadc84bc3);
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                return v8->f0x44_8 & 1;
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1442e82c0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0 & 1;
}
