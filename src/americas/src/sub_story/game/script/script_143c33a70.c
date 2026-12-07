#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t sub_143c33a70(struct s_143c33a70_0 *a1, struct s_140493a30_0 *a2, uint8_t a3)
{
    struct s_143c33a70_32 *v1;
    uint128_t v2, v3, v4, v5;
    struct s_144ffa120_0 *v6;
    struct s_143c33a70_33 *v7;
    uint64_t v8;
    uint32_t v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c33a70_32 *)sub_140493a30(a2, 0, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0xb26e_8 & 4) == 0) {
        return 0;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v2 = v_fsub32x4(*(uint128_t *)((void *)v1 + 0x2ad0), local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v1,   &v5);
    if (!(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        return 0;
    }
    v6 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_143c33a70_33 *)sub_144ffa120(v6, a2);
    if (v7 == NULL) {
        return 0;
    }
    if ((v7->f0x215_8 & 2) == 0 || (int32_t)v7->f0x208_32 > 2) {
        return 0;
    }
    if ((uint8_t)sub_140263e20(a1, a2) != 0) {
        v8 = sub_144fd53c0();
        v9 = (uint32_t)sub_144dc06d0(v1->f0xb180_32, (uint32_t)v8) < 0x240c8400;
        return v9;
    }
    return 0;
}
