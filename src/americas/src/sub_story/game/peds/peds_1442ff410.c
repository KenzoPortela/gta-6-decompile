#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442ff410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

void sub_1442ff410(struct s_1442ff410_0 *a1, int32_t a2)
{
    struct s_1442ff410_32 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_1442ff410_32 *)((uint64_t (*)(FD_ANYARGS))sub_140567cc0)(a1,   &v2);
    if (v1 == NULL) {
        return;
    }
    v3 = (float)a2;
    sub_14042fa70(v1->f0x50_64, 0x7e68c088, insert128(v2, as_u32(f32_min_x86(v3, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x38_32)) * 0.5f / v3 + 0.5f), 0, 32)); return;
}
