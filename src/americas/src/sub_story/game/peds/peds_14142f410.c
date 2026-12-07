#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14142f410.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

int8_t sub_14142f410(struct s_14142f410_0 *a1)
{
    void *v1;
    struct s_14142f410_32 *v2;

    v1 = (void *)a1 + ((uint32_t)(a1->f0x14_32 != 0) << 4);
    if (*(uint32_u *)(v1 + 4) != 0) {
        v2 = *(ptr_u *)(v1 + 8);
        if (v2->f0x0_32 != 0 || v2->f0x8_64 != 0) {
            return 1;
        }
    }
    return 0;
}
