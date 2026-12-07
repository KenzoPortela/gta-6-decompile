#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"

struct s_140cdbd90_16 *sub_140cdbd90(struct s_140cdbd90_0 *a1, struct s_140cdbe10_0 *a2, uint16_t a3, uint8_t a4)
{
    struct s_140cdbd90_16 *v1;
    uint128_t v2, v3, v4, v5;

    v1 = (struct s_140cdbd90_16 *)sub_140cdbe10(a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((v1->f0xec_8 & 4) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v1 + 304);
        if (a4 != 0) {
            return v1;
        }
        v3 = a1->f0x0_32;
        v4 = a1->f0x4_32;
        v5 = a1->f0x8_32;
        v2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 272), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 256), v_fmuladd32x4(*(uint128_t *)((void *)v1 + 240), v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 288)))), *(uint128_u *)a1, 0, 1, 2, 7);
    } else {
        v2 = 0;
    }
    *(uint128_t *)a1 = v2;
    return v1;
}
