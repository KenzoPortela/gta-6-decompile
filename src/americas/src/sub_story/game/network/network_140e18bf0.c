#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e18bf0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14089ce20.h"

int32_t sub_140e18bf0(uint64_t a1, struct s_140e18bf0_1 *a2)
{
    if (a2 != NULL && (int32_t)a2->f0x308d4_32 >= 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a2 + 0x31310) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if (a2->f0x31320_f32 > 0.0f) {
                return sub_14089ce20(a1, a2);
            }
        }
    }
    return 0;
}
