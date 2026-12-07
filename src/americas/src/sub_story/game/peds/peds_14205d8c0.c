#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14205d8c0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"

uint64_t sub_14205d8c0(struct s_14205d8c0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_14205d8c0_32 *v3;
    struct s_14205d8c0_33 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_14205d8c0_32 *)sub_144dd1230(v2);
    v4 = (struct s_14205d8c0_33 *)sub_144f80af0(v2);
    if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((v3->f0x10_8 & 1) == 0), 1)) {
        return 0;
    }
    if (v4->f0x688_f32 > 0.0f && *(uint8_t *)(v1 + 250) != 10 && (int8_t)v4->f0x7e8_8 >= 0) {
        return sub_1408f0f80(v1, 0);
    }
    return 0;
}
