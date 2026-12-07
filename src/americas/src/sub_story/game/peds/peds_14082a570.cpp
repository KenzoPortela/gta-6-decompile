#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140886600.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_14626b050__vf2(struct class_14626b050 *self, struct s_14082a570_1 *a2)
{
    struct s_144fe0120_0 *v1;
    uint64_t v2;
    struct s_144fe0120_1 *v3;
    uint32_t v4;
    uint128_t v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x10_32 != 165) {
        return 0;
    }
    v1 = (struct s_144fe0120_0 *)((struct class_14626b050 *)(self))->vf58();
    v2 = a2->f0x0_64;
    v3 = (struct s_144fe0120_1 *)VTCALL(v2, 58)(a2);
    if (v1 != NULL && v3 != NULL) {
        v4 = (v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fe0120(v1, v3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            VCALL(a2, 72)(a2, &local_38);
            sub_1404b1f10(((struct class_146209ce0 *)(self)), &local_48);
            v5 = v_fsub32x4(local_38, local_48);
            v6 = v_fmul32x4(v5, v5);
            if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
                return v4;
            }
        }
    }
    return 0;
}
