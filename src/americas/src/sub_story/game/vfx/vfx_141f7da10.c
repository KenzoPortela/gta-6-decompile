#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7da10.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

uint64_t sub_141f7da10(struct s_141f7da10_0 *a1, struct s_1403854c0_0 *a2, uint8_t a3)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_4;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_u *)((void *)a1 + 72);
    if ((v_eq32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (a3 != 0) {
            v2 = a1->f0x5c_32;
            if (v2 != 0) {
                v3 = v2;
            } else {
                v3 = (uint32_t)(v1 >> 32);
            }
        } else {
            v3 = (uint32_t)(v1 >> 32);
        }
        local_4 = v3;
        v4 = sub_1403854c0(a2, &local_4);
    } else {
        v4 = 0;
    }
    return v4;
}
