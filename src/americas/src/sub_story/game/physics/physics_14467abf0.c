#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467abf0.h"

int8_t sub_14467abf0(struct s_14467abf0_0 *a1)
{
    struct s_14467abf0_32 *v1, *v2;

    if (a1 == NULL || a1->f0x20_32 == 0xf591e1d5) {
        return 0;
    }
    v1 = (struct s_14467abf0_32 *)a1->f0x28_64;
    if (v1 != NULL && v1->f0x118_16 != 0) {
        v2 = *(ptr_u *)v1->f0x110_64;
        if (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x10_64 + 28) & 0xfffffffe) == 2) {
                return 0;
            }
        }
    }
    return 1;
}
