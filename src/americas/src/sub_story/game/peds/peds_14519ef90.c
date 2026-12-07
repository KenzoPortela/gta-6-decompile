#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14519ef90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/peds/peds_14519f040.h"

void sub_14519ef90(struct s_14519ef90_0 *a1)
{
    struct s_14519ef90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7, v8;
    struct s_14519ef90_33 *v6;

    v1 = (struct s_14519ef90_32 *)a1->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b8;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b7;
            v7 = a1->f0xe0_64;
            v8 = *(uint64_u *)(v6->f0x0_64 + 56);
            if (v8 != (uint64_t)class_1465d2220__vf7) {
                ((fn_t)v8)(v6, a1, v7); return;
            }
            class_1465d2220__vf7((struct class_1465d2220 *)v6, a1, v7); return;
        continue_b7:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b8:
        v1 = (struct s_14519ef90_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}
