#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1418532a0.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cbc00.h"

struct s_1457cbc00_0 *sub_1418532a0(void *a1)
{
    struct s_1457cbc00_0 *v1;

    v1 = (struct s_1457cbc00_0 *)sub_1451cada0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_1457cbc00(v1);
}
