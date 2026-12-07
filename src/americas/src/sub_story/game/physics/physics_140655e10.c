#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140655e10.h"

void class_1463244c0__vf6(uint64_t a1, struct s_140655e10_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x20_64 + 32;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(uint64_u *)v1 = 0;
    return;
}
