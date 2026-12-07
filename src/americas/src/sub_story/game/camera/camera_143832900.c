#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143832900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void *sub_143832900(struct s_143832900_0 *a1, uint64_t a2)
{
    uint8_t v1;

    if ((uint8_t)a2 == 0) {
        return (void *)a1;
    }
    v1 = a2;
    for (;;) {
        a1 = *(ptr_u *)(sub_144e2a320(a1->f0x9c_32) + 40);
        if (a1 == NULL) break;
        if (v1 == 1) {
            return (void *)a1;
        }
        v1 = v1 - 1;
    }
    a1 = NULL;
    return (void *)a1;
}
