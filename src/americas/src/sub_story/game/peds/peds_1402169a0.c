#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_1402169a0(struct s_1402169a0_0 *a1, struct class_14647f600 *a2)
{
    struct s_1402169a0_32 *v1;
    uint32_t v2, v8;
    void *v3;
    uint64_t v4, v5;
    struct s_1402169a0_33 *v6;
    struct class_146600350 *v7;

    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, 0xa2e57123)   == 0) {
        return 0;
    }
    if (a2->f0xc0_64 == 0) {
        return 0;
    }
    v1 = (struct s_1402169a0_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b12;
        v3 = (void *)v1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == NULL) goto continue_b11;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x24e7293a)   == 0) goto continue_b11;
            v7 = (struct class_146600350 *)a1->f0x8_64;
            v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v7 == NULL) {
                return v8;
            }
            if ((uint8_t)sub_14519fae0(v7, v6->f0x20_64) != 0) {
                return v8;
            }
            return 0;
        continue_b11:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b12:
        v1 = (struct s_1402169a0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return 0;
}
