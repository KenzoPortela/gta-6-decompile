#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/audio/audio_14246bf40.h"
#include "americas/src/sub_story/game/system/system_144c04f20.h"

int32_t sub_144c05300(void *a1)
{
    uint32_t v1;
    uint128_t local_278;
    uint8_t local_260[68];
    uint8_t local_21c[524];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0) {
        local_278 = *(uint128_t *)a1;
        sub_14246bf40(((struct class_1466e56c0 *)(local_260)), 0, &local_278);
        sub_144c04f20(((struct s_1400feec0_32 *)(local_21c)), 0);
        v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140365c60)(local_260, 0);
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
    } else {
        v1 = 0;
    }
    return v1;
}
