#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14426f760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_14426f760(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426f760_32 *v1;
    struct s_14426f760_34 *v2;
    struct s_14426f760_35 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5;
    struct s_14426f760_36 *v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14426f760_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14426f760_34 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1640), 61);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14426f760_35 *)v2->f0x488_64;
    v4 = v3->f0x328_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 != NULL) {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) == v4 >> 22 && (v8 = v6->f0x30_32, (v7 & v8) == v8) && v6->f0x0_64 != 0) {
                local_18 = *(uint128_t *)((void *)v3 + 368);
                ((void (*)(FD_ANYARGS))sub_141b40fc0)(v4, v3->f0x330_64, &local_28, &local_18,   &v3);
                *(uint128_t *)a3 = local_28;
                return 1;
            }
        }
    }
    local_28 = *(uint128_t *)((void *)v3 + 368);
    *(uint128_t *)a3 = local_28;
    return 1;
}
