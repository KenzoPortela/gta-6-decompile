#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14031f4e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1452ae040.h"

void sub_14031f4e0(struct s_14031f4e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_18;

    if ((a1->f0x37_8 & 1) == 0) {
        v1 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v2 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2, u128(0x4974240049742400, 0x4974240049742400))) & 7) == 0) {
                local_18 = v1;
                ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf47_off1(&local_18, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0, 0);
            }
        }
    }
    return;
}
