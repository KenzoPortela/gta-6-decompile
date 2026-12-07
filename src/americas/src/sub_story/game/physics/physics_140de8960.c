#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"

void sub_140de8960(struct s_140de8960_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 != NULL) {
        a1->f0x98_64 = VCALL(v1, 3)(v1);
    }
    return;
}
