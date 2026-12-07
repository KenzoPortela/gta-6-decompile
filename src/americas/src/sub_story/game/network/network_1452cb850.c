#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452cb850.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void *sub_1452cb850(struct s_1452cb850_0 *a1)
{
    void *v1;
    struct s_1452cb850_32 *v2;

    v1 = (void *)a1->f0x4c0_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_1452cb850_32 *)a1->f0x588_64;
    if (v2 == NULL) {
        return NULL;
    }
    v1 = (void *)v2->f0xa8_64;
    if (v1 == NULL) {
        return sub_141396220(v2->f0x70_32, v2->f0x74_32, a1->f0x118_8);
    }
    return v1;
}
