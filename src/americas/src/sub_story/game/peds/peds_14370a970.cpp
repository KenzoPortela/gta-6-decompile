#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370a970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_143014b00.h"
#include "americas/src/sub_story/game/peds/peds_14370a8e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1464ff4d0::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464ff4d0 *self = this;
    struct s_14370a970_32 *v1;
    struct s_14370a970_33 *v2;
    struct s_14370a970_34 *v3, *v5;
    int32_t v4, v6, v13;
    uint32_t v7, v8;
    uint64_t v9, v10, v12;
    void *v11;
    uint8_t v14;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_60[32];

    v1 = (struct s_14370a970_32 *)sub_144e6ea00(a2, self->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370a970_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14370a970_34 *)sub_143014b00(((void *)(v2->f0x1420_64)), v2->f0x1428_32, v2->f0xcbf0_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        ((struct s_1451acd40_0 * (*)(FD_ANYARGS))sub_1451acce0)(local_60,   &v5);
        sub_140e4fdb0(local_60);
        v6 = v3->f0x40_32;
        local_b0 = (uint64_t)self;
        if (v6 < 1) {
            v4 = 0;
        } else {
            v7 = self->f0x1c_32;
            v8 = self->f0x20_32;
            v9 = (int64_t)v6 << 5;
            v10 = 0;
            v4 = 0;
            do {
                v11 = ((char *)((void *)v3)) + v10;
                *(v256_u *)local_88 = *(v256_u *)v11;
                *(v256_u *)local_a8 = *(v256_u *)v11;
                sub_1451ad0a0(((struct s_14012ea30_0 *)(local_88)), v7);
                sub_1451ad0a0(((struct s_14012ea30_0 *)(local_a8)), v8);
                v12 = sub_145351df0(((struct s_14012ea30_0 *)(local_60)), 1970);
                v5 = (struct s_14370a970_34 *)sub_145351df0(((struct s_14012ea30_0 *)(local_88)), 1970);
                if ((int32_t)v12 < (int32_t)(uint64_t)v5) goto continue_b9;
                if (v8 != 0) {
                    v5 = (struct s_14370a970_34 *)sub_145351df0(((struct s_14012ea30_0 *)(local_a8)), 1970);
                    if ((int32_t)v12 > (int32_t)(uint64_t)v5) goto continue_b9;
                }
                v4 = v4 + 1;
            continue_b9:
                v10 = v10 + 32;
            } while (v9 != v10);
        }
        self = (struct class_1464ff4d0 *)local_b0;
        v3 = v5;
    }
    if (v4 >= (int32_t)self->f0x14_32) {
        v13 = self->f0x18_32;
        v14 = 1;
        if (v13 == 0 || v4 <= v13) {
            return v14;
        }
    }
    return 0;
}
