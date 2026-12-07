#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1454350b0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1454350b0(struct s_1454350b0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    void *v3, *v4;

    if (a1->f0x14_32 == 0) {
        a1->f0x72_8 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x18_64 + v1 * 40;
        sub_144e71130(*(uint32_u *)(v2 + 24));
        *(uint16_u *)(v2 + 30) = 0;
        *(uint32_u *)(v2 + 32) = 0;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b6;
        v4 = (void *)(v2 + 28);
        memset(v3, 0, (uint32_t)*(uint16_u *)v4 << 6);
        if (*(uint16_u *)v4 == 0) goto continue_b6;
        v5 = 0;
        v6 = 42;
        do {
            v5 = v5 + 1;
            v7 = *(uint64_u *)v2 + v6;
            *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
            *(uint8_t *)v7 = 0;
            *(uint16_u *)(v7 - 2) = 0xffff;
            v6 = v6 + 64;
        } while (v5 < *(uint16_u *)v4);
    continue_b6:
        v8 = a1->f0x28_64 + (v1 << 3);
        *(uint32_u *)v8 = 0;
        *(uint8_t *)(v8 + 4) = 0;
        v1 = v1 + 1;
    } while (v1 < a1->f0x14_32);
    a1->f0x72_8 = 0;
    return;
}
