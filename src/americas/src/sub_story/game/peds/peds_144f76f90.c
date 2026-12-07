#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f76f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int16_t sub_144f76f90(struct s_144f76f90_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1 + 24;
    } else {
        v2 = v1 + 8;
    }
    return *(uint16_u *)v2;
}
