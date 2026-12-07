#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420397b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"

int8_t sub_1420397b0(struct s_1420397b0_0 *a1, void *a2)
{
    struct s_1420397b0_32 *v1;
    uint128_t v2, v3, v4;
    uint8_t local_58[64];

    if (a1->f0x170_64 != 0) {
        if ((uint8_t)sub_140e534f0(a1, local_58, 0) != 0) {
            v1 = (struct s_1420397b0_32 *)a1->f0x170_64;
            v2 = v1->f0x50_32;
            v3 = v1->f0x54_32;
            v4 = v1->f0x58_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(*(uint128_t *)local_58, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[48])));
            return 1;
        }
    }
    return 0;
}
