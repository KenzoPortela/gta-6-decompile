#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143282520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"

int8_t sub_143282520(struct s_143282520_0 *a1, float a2)
{
    uint64_t v1;
    struct s_143282520_32 *v2;
    uint128_t v3, v4, v5;
    uint8_t local_28[32];

    if (*(uint8_t *)&g_148d59c28 != 0) {
        return 0;
    }
    if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
        return 0;
    }
    v1 = a1->f0x30_8 == 2;
    if (a2 * a2 > *(float_u *)(g_14616e1c0 + (v1 << 2))) {
        return 1;
    }
    v2 = (struct s_143282520_32 *)a1->f0x20_64;
    if (v2 != NULL && (v2->f0x53_8 & 2) != 0) {
        VCALL(a1, 70)(a1, local_28,   &v1);
        v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_28[16], *(uint128_u *)local_28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 225.0f) {
            return 1;
        }
    }
    return 0;
}
