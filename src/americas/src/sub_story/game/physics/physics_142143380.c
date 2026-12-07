#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142143380.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_142143380(void *a1)
{
    struct s_140c03af0_0 *v1;

    v1 = (struct s_140c03af0_0 *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140c03af0(v1); return;
}
