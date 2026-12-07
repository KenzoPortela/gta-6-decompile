#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455abed0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"

int8_t sub_1455abed0(struct s_1455abed0_0 *a1)
{
    struct s_1455abed0_32 *v1;

    if (a1->f0x8_64 != 0) {
        v1 = (struct s_1455abed0_32 *)a1->f0x40_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
