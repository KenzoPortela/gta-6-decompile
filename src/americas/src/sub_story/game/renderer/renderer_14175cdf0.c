#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t sub_14175cdf0(struct s_1452c44c0_0 *a1, uint32_t a2)
{
    struct s_140066b50_0 *v1, *v2;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140066b50_0 *)sub_140066b50(v1, (uint64_t)a2 | 0x100000000);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
