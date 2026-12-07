#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

int8_t sub_144d9f880(struct s_144d9f880_0 *a1, void *a2)
{
    bool v1;

    if (a1 == a2) {
        return 1;
    }
    do {
        a1 = (struct s_144d9f880_0 *)a1->f0x8_64;
        v1 = a1 != NULL;
    } while (((a1 != a2) & v1) != 0);
    return v1;
}
