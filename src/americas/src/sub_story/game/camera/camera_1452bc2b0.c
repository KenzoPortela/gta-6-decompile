#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bc2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1452bc2b0(uint64_t a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_144f2b490_16 *v4;
    uint128_t v5;
    uint128_t local_28;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 520);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1462e68f0__vf65), 0)) {
        ((fn_t)v2)(v1, &local_28);
    } else {
        class_1462e68f0__vf65((struct class_1462e68f0 *)v1, &local_28);
    }
    *(uint128_t *)a2 = local_28;
    v3 = *(uint64_u *)(*(uint64_u *)v1 + 528);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1462e68f0__vf66), 0)) {
        v4 = (struct s_144f2b490_16 *)((fn_t)v3)(v1,   &v5);
    } else {
        v4 = (struct s_144f2b490_16 *)((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)v1,   &v5);
    }
    *(uint32_u *)a3 = v5;
    return (uint64_t)v4;
}
