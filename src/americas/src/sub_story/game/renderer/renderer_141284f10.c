#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_141284f10(struct s_144ec2f60_0 *a1, uint64_t a2, void *a3)
{
    struct s_141284f10_32 *v1;

    v1 = (struct s_141284f10_32 *)sub_144ec2f60(a1, a2);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x14_32;
    }
    return;
}
