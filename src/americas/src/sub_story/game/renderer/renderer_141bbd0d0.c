#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbd0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t sub_141bbd0d0(struct s_141bbd0d0_0 *a1)
{
    int64_t rax;
    uint8_t v1;
    uint32_t v2, v4;
    int64_t v3, v8;
    uint128_t v5;
    int32_t v6, v9;
    void *v7;
    struct s_140a66d20_0 *v10;

    v1 = a1->f0x62f9_8;
    if (v1 != 1) {
        return 1;
    }
    if (a1->f0x2178_32 != 0 || ((uint32_t)a1->f0x6168_16 & 0x10) != 0) {
        return 0;
    }
    v2 = a1->f0x62f4_32;
    v3 = sub_140006170(v2);
    if ((uint8_t)v3 == 0) {
        rax = sub_140006170(a1->f0x62f0_32);
        if ((uint8_t)rax == 0) {
            return 1;
        }
        v3 = (uint32_t)v3;
        if (v1 == 0) {
            rax = v3;
            return 1;
        }
    }
    if (a1->f0x61e8_32 != 0) {
        return 0;
    }
    if ((uint8_t)v3 != 0) {
        if (5.0f > as_f32((uint32_t)sub_140a66a10(v2))) {
            return 0;
        }
    }
    v4 = a1->f0x62f0_32;
    rax = sub_140006170(v4);
    if ((uint8_t)rax != 0) {
        v5 = ((float (*)(FD_ANYARGS))sub_140a66a10)(v4,   &rax);
        if (5.0f > as_f32((uint32_t)v5)) {
            return 0;
        }
    }
    v6 = a1->f0x6268_32;
    if (v6 < 1) {
        return 1;
    }
    v7 = (void *)a1 + 0x6200;
    v8 = 0;
    v9 = v6;
    for (;;) {
        v10 = (struct s_140a66d20_0 *)sub_144f3a220(*(uint32_u *)v7);
        if (v10 == NULL) goto continue_b15;
        if ((uint8_t)sub_140a66d20(v10) != 0) break;
        v9 = a1->f0x6268_32;
    continue_b15:
        v8 = v8 + 1;
        rax = v9;
        if (v8 >= rax) {
            return 1;
        }
        v7 = v7 + 24;
    }
    return 0;
}
