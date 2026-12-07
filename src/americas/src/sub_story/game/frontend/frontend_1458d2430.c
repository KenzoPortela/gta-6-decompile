#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d2430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dd90.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458d25b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458d2670.h"

void sub_1458d2430(struct class_146663950 *a1)
{
    struct s_14167d380_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_14167d380_1 *v4;
    uint8_t local_38[24];

    if ((uint8_t)sub_1453e5f20(a1, 188) == 0) {
        return;
    }
    v1 = (struct s_14167d380_0 *)a1->f0x10_64;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1458d2550)(a1, 188);
    if (__builtin_expect(!!((uint8_t)sub_1458d2670(a1) != 0), 0)) {
        v3 = *(uint32_u *)(sub_1450fb340(a1->f0x140_32) + 156);
        v4 = (struct s_14167d380_1 *)sub_1410eabc0(v3, a1->f0x314_32, 0, 1);
        if ((uint8_t)sub_1446dc850(a1) == 0) {
            sub_14210dd90(a1, a1->f0x314_32);
            v5 = 48;
            sub_140ecd880(a1, v5); return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_38[16] = 0;
            *(uint128_t *)local_38 = 0;
        }
        if ((uint8_t)sub_14167d380(v1, v4, local_38) == 0) {
            return;
        }
        sub_14210dd90(a1, a1->f0x314_32);
        v5 = 48;
    } else if ((uint8_t)v2 != 0) {
        v5 = 53;
    } else {
        if ((uint8_t)sub_1458d25b0(a1) == 0) {
            return;
        }
        v5 = 57;
    }
    sub_140ecd880(a1, v5); return;
}

int32_t sub_1458d2550(struct class_146663950 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(sub_140d761f0(v1) == 0 || a1->f0x314_32 != 1), 1)) {
        return 0;
    }
    v2 = a1->f0x310_32;
    v3 = *(uint32_u *)(sub_140d761f0(v1) + 156);
    return sub_143856730(*(uint32_u *)(a1->f0x10_64 + 156), v3, v2);
}
