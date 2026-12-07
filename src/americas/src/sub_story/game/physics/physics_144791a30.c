#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144791a30.h"

void *sub_144791a30(struct s_144791a30_0 *a1, uint32_t a2)
{
    void *v1;

    for (;;) {
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
        if (a1->f0x30_32 == a2) {
            v1 = (void *)a1->f0x8_64;
            break;
        }
        a1 = (struct s_144791a30_0 *)a1->f0x28_64;
    }
    return v1;
}
