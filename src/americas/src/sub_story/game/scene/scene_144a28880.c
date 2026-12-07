#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a28880.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"

int8_t sub_144a28880(struct s_144a28880_0 *a1)
{
    struct s_144a28880_32 *v1;
    uint64_t v2;
    struct s_144a28880_0 *v3;
    uint128_t v4, v5, v6;
    void *v7;

    v1 = (struct s_144a28880_32 *)a1->f0x100_64;
    v2 = a1->f0x108_64;
    if (__builtin_expect(!!(((uint64_t)v1 | v2) != 0), 1)) {
        if (v1 == NULL) {
            v3 = (struct s_144a28880_0 *)(v2 == 0 ? (uint64_t)a1 : v2 + 384);
        } else {
            v3 = (struct s_144a28880_0 *)((v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208);
        }
    } else {
        if (a1->f0x124_8 == 0) {
            return 0;
        }
        v3 = (struct s_144a28880_0 *)(v2 == 0 ? (uint64_t)a1 : v2 + 384);
    }
    v4 = *(uint128_t *)((void *)v3 + 48);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = (void *)a1 + 208;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)v7)) & 7) != 0) {
        *(uint128_t *)v7 = v6;
        return 1;
    }
    return 0;
}
