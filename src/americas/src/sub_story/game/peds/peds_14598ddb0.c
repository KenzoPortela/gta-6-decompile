#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ddb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141c94530.h"
#include "americas/src/sub_story/game/scene/scene_144a25c70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14598ddb0(struct s_14598ddb0_0 *a1, struct s_14546b690_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v7, *v8, *v9;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v6;
    int64_t v5;
    uint128_t v10;

    v1 = (void *)a1->f0x20_64;
    v2 = 1;
    if (v1 == NULL) {
        v3 = 0;
    } else if (a1->f0x28_64 == 0) {
        v3 = 1;
    } else if (a1->f0x30_64 == 0) {
        v3 = 2;
    } else if (a1->f0x38_64 == 0) {
        v3 = 3;
    } else if (a1->f0x40_64 == 0) {
        v3 = 4;
    } else {
        v4 = a1->f0x48_64;
        v2 = v4 == 0;
        v3 = (uint32_t)-(int32_t)(v4 != 0) | 5;
    }
    if (v1 != a2 && a1->f0x28_64 != (uint64_t)a2 && a1->f0x30_64 != (uint64_t)a2 && a1->f0x38_64 != (uint64_t)a2 && a1->f0x40_64 != (uint64_t)a2 && a1->f0x48_64 != (uint64_t)a2) {
        if (v2 == 0) {
            return;
        }
        v5 = v3;
        sub_14546b690((void *)a1 + 32 + (v5 << 3), a2);
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
        v6 = v5 << 2;
        v7 = (void *)a1 + v6;
        v8 = v7 + 96;
        if (*(uint32_u *)v8 == 0) {
            *(uint32_u *)v8 = a4;
            v9 = (void *)a1 + 120;
            if (*(uint32_u *)(v7 + 120) != 0) {
                ((void (*)(FD_ANYARGS))sub_144a25c70)(*(uint32_u *)(a1->f0x10_64 + 16), v5, a4, v9,   &v10);
                *(uint32_u *)v8 = *(uint32_u *)v8 - (uint32_t)f32_to_i64_trunc(*(float_u *)(a1->f0x10_64 + 16) * 1000.0f * as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10)))));
            }
            *(uint32_u *)(v9 + v6) = 0;
        }
    } else {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    return;
}
