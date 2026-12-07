#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413d9b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_1413d9b60(struct s_1413d9b60_0 *a1)
{
    int64_t rax;
    float v1, v2;

    if (__builtin_expect(!!((a1->f0xae_8 & 1) != 0), 0)) {
        return 1;
    }
    v1 = *(float_u *)(*(uint64_u *)&g_146dd5860 + 12);
    if ((uint8_t)sub_1413d9bd0(a1->f0x48_64) == 0) {
        v2 = v1;
    } else {
        v2 = v1 * 0.5f;
    }
    rax = f32_to_i64_trunc(v2 * 1000.0f);
    if (*(uint32_u *)&g_14abbef40 - a1->f0x80_32 < (uint32_t)rax) {
        return 0;
    }
    return 1;
}

int8_t sub_1413d9bd0(struct s_14020cc20_0 *a1)
{
    struct s_1413d9bd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1413d9bd0_32 *)sub_14020cc20(a1);
    if (v1 != NULL) {
        v2 = sub_144da28f0(v1->f0x9c_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
