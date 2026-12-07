#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145795e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_145795e00(struct class_1463c9130 *a1)
{
    struct s_1411254c0_0 *v1;
    void *v2, *v6;
    uint64_t v3, v5;
    uint128_t v4, v8, v9;
    float v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1411254c0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x368_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x4f8_64;
    if ((v3 >> 26) & 1) {
        return;
    }
    if ((v3 >> 33) & 1) {
        a1->f0x4f8_64 = v3 | 0x4000000;
    } else {
        ((void (*)(FD_ANYARGS))sub_1411254c0)(v1,   &v4);
        local_68 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = sub_1419a0f70(a1);
        v6 = *(ptr_u *)v2;
        local_78 = 0;
        VTCALL(v6, 16)(v2, &local_58, &local_48, (uint32_t)v5, 1, 0);
        v7 = as_f32((uint32_t)v4) + 0.2f;
        v8 = v_fsub32x4(local_58, local_48);
        v9 = v_fmul32x4(v8, v8);
        if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            a1->f0x4fb_8 = a1->f0x4fb_8 | 4;
        }
    }
    return;
}
