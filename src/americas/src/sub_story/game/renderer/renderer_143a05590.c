#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a05590.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/audio/audio_14151fb60.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_143a05590(struct s_143a05590_0 *a1, void *a2, void *a3)
{
    struct s_143a05590_32 *v1;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    if (sub_1450fb340(a1->f0x270_32) == 0) {
        return;
    }
    v1 = (struct s_143a05590_32 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    do {
        if ((v1->f0x11a_8 & 2) == 0 || v1->f0x78_32 != 0) goto continue_b7;
        local_38 = *(uint128_t *)a3;
        sub_14151fb60(v1, &local_48, &local_38, 1);
        if ((v_fcmp_uge32x4(local_48, *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a2 = local_48;
        }
    continue_b7:
        v1 = (struct s_143a05590_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
