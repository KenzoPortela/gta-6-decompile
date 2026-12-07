#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140392c80.h"

int8_t sub_140392c80(struct s_140392c80_0 *a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = a1->f0xe1c_32;
    }
    return a1->f0xe18_32 == 3;
}
