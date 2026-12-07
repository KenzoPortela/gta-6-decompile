#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4170.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

void sub_141ff4170(struct s_1402648b0_0 *a1, struct s_141ff4170_1 *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(a1, 0xc303d231,   &v2);
    sub_14042fa70(a2->f0x50_64, 0xbb0c5d24, insert128(v2, as_u32((float)(int32_t)v1), 0, 32)); return;
}
