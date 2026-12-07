#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5aa0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

void sub_141fc5aa0(void *a1)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint128_t v5, v6, v7;
    uint128_t local_98;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_60[16];

    sub_140936f40(&local_80);
    sub_140936f20(*(uint64_u *)(local_80 + 48), &local_78, 0);
    sub_145421400(local_60, local_78);
    v1 = *(ptr_u *)&local_60[8];
    v2 = *(uint32_u *)v1;
    if ((int32_t)v2 <= 0) {
        return;
    }
    v3 = v2 < 100 ? v2 : 100;
    v4 = 0;
    for (;;) {
        if (v3 == v4) break;
        sub_142a778a0(v1, &local_98, v4);
        v5 = v_fsub32x4(*(uint128_t *)a1, local_98);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 10000.0f)) {
            return;
        }
        v4 = v4 + 1;
    }
    return;
}
