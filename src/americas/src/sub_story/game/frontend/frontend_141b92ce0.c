#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b92ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11250.h"

void sub_141b92ce0(struct s_141b92ce0_0 *a1, uint32_t a2)
{
    struct s_141b92ce0_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;

    sub_1400fd6e0(&g_14ab509d0);
    v1 = *(ptr_u *)&g_14ab509f8;
    if (v1 == NULL) {
        sub_140522430(&g_14ab509d0);
        return;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        for (;;) {
            v1 = (struct s_141b92ce0_32 *)v1->f0x170_64;
            if (v1 == NULL) {
                sub_140522430(&g_14ab509d0);
                return;
            }
        }
    }
    for (;;) {
        if (v2 != NULL && v1->f0x34_32 != 0) {
            v3 = *(uint128_t *)((void *)v1 + 32);
            local_68 = v3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 13))(v2, &local_68, &local_58)   != 0) {
                v4 = v_fsub32x4(v3, local_58);
                v5 = v_fmul32x4(v3, v3);
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_143a11250(v1, a2);
                }
            }
        }
        v1 = (struct s_141b92ce0_32 *)v1->f0x170_64;
        if (v1 == NULL) break;
        v2 = (void *)a1->f0x18_64;
    }
    sub_140522430(&g_14ab509d0);
    return;
}
