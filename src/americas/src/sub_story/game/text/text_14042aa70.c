#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_14042ab80.h"

void sub_14042aa70(struct s_14042aa70_0 *a1, struct s_14042aa70_1 *a2, void *a3)
{
    uint64_t v1;
    struct s_14042aa70_32 *v2;
    struct s_14042aa70_33 *v3;
    uint32_t v4;
    void *v5;
    struct s_14042aa70_34 *v6;
    struct s_14042ab80_0 *v7;

    if (a2->f0xc_32 == 0) {
        a1->f0x28_8 = 1;
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2->f0x10_64 + (v1 << 3));
        if (v2 == NULL) goto continue_b5;
        v3 = (struct s_14042aa70_33 *)VCALL(v2, 3)(v2, a3);
        if (v3 == NULL) goto continue_b5;
        v4 = a1->f0x1c_32;
        v5 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v4 + 1;
        *(ptr_u *)(v5 + ((uint64_t)v4 << 3)) = v3;
        v3->f0x48_64 = (uint64_t)a1;
        v6 = (struct s_14042aa70_34 *)v2->f0x8_64;
        if (v6 != NULL) {
            v7 = (struct s_14042ab80_0 *)VCALL(v6, 3)(v6, a3);
            v3->f0x38_64 = (uint64_t)v7;
            sub_14042ab80(v7, *(uint16_u *)(v2->f0x8_64 + 12), a3);
            sub_14042aa70(v7, v2->f0x8_64, a3);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a2->f0xc_32);
    a1->f0x28_8 = 1;
    return;
}
