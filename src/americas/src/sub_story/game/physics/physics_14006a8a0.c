#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"

int32_t sub_14006a8a0(struct s_14006a8a0_0 *a1, struct s_14006a8a0_1 *a2, int32_t a3)
{
    void *v1;
    uint32_t v2, v5, v8;
    int32_t v3;
    struct s_14006a8a0_33 *v4;
    bool v6;
    struct s_14006a8a0_32 *v7;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_144eb5740(a1->f0x0_16, a1->f0x8_16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a2->f0x0_16, a2->f0x8_16) == 0) {
        return 0;
    }
    v1 = (void *)a1 + ((int64_t)a3 << 3);
    v2 = *(uint32_u *)v1;
    local_30 = 0;
    local_2c = v2;
    if ((uint8_t)sub_144eb6bb0(a2, &local_2c, 0, &local_30) == 0) {
        return 0;
    }
    v3 = local_30;
    if ((a3 | v3) == 0) {
        return 0;
    }
    if (v3 == 0) {
        v4 = (struct s_14006a8a0_33 *)((void * (*)(FD_ANYARGS))sub_14509acd0)(a2, 0, 0);
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            v5 = v4->f0x4_32;
        }
        v6 = v5 == *(uint32_u *)(v1 - 8);
    } else {
        v7 = (struct s_14006a8a0_32 *)((void * (*)(FD_ANYARGS))sub_14509acd0)(a1, (uint32_t)a3, 0);
        if (v7 == NULL) {
            v8 = 0xffffffff;
        } else {
            v8 = v7->f0x4_32;
        }
        v6 = *(uint32_u *)((void *)a2 + ((int64_t)v3 << 3) - 8) == v8;
    }
    return (uint32_t)v6;
}
