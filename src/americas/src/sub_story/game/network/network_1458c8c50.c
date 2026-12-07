#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458c8c50.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/audio/audio_1419db0d0.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t sub_1458c8c50(struct s_1458c8c50_0 *a1, struct s_1458c8c50_1 *a2)
{
    struct s_1458c8c50_32 *v1;
    uint8_t v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_1405c63f0(local_38);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1419db0d0(a1, local_38) == 0) {
        return 0;
    }
    sub_140591260(a1, local_28);
    a2->f0x0_64 = v_fmax_x86_32x4(v_fsub32x4((uint128_t)*(uint64_u *)&local_38[8], (uint128_t)*(uint64_u *)&local_28[8]), 0);
    v1 = (struct s_1458c8c50_32 *)sub_1419db280(a1->f0xe8_64);
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x20_32 != 0 && v1->f0x2d_8 == 1) {
        a2->f0x0_32 = (uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v1->f0x24_32 == 0 || v1->f0x2e_8 != 1) {
        return v2;
    }
    a2->f0x4_32 = (uint128_t)a2->f0x4_32 ^ u128(0x8000000080000000, 0x8000000080000000);
    return v2;
}
