#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c67b00.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"

void sub_144c67b00(struct s_144c67b00_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v1 != NULL) {
        a1->f0x98_64 = VCALL(v1, 1)(v1);
    }
    return;
}
