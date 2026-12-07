#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144fcffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2420.h"

int32_t sub_144fcffe0(struct s_144fcffe0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_144e25a70_0 *v2, *v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 256);
    if (v1 != (uint64_t)class_1462e68f0__vf32) {
        v2 = (struct s_144e25a70_0 *)((fn_t)v1)(a1, class_1462e68f0__vf32);
    } else {
        v2 = (struct s_144e25a70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(a1, 32);
    }
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_144e25a70_0 *)sub_144e25bc0(v2, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}
