#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2fc30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/streaming/streaming_1425499c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142549ab0.h"
#include "americas/src/sub_story/game/audio/audio_142549b80.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"

int32_t class_146375b70__vf38(uint64_t a1, uint64_t a2, struct s_142d2fc30_2 *a3)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_142549b80_1 *v4;
    uint128_t v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_1414f26b0(a3->f0x0_64, a3->f0x8_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)VCALL(v1, 14)(v1);
        if (v3 != NULL) {
            return sub_142549ab0(0xffffffff, v3);
        }
        v4 = (struct s_142549b80_1 *)VCALL(v1, 19)(v1);
        if (v4 != NULL) {
            return sub_142549b80(0xffffffff, v4);
        }
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xf463a63d,   &v5);
        v2 = (VCALL(v1, 5)(v1, &local_48)   & 0xffffffffffffff00) | 1;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_48)) & 7) != 0) {
            local_38 = local_48;
            v2 = sub_1425499c0(0xffffffff, &local_38, v5);
        }
    }
    return v2;
}
