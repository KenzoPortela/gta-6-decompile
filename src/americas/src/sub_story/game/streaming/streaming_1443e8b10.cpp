#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8b10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int32_t class_14661f870::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1443e8b10_32 *v1;
    struct s_1443e8b10_33 *v2;
    struct s_1443e8b10_34 *v3;
    struct s_1443e8b10_35 *v4;
    struct s_1443e8b10_36 *v5;
    uint32_t v6, v8, v9, v11;
    uint16_t v7;
    struct s_1443e8b10_37 *v10;

    v1 = (struct s_1443e8b10_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_1443e8b10_33 *)sub_144eaa5a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443e8b10_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443e8b10_35 *)v3->f0x28_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1443e8b10_36 *)v4->f0x10_64;
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if ((v5->f0x354_8 & 2) != 0) {
        return v6;
    }
    v7 = v4->f0x118_16;
    v8 = v2->f0x14_32;
    if (v8 == -1) {
        v9 = v5->f0x28_32;
    } else if (v8 >= v7) {
        v9 = v5->f0x28_32;
    } else {
        v10 = ((struct s_1443e8b10_37 *)(*(ptr_u *)(v4->f0x110_64 + ((uint64_t)v8 << 3))));
        if (v10 == NULL) {
            v9 = v5->f0x28_32;
        } else {
            v11 = *(uint32_u *)(v10->f0x10_64 + 224);
            if (v11 != 0) {
                v9 = v11;
            } else {
                v9 = v5->f0x28_32;
            }
        }
    }
    if (v9 == 3) {
        if ((uint8_t)sub_1432efbf0(((void *)(v4->f0x110_64)), v7) != 0) {
            return v6;
        }
    }
    return 0;
}
