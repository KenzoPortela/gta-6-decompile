#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int32_t sub_145318280(struct s_1453182b0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_145318290(a1, a2);
    }
    return 0;
}

int8_t sub_145318290(struct s_1453182b0_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_1453182b0(a1, a2) != 0;
    return v1;
}

uint64_t sub_1453182b0(struct s_1453182b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144e25a70_0 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf32), 0)) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144e25a70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (v2 == NULL) {
        return 0;
    }
    return sub_144e25a10(v2, a2);
}
