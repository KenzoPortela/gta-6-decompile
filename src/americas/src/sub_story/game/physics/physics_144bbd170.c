#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd170.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80700.h"

void sub_144bbd170(struct s_144bbd170_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0xd10_32 = a2;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = sub_140c80700(a2);
    }
    a1->f0xd18_64 = v1;
    return;
}
