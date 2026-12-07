#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457222d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89800.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89910.h"

void sub_1457222d0(struct s_1457222d0_0 *a1, float a2)
{
    uint32_t v1, v2, v5, v6, v7, v8;
    struct s_1457222d0_32 *v3;
    void *v4;
    float v9;
    uint128_t v10, v11;

    if (a1->f0x3a0_32 != 3) {
        return;
    }
    v1 = a1->f0x3c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x3c4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)v3->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)(v2 & 0x1ffff) << 2));
    v6 = v3->f0x30_32;
    if ((~v5 & v6) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000) || v3->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x3d0_32 == 0) {
        return;
    }
    v7 = a1->f0x3cc_32;
    if (v7 != 0x1ffff) {
        v8 = *(uint32_u *)(v4 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v8 & v6) == 0) {
            if ((v8 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v9 = *(float_u *)&g_14abbef4c;
                v10 = sub_140b89800(v2, v1);
                v11 = insert128(v10, as_u32(f32_fma(as_f32((uint32_t)as_u128(exp2f(v9 * -10.0f))), as_f32((uint32_t)v10) - a2, a2)), 0, 32);
                sub_140b89910((void *)a1 + 964, a1->f0x3c8_32, v11);
                sub_140b89910((void *)a1 + 972, a1->f0x3d0_32, v11); return;
            }
        }
    }
    return;
}
