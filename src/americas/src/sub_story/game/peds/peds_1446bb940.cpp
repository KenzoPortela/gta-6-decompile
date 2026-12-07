#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bb940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14195eee0.h"
#include "americas/src/sub_story/game/camera/camera_14383e4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"

int8_t sub_1446bb940(struct class_1466652d0 *a1)
{
    struct s_14195eee0_0 *v1;
    struct s_1446bb940_32 *v2;
    float v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_14195eee0_0 *)sub_1411d14d0(a1->f0x140_32);
    v2 = (struct s_1446bb940_32 *)sub_144ed5ad0(v1, a1->f0x310_32);
    if (v2 != NULL && v2->f0x34_32 == 4) {
        if ((uint8_t)sub_14383e4a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, &local_48, local_28) != 0) {
            ((struct class_1466652d0 *)(a1))->vf139(&local_38);
            v3 = *(float_u *)&g_149e413cc;
            v4 = v_fsub32x4(local_48, local_38);
            v5 = v_fmul32x4(v4, v4);
            return v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        }
    }
    return 0;
}
